# experiments/

Index of the experiments of the project (the scripts and data stay where they are; nothing was moved so that every
documented command keeps working).

| Experiment | Where it is | How to reproduce | Result |
|---|---|---|---|
| ISA verification (qmac8, qreq, ldpi, GEMM random) | `tests/xqnn/src/benchmarks`, `tests/xqnn/ext/qmac8.cc` | `make -C tests/xqnn` | `docs/xqnn/EXPERIMENTS.md` section 1 |
| Spike profiling (21 layers, 37-op model, 7 configs) | `tests/xqnn/scripts/profile_*.py` | `make -C tests/xqnn profile model_profile` | `tests/xqnn/results/processed/summary.md`, `model_summary.md` |
| Cache exploration | `tests/xqnn/ext/cachesweep.cc`, `scripts/cache_sweep.py` | `make -C tests/xqnn cache` | `tests/xqnn/results/processed/cache_summary.md` |
| ISA vs microarchitecture model | `tests/xqnn/scripts/perf_model.py` | `python3 tests/xqnn/scripts/perf_model.py` | `tests/xqnn/results/processed/perf_model.md` |
| W8A16 | `tests/xqnn/src/layer16.c`, `scripts/w16*` | `make -C tests/xqnn w8a16 w8a16_real` | `docs/xqnn/EXPERIMENTS.md` section 9 |
| RTL cycles / CPI (Verilator, CV-Wally) | `tests/xqnn/rtl/`, `scripts/rtl_bench.py` | `make -C tests/xqnn rtl_bench` | `tests/xqnn/results/rtl_layer.md` |
| Synthesis (area, Fmax, power) | `synthDC/` | `synthDC/README.md` | `docs/xqnn/SYNTHESIS.md`, `synthDC/synth_summary.tsv` |
| Xqnn-only timing | `synthDC/xqnn_scripts/xqnn_timing.sh` | `synthDC/xqnn_scripts/README.md`, commands in `docs/xqnn/SYNTHESIS.md` section 8 | `docs/xqnn/SYNTHESIS.md` section 7b, `synthDC/xqnn_timing_summary.tsv` |
| Isolated W8A16 area | `synthDC/xqnn_scripts/run_w16_cost.sh` | `synthDC/xqnn_scripts/README.md` | `docs/xqnn/SYNTHESIS.md` section 7 (0.81 % of the core) |

The full-model run does not fit in the 8 MB RTL memory, so RTL numbers are for one layer slice (see `docs/xqnn/EXPERIMENTS.md`).
