---
doc_type: how-to
tier: 0
last_verified: 2026-12-16
chain_versions: antelope-2026
---

# For anyone teaching with these labs

This page is the teaching path. The wider map of who the repositories are for — builders, research, showcase, and agents, as well as teaching — is [WHO-THESE-REPOS-ARE-FOR.md](WHO-THESE-REPOS-ARE-FOR.md).

Pixel Journey is not a school and is not affiliated with one. If you already teach a course, run a workshop, or host a study group, you can use these labs. Cite the repository. Do not write that we teach at your institution, or that your institution reviewed the code.

## What a lab is

Most public educational repositories lock one rule with a unit test. The rule is usually a pure function. The repository does not broadcast, does not read a pool, and does not issue a credential. That narrowness is what makes it teachable in an hour.

A few repositories are larger on purpose. The Antelope agent vault is a map of permissions, policy, and what is still unaudited. Treat its honesty banner as part of the lesson, not as a footnote.

## How to run a session

1. Pick a lab whose description states the locked number. Example: the weak permission fixture is 84, not "somewhere above 80".
2. Ask people to predict the result before they run `npm test`.
3. Run the test. The interesting moment is when the prediction and the assertion disagree.
4. Ask them to name the non-claim: what this lab does not do.
5. Stop there for a first session. A locked number plus a non-claim is a complete hour.

For a second session, ask them to write the threat the README only names. That is the difference between restating the lab and extending it.

## Three ways to use the same repo

| You are | Give them | Do not ask them to |
| --- | --- | --- |
| Introducing the idea | The analogy and the one test | Derive a formula or patch an attack |
| Teaching the mechanism | The test, the byte layout or the formula, and the threat | Treat the lab as production custody |
| Running a research reading | The primary source the lab cites, then the test that locks one consequence of it | Cite our paraphrase as the source |

Someone showing the work in a portfolio uses the same README a teacher uses. They link the test. They do not relabel the lab as an audit.

## What not to assign

- A repository whose description still says `Private during development`.
- A repository that calls itself a health grade, a backtest, or an attestation when the test only multiplies arguments.
- A repository with no LICENSE file. People cannot legally reuse what we did not license.
- A page that calls a transaction id unmanipulable prize randomness. Send them to the three assurance levels in the standards codex instead.

## How to read a write-up

Use the scorecard in [PEDAGOGY-4-TIER-STANDARD.md](PEDAGOGY-4-TIER-STANDARD.md).

- Restating the locked number is Tier 0.
- Predicting it, running it, and naming the non-claim is Tier 1.
- Deriving the number and naming the failure mode is Tier 2.
- A write-up that cites a primary source and shows a broken fixture is Tier 3. Do not expect that from a first session.

A score under 60 means the lab is not ready to hand out as a finished exercise. That is a statement about the repository, not about the student.

## Citing us

Name the repository and the commit you ran. If the claim is about WAX, AtomicAssets, WharfKit, or another chain's protocol, also cite that project's own docs or the contract. Our README is a guide to the lab, not a substitute for the spec.
