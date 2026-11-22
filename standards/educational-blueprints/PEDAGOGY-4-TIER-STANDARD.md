# Pedagogy 4-Tier Standard

**Normative learning tiers for every educational repository in pixel-journey.**

Aligned to Bloom's Taxonomy and DTU's CDIO (Conceive–Design–Implement–Operate).

## The four tiers

| Tier | Audience | What the repo must contain | Bloom level |
| --- | --- | --- | --- |
| 0 | High school / Explorer | Intuition, a safe sandbox, one worked scene, and an explicit "this does not broadcast" line | Remember / Understand |
| 1 | Applied CS / Early BSc | Runnable code, unit tests that lock the rule, and a predict-then-run table | Apply / Analyze |
| 2 | Upper BSc / MSc | Formal specification, math derivation, and a threat model that names the failure mode | Evaluate |
| 3 | Research / Production | Fuzzing or property tests, a post-mortem of a real failure, and primary-source citations | Create |

A repository may stop at Tier 1. It must not claim Tier 2 without a threat model, and it must not claim Tier 3 without a primary source.

## CDIO mapping

- **Conceive:** the one-sentence goal and the non-claim (what this repo does not do).
- **Design:** the pure function or the fixture that locks the rule.
- **Implement:** the tested code.
- **Operate:** the host that may later call a wallet or an RPC. The educational repo itself does not operate on mainnet.

## Rules

- A public branch must not contain the string `Private during development`.
- A public branch must not contain a 🚧 marker in a heading or a status line.
- A score of 79 is not "high or critical." The boundary is exact.
- A test that only says `toBeGreaterThan` is not finished.

## Academic readiness scorecard (0–100)

| Item | Points |
| --- | --- |
| Trust label present and honest | 10 |
| Predict-then-run table with locked numbers | 15 |
| Unit tests that match the table | 20 |
| Non-claim (no broadcast, no pool read, no signature) | 10 |
| Official source linked (docs.wax.io or contract repo) | 10 |
| Neighboring lab linked, not duplicated | 10 |
| Threat model or failure mode named | 10 |
| Primary source cited for any protocol claim | 10 |
| No "Private during development" or 🚧 on a public branch | 5 |

A repo under 60 is not ready for a university assignment. A repo under 40 is not ready to be public.
