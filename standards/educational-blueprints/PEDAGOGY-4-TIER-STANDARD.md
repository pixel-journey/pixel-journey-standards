# Pedagogy 4-Tier Standard

**Normative learning tiers for every educational repository in pixel-journey.**

Depth follows Bloom's ladder: remember, understand, apply, analyze, evaluate, create. The tiers describe how deep a lab goes. They are not a degree.

Pixel Journey is not a school and is not affiliated with one. Builders, teachers, researchers, and people showcasing a pattern are all in scope. See [WHO-THESE-REPOS-ARE-FOR.md](WHO-THESE-REPOS-ARE-FOR.md). Do not claim a named institution accredits, reviews, or employs this work.

## The four tiers

| Tier | Reader | What the repo must contain | Bloom level |
| --- | --- | --- | --- |
| 0 | Explorer | Intuition, a safe sandbox, one worked scene, and an explicit "this does not broadcast" line | Remember / Understand |
| 1 | Applied | Runnable code, unit tests that lock the rule, and a predict-then-run table | Apply / Analyze |
| 2 | Formal | Formal specification, math derivation, and a threat model that names the failure mode | Evaluate |
| 3 | Adversarial / production | Fuzzing or property tests, a post-mortem of a real failure, and primary-source citations | Create |

A repository may stop at Tier 1. It must not claim Tier 2 without a threat model, and it must not claim Tier 3 without a primary source.

## How a lab is built

- **Goal:** the one-sentence aim and the non-claim (what this repo does not do).
- **Rule:** the pure function or the fixture that locks the rule.
- **Code:** the tested implementation.
- **Host:** something outside this repo may later call a wallet or an RPC. The educational repo itself does not operate on mainnet.

## Rules

- A public branch must not contain the string `Private during development`.
- A public branch must not contain a construction-sign marker in a heading or a status line.
- A score of 79 is not "high or critical." The boundary is exact.
- A test that only says `toBeGreaterThan` is not finished.
- Do not claim an external institution teaches this material under its name, or that it reviewed the repository.

## Readiness scorecard (0–100)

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
| No "Private during development" on a public branch | 5 |

A repo under 60 is not ready to hand someone as a finished exercise. A repo under 40 is not ready to be public.

See also [educational-rigor-bar.md](educational-rigor-bar.md) and [FOR-UNIVERSITY-INSTRUCTORS.md](FOR-UNIVERSITY-INSTRUCTORS.md).
