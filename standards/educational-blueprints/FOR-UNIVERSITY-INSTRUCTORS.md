# For instructors

A one-page guide to using pixel-journey labs when teaching.

Pixel Journey is not a school and is not affiliated with one. These labs are public educational code.

## What a lab is

Each public educational repository locks one rule with a unit test. The rule is usually a pure function. The repository does not broadcast, does not read a pool, and does not issue a credential.

## How to use one

1. Pick a lab whose description states the locked number (for example "the weak fixture is 84").
2. Predict the result before running `npm test`.
3. Name the non-claim (what the lab does not do).
4. For a deeper pass, write the threat model the lab only sketches.

## What not to use

- A repository whose description still says `Private during development`.
- A repository that claims to be a health grade, a backtest, or an attestation when the test only multiplies arguments.
- A repository that has no LICENSE file.

## Scoring a write-up

Use the readiness scorecard in [PEDAGOGY-4-TIER-STANDARD.md](PEDAGOGY-4-TIER-STANDARD.md). A write-up that only restates the locked number is Tier 0. A write-up that derives the number and names the failure mode is Tier 2.
