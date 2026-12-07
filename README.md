# Basic Statistics Calculator — C, OCaml, and Python

Calculates mean, median, and mode(s) for a non-empty integer list.

Sample input: `2 4 4 4 5 5 7 9`
Expected output: Mean `5.00`, Median `4.50`, Mode `4`.

Run:
- C: `gcc statistics.c -o statistics` then `./statistics` (Windows: `.\statistics.exe`)
- OCaml: `ocaml statistics.ml`
- Python: `python statistics.py`

C uses procedural functions, arrays, sorting, and explicit memory allocation/deallocation.
OCaml uses immutable lists and higher-order list operations.
Python uses a StatisticsCalculator class with one method per statistic.

All versions handle even/odd list lengths and ties for mode. If all values occur once, no mode is reported.
