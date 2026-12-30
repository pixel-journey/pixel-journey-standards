# pixel-journey-standards

**The Official Pixel Journey Standards Codex**

*Defining and upholding the bar across the Px ecosystem*

> **Version**: v1.0 — pedagogical spine, entropy assurance levels, dependency denylist
> **Status**: Active
> **Purpose**: The source of truth for what "Px standards" means.

---

## Vision

Pixel Journey blends Web3 engineering with retro pixel culture. This codex keeps packages, dApps, templates, and educational labs consistent in strategy, code, documentation, security, and honesty about what a pattern does not guarantee.

---

## How to Use This Codex

1. Read the core principles below.
2. Use `standards/README.md` as the index.
3. Keep `standards/px-work-checklist.md` open while working.
4. Before a PR, score `standards/quality-gates/repo-readiness-scorecard.md` (including the release blockers).
5. For a quest, also use `standards/educational-blueprints/educational-rigor-bar.md`.

See `standards/using-the-standards.md` and `standards/ai-agent-workflow-guide.md`.

---

## Core Architectural Principles

**1. Existing Public Primitives First** — Build on public WAX/Antelope infrastructure before a custom contract.

**2. Client-Side State and Local-First** — Hyperion plus encrypted local storage for UX state. Client-side state is not consensus-enforced custody.

**3. On-Chain Entropy, by assurance level** — A transaction id plus a finalized block header is a social pairing seed (anyone can recompute it; the sender can still retry). P2P matches that both sides can withhold need commit-reveal. Value-bearing drops need `orng.wax` on WAX, or that chain's published oracle. A tx id is never an MPC nonce.

Future custom contracts still meet `standards/web3-onchain/future-custom-contracts-decision-framework.md`.

---

## What v1.0 adds

- Four-tier pedagogy (Tier 0–3) and the educational rigor bar, including the map from external "Tier 1–4" labels.
- Diátaxis separation and the AI verification policy.
- A release-blocking denylist: no new `eosjs`, `anchor-link`, UAL, or unscoped `atomicassets` dependency.
- Entropy copy that no longer calls a tx-hash seed unmanipulable prize randomness.

Not in this version bump: refreshed template knowledge banks, gitbook multi-chain chapters, and design-system token export. Those stay on the roadmap.

Do not name a university in this codex or in a public quest. The tier labels are a depth scale, not an affiliation.

---

## What's in this repo

Strategy, UI/UX, marketing, scaffolds, educational blueprints, engineering foundations, quality tools, and ecosystem notes. The index is `standards/README.md`.

Reusable GitHub Actions live in `.github/workflows/`. Node CI and Antelope contract compile are documented in `ADOPTING-CI.md`. Copy `templates/ci-caller-node.yml` or `templates/ci-caller-contract.yml` into a caller repository.

---

*Built for the Pixel Journey organization and the broader Antelope ecosystem.*

**Px Standards v1.0**
