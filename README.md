# Record energies in a Fermi–Ulam box with golden length ratio

Xinglang Zhang (Independent Researcher) and Zhiqing Cui (HKUST), 50% each as proposers including equal supervision and computational resources. 19 December 2026 UTC.

[15-page proof for review](proof.pdf) · [source](proof.md) · [research log](log.md) · [29 selected research tool events](trace.jsonl)

A particle moves between a fixed wall and a triangularly driven wall with length ratio equal to the golden ratio. Does its kinetic energy record at the end of complete periods grow as (log N)^(2+o(1)) almost surely? The note gives recurrence, unbounded records, and quantitative bounds that leave this question open.

![Gates between cells and finite sample records](gates.png)

## Reproduction

Tested with g++ 13.3.0 on Linux (signed 128-bit integers, arithmetic signed right shift). Work in a copy of this directory. Rebuild both programs and compare to the committed outputs:

```sh
g++ -std=c++17 -O3 -Wall -Wextra -fno-fast-math verify.cpp -o verify
./verify > regenerated.txt
diff -u check_output.txt regenerated.txt
g++ -std=c++17 -O3 -Wall -Wextra -fno-fast-math audit.cpp -o audit
./audit > independent.txt
diff -u audit_output.txt independent.txt
```

- [First check](check_output.txt): all cell decisions tested by integers with outward allowances. See Section 13 for the error bound, row format and margin interpretation.
- [Independent check](audit_output.txt): the audit reads check_output.txt and recomputes the first eight and every 128th path, using exact physical reflections. It compares the peak cell, its first occurrence and the final cell on those histories. Changing any of these on path 0 in a working copy should cause rejection. It is not designed as an input parser for arbitrary files.
- Neither computation certifies an infinite-time law. Rebuild the diagram using CPython 3.12.3, NumPy 2.5.5 and Matplotlib 3.11.2, Pandoc, pdfLaTeX and the packages in [layout.tex](layout.tex):

```sh
python -B figure.py
pandoc proof.md -o proof.pdf -H layout.tex --pdf-engine=pdflatex -V geometry:margin=0.91in -V papersize:a4 -V fontsize=11pt -V colorlinks=true -V fontfamily=newtxtext
```

OpenAI Codex (gpt-6.3-astra xhigh) assisted research, derivation, code and writing. Original text and data: [CC BY 4.0](https://creativecommons.org/licenses/by/4.0/). Original code: [Apache-2.0](https://www.apache.org/licenses/LICENSE-2.0). Source excerpts retain their original attribution.
