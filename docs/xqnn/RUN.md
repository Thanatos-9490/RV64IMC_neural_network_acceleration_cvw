# How to run everything (commands only; results are in docs/xqnn/EXPERIMENTS.md, section 12)

All commands are run from the repository root unless stated. Verified commands are copied from the
Makefiles and scripts that exist in this tree.

## 0. Environment (every new terminal)

```bash
conda activate aca_term_prj                  # TensorFlow 2.15 is needed only for export/quantize
cd ~/RV64IMC_neural_network_acceleration_cvw
source ./setup.sh                            # sets WALLY to THIS repo, adds bin/ to PATH
echo $WALLY                                  # must print /home/user/RV64IMC_neural_network_acceleration_cvw
cd /home/user/RV64IMC_neural_network_acceleration_cvw
make -C tests/xqnn rtl_all

```

If `WALLY` shows `/home/user/cvw`, the shell is using another checkout: run `source ./setup.sh` again.

## 1. Spike, W8A8 and W8A16 (no TensorFlow needed)

```bash
cd tests/xqnn
make -j                  # all checks: host, Spike W8A8, Spike W8A16 (w8a8 first, then w8a16)
make -j w8a8             # only the W8A8 checks (9 configs)
make -j w8a16            # only the W8A16 checks (w8a16_sext + w8a16_real)
```

`make -j` log is the source of the results in `EXPERIMENTS.md`, section 12. It does not print a final exit code
line; check the individual `exit=` lines.

Profiling and figures (slower, optional):

```bash
make profile            # per-layer instruction profile, B0/B1/X0/X1
make model_profile      # whole-model profile
make micro              # dot-product microbenchmark
make test_cache         # cache simulator tests
make cache              # cache sweep (~10 min)
python3 scripts/summarize.py ; python3 scripts/summarize_model.py
python3 scripts/perf_model.py ; python3 scripts/cache_summary.py ; python3 scripts/make_figures.py
python3 scripts/instret_check.py        # instret cross-check (~3 min)
```

Re-export of the models (needs TensorFlow, `conda activate aca_term_prj`):

```bash
python scripts/export_layers.py && python scripts/export_model.py     # W8A8
python scripts/export_layers_w8a16.py                                 # W8A16 layers (gen16/)
```

## 2. RTL (Verilator, CV-Wally)

RTL tests for Xqnn extension, including the new hardware loop (qlp.setup) instruction on rv64imcx2:

```bash
cd tests/xqnn
make rtl_all             # all RTL tests: sanity, xqnn, ldpi, hwloop, spike, layer
make rtl_sanity          # rv64imc baseline sanity check
make rtl_xqnn            # rv64imcx: qmac8/qreq test with directed + random vectors
make rtl_ldpi            # rv64imcx2: post-increment 64-bit load test
make rtl_hwloop          # rv64imcx2: hardware loop (qlp.setup) directed test, 10 cases
make rtl_spike           # Spike ISA extension cross-check for xqnn + ldpi
make rtl_layer           # B0/B1/X0/X1/X2/X3/W16/X4 kernels on op13 layer slice (correctness)
make rtl_bench           # cycles/instret/CPI table incl. X4 (hwloop) -> results/rtl_layer.md
make rtl_loopmicro       # branch predictor 
# rtl_bench needs absolute paths when run by hand: python3 scripts/rtl_bench.py $WALLY $(pwd) op13 16
```

**Note:** From the project root, run `make -C tests/xqnn rtl_all` with no extra arguments (WALLY is auto-detected).  
If `setup.sh` has pointed `$WALLY` elsewhere, override: `make -C tests/xqnn rtl_all WALLY=$(pwd)`.

`rtl_bench` uses defaults `LAYER=op13 SLICE_N=16`. Results in `tests/xqnn/results/rtl_layer.md`.
Hardware-loop log: `make rtl_hwloop > results/raw/rtl_hwloop.log 2>&1` (tests/xqnn).

## 3. Synthesis (Synopsys DC, SAED32)

`syn_rv64imcx2` includes the hardware loop (`XQNN_HWLOOP_SUPPORTED=1`, inherited via `config/deriv/syn_rv64imcx2`).
The numbers of sections 1-7 of `SYNTHESIS.md` do not include it. The hwloop and branch-predictor results
(`syn_rv64imcx2`, `syn_rv64imcx2_bp`) are in `SYNTHESIS.md` section 9; the `rv64imcx2` run must be repeated on the
current `ifu.sv` (section 9.7).

Reported configs are the `syn_*` configs, generated from `config/derivlist.txt`. Run from the repo root:

```bash
cd $WALLY && make deriv                            # once: generates config/deriv/syn_rv64imc{,x,x2}
cd $WALLY/synthDC
for C in syn_rv64imc syn_rv64imcx syn_rv64imcx2; do
  make synth DESIGN=wallypipelinedcore CONFIG=$C TECH=saed32psyn FREQ=40 USESRAM=0 MAXOPT=0 MAXCORES=4 SAIFPOWER=0   # run 1
  make synth DESIGN=wallypipelinedcore CONFIG=$C TECH=saed32psyn FREQ=50 USESRAM=0 MAXOPT=0 MAXCORES=4 SAIFPOWER=0   # run 2
  make synth DESIGN=wallypipelinedcore CONFIG=$C TECH=saed32psyn FREQ=50 USESRAM=0 MAXOPT=1 MAXCORES=4 SAIFPOWER=0   # run 3
done
bash scripts/extract_synth_summary.sh > synth_summary.tsv
```

Xqnn-specific analysis (reads existing `.ddc`, no re-synthesis unless noted):

```bash
cd $WALLY/synthDC/xqnn_scripts
./xqnn_timing.sh                 # Xqnn unit timing paths of existing runs
./xqnn_timing_summary.sh
./run_w16_cost.sh                # RE-SYNTHESIZES syn_rv64imcx with XQNN_NO_W16=1 (W8A16 cost)
./w16_cost_compare.sh
```

`docs/xqnn/SYNTHESIS.md` documents the numbers. The 250 MHz runs are exploration only.

## 4. Regression of stock CV-Wally (riscv-arch-test, coverage)

```bash
cd $WALLY
git submodule update --init addins/riscv-arch-test   # needed once
regression-wally --dryrun
regression-wally                                      # needs the Python/uv environment; see EXPERIMENTS.md, section 12
```

Status: not passing in the current environment (see `EXPERIMENTS.md`, section 12).

## 5. Known failure and fix

- `make: *** No targets specified and no makefile found` (in `regression-wally`): `WALLY` points to
  another checkout. Run `source ./setup.sh` in this repo.
- `Verilator PINMISSING: ... PtrW`: fixed in `src/ieu/ieu.sv` (the `PtrW` port is connected).
