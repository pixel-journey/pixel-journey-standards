# AI Agent Workflow Guide

**How to use the Px Standards Codex with AI-assisted development**

*Part of the Pixel Journey Standards Codex*

---

## Why This Guide Exists

We use AI agents for planning, code, refactors, and audits. This guide keeps that output aligned with the codex and stops agents from inventing a second repo for a topic we already have.

---

## Phase 0: Pre-flight (before any new repository)

Search the `pixel-journey` organization, public and private, for an existing repo that already covers the same ABI, SDK, or formula.

- If overlap is at least a shared contract or a shared math domain, expand that repo.
- If a numbered track already exists (`px-aa-mutable-*`, `px-blend-*`), add a cross-link. Do not open a sibling.
- Create a new repo only when nothing overlaps and the topic needs a different toolchain, a browser-extension boundary, or a standalone CLI.

Do not spawn a repo because a roadmap plan named one. The plan is a query, not a license to duplicate.

---

## Phase 1: Context

Before a large generation:

1. Core principles from the root `README.md` (including the three entropy levels).
2. The relevant pattern doc.
3. The repo readiness scorecard, including the dependency denylist.
4. For a quest: `educational-rigor-bar.md` and the AI verification policy.
5. Do not name a university, faculty, or accreditation body. Tier labels are a depth scale, not an affiliation.

---

## Phase 2: Task routing

| Task | Read first |
| --- | --- |
| New package | Monorepo rules, scorecard, denylist |
| Quest / lab | Rigor bar, pedagogy tiers, entropy levels |
| UI | `ui-ux-design/*` |
| Wallet or signing | Secure vault patterns, plus the MPC lab honesty banner if the topic is threshold signing |
| Docs | Every-folder README rule, Diátaxis spec |

Specialized prompts still live in `pixel-journey-templates` under `ai-prompts/`. They do not override this pre-flight or the verification policy.

---

## Phase 3: Accept nothing unverified

- Run the self-audit checklist.
- Confirm every package name and SDK method against the lockfile or the registry.
- Confirm chain ids, token symbols, and decimals against a cited source or a test.
- Reject copy that calls a transaction hash trustless prize randomness.
- Reject a public README that still says the repo is private preview when it is public.
- Reject copy that names a university as if Pixel Journey is affiliated with it.

---

## Pitfalls

- A new custom contract with no decision-framework note.
- Styling that bypasses the design system.
- A second lab for a topic that already has a tested pure function.
- Adding `@atomichub/atomicassets` to a zero-dependency codec lab just to look current.
- Citing an exploit dollar figure you did not open the primary source for.

---

## System-prompt snippet

> You are working on Pixel Journey. Search for an existing repo before creating one. Follow the core principles, the dependency denylist, and the three entropy levels. Target the readiness scorecard with no release blockers. Do not invent package names, SDK methods, or chain ids. Do not claim mainnet threshold signing. Do not name a university.

---

*Px Standards — AI Agent Workflow Guide*
