# scripts/

Index of the project scripts (kept in place so that documented commands keep working).
Note: the upstream `.gitignore` ignores `/**/scripts`, so files under any `scripts` directory are not tracked unless added with `git add -f`.

| Purpose | Location |
|---|---|
| Quantize / export model, lower to GEMM, TFLite reference | `tests/xqnn/scripts/quantize_model.py`, `export_*.py`, `layer_build.py`, `tflq.py` |
| Spike profiling and summaries | `tests/xqnn/scripts/profile_*.py`, `summarize*.py`, `instret_check.py` |
| Cache sweep, performance model, figures | `tests/xqnn/scripts/cache_sweep.py`, `perf_model.py`, `make_figures.py` |
| RTL benchmark generation and run | `tests/xqnn/scripts/gen_layer_slice.py`, `rtl_bench.py`, `tests/xqnn/rtl/rtl.mk` |
| Run everything | `tests/xqnn/Makefile`, `run_all_tests.sh`, `run_quick_tests.sh` |
| Synthesis flow | `synthDC/Makefile`, `synthDC/scripts/synth.tcl`, `synthDC/scripts/extract_synth_summary.sh` |
| Xqnn timing and W8A16 cost experiments | `synthDC/xqnn_scripts/` |
