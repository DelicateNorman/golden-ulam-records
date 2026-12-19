# Research record · 19 December 2026 UTC

Xinglang Zhang (Independent Researcher) and Zhiqing Cui (HKUST), equal proposers. OpenAI Codex (gpt-6.3-astra xhigh) assisted the research, derivations, code, checks and writing. [29 selected research tool events](trace.jsonl), redacted, UTC. Excerpts may be truncated or affected by PDF layout. See [Section 15](proof.md) for references.

## Sources and overlap

- Checked Dong and Zhou, [arXiv:2506.01684v2](https://arxiv.org/abs/2506.01684v2), §2, Definition 2.5, Proposition 2.7, Theorem 1, Example 2.12 and the final discussion on pp. 30–31. Matched the [2026 publication](https://doi.org/10.1007/s00220-026-05594-5) by title and DOI. The publisher returned an HTML page, so the detailed references are to the preprint. The question here specifies a ratio, a time section, a distribution and a growth exponent beyond the authors' general nonresonance question.
- Screened arXiv, Crossref, DataCite, OpenAlex, OpenCitations and Semantic Scholar using Fermi–Ulam, triangular motion, recurrence, pinball, switching, interval exchanges and record growth. Some queries returned 429. Citation counts in the services can lag. We did not find this exponent stated or proved. The search is not exhaustive.
- Compared the two jumps per cycle with the single velocity jump in [De Simoi and Dolgopyat](https://arxiv.org/abs/1112.2400v1) and the smoothness hypothesis in [Schließauf](https://arxiv.org/abs/1908.02529v1). Also compared gravity models, slit switching and [the triangle map](https://arxiv.org/abs/2610.34179v2). A similar numerical scale in another map is not used as a theorem here.
- Screened the overlapping 5548, 416 and 85 Commons lists, community records and 3391 GitHub issues through #3592. [PC-90137](https://github.com/OpenRSI-Foundation/physics-commons/issues/1702) asks about mean energy at equal physical time with a rough disk in a circular billiard; here the object is a running record for individual trajectories of a point on a line.

## Checks and limitations

- Checked both half-period signs by assigning a signed representative at the minimum length. In the upper estimate the short gap alone only gives a one-dimensional flux bound. The extra probability factor requires averaging over the conserved fraction and using a torus law. The lower bound separately accounts for the two endpoints of a finite history.
- An exploratory 2048-start floating run suggested slow growth. It was replaced for quantitative claims by 1024 integer-certified histories with specified dyadic initial data. The resulting sample is different. The integer branch margins allow a small rectangle about each sampled start, for the stated finite horizon only.
- The exact physical-ray check involved 125924800 hits over 15 histories. Each of three separate one-unit mutations on the first record row (peak, first occurrence, terminal cell) was rejected. The integer comparison of a quadratic number and zero is independent of the first program's rounded length and error budget. See the [guide](README.md).
- The two mathematical bounds do not prove the proposed logarithmic power. No claim of independence of successive impacts or of a limiting distribution is made.

Original text and data CC BY 4.0; original code Apache-2.0.
