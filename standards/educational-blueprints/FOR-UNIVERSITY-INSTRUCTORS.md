# For University Instructors

A one-page guide to using pixel-journey labs in a course.

## What a lab is

Each public educational repository locks one rule with a unit test. The rule is usually a pure function. The repository does not broadcast, does not read a pool, and does not issue a credential.

## How to assign

1. Pick a lab whose description states the locked number (for example "the weak fixture is 84").
2. Ask students to predict the result before running `npm test`.
3. Ask them to name the non-claim (what the lab does not do).
4. For an upper-level course, ask them to write the threat model the lab only sketches.

## What not to assign

- A repository whose description still says `Private during development`.
- A repository that claims to be a health grade, a backtest, or an attestation when the test only multiplies arguments.
- A repository that has no LICENSE file.

## Scoring a student report

Use the academic readiness scorecard in [PEDAGOGY-4-TIER-STANDARD.md](../educational-blueprints/PEDAGOGY-4-TIER-STANDARD.md). A report that only restates the locked number is Tier 0. A report that derives the number and names the failure mode is Tier 2.
