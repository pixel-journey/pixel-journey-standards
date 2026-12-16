# Repo Readiness Scorecard

**Quality Gate for Packages, Templates, and dApps**

*Part of the Pixel Journey Standards Codex*

For educational repositories, also use the [readiness scorecard in the pedagogy standard](../educational-blueprints/PEDAGOGY-4-TIER-STANDARD.md), the [educational rigor bar](../educational-blueprints/educational-rigor-bar.md), and the [AI Verification Policy](AI-VERIFICATION-POLICY.md).

Reusable callers: [.github/workflows/reusable-org-compliance.yml](../../.github/workflows/reusable-org-compliance.yml). Alcor v3 and bridge scope: [ALCOR-API-AND-BRIDGE.md](ALCOR-API-AND-BRIDGE.md).

---

## How to Use This Scorecard

Before opening a PR or releasing significant work, honestly score your repo/package against these criteria.

**Target**: ≥ 85/100 with no critical (0-point) gaps, and no denylist hit below.

---

## Scoring Guide

- **3** = Excellent / Fully meets the standard
- **2** = Good / Mostly meets the standard with minor gaps
- **1** = Partial / Significant room for improvement
- **0** = Missing or critically insufficient (blocks release)

---

## Release blockers (outside the 100 points)

Any one of these blocks a public release even if the numeric score is 100:

| Blocker | Fail condition |
| --- | --- |
| License | No root `LICENSE` (MIT or Apache-2.0) |
| Honesty | README claims mainnet threshold signing, live broadcast, or a private-preview status that is no longer true |
| Affiliation | Copy names a university, faculty, or accreditation body as if Pixel Journey is affiliated with it |
| Dependency denylist | `package.json` or `Cargo.toml` newly depends on `eosjs`, `anchor-link`, `ual` / universal-authenticator-library, or the unscoped npm package `atomicassets` |
| Invented SDK | A doc names a package or method that is not imported and not in the lockfile |
| Entropy overclaim | Copy says a transaction hash or `orng.wax` output is an MPC nonce, or that TX-plus-block entropy is safe for value-bearing prizes |
| Public noise | A heading or status line contains `Private during development` |

The denylist is for **new** dependencies. A zero-dependency educational codec does not fail it. Pinning `@wharfkit/*` or `@atomichub/*` is allowed only at a version the lockfile actually contains.

Do not hardcode a "current" solc or `@solana/kit` version in this scorecard. Name the version the repo installed, and verify it on the day of the PR.

---

## 1. Strategy & Architecture (Max 15)

| Criterion | Score (0-3) | Notes |
|-----------|-------------|-------|
| Alignment with Existing Public Primitives First |   | |
| Clear architecture and data flow |   | |
| Avoidance of unnecessary custom contracts |   | |
| Use of recommended patterns (state, error handling, entropy, etc.) |   | |
| **Subtotal** | **/15** | |

## 2. Code Quality & Maintainability (Max 15)

| Criterion | Score (0-3) | Notes |
|-----------|-------------|-------|
| Strict TypeScript + good type coverage |   | |
| Clean, modular, readable code |   | |
| Proper separation of concerns |   | |
| Minimal unnecessary dependencies |   | |
| **Subtotal** | **/15** | |

## 3. Testing (Max 15)

| Criterion | Score (0-3) | Notes |
|-----------|-------------|-------|
| Critical paths have meaningful test coverage |   | |
| Tests are maintainable and reasonably fast |   | |
| Good coverage of error paths and edge cases |   | |
| Integration / E2E tests for key user flows (where applicable) |   | |
| **Subtotal** | **/15** | |

See [Testing Standards](../engineering/testing-standards.md) for detailed expectations.

## 4. Documentation (Max 15)

| Criterion | Score (0-3) | Notes |
|-----------|-------------|-------|
| High-quality READMEs in all meaningful folders |   | |
| Clear architecture and usage documentation |   | |
| Good in-code comments and JSDoc where helpful |   | |
| Changelog / migration notes for releases (where applicable) |   | |
| **Subtotal** | **/15** | |

See [Documentation Standards](../documentation/documentation-standards.md) and [Every Folder README Rule](../documentation/every-folder-readme-rule.md).

## 5. UI/UX & Design System (Max 15)

| Criterion | Score (0-3) | Notes |
|-----------|-------------|-------|
| All styling goes through the Design System (no individual styling) |   | |
| Consistent use of components, tokens, and patterns |   | |
| Proper motion, haptics, and micro-interactions |   | |
| Good handling of loading, error, and empty states |   | |
| Accessibility considerations |   | |
| **Subtotal** | **/15** | |

See the full [UI/UX Design](../ui-ux-design/) pillar.

## 6. Versioning, Releases & Maintainability (Max 10)

| Criterion | Score (0-3) | Notes |
|-----------|-------------|-------|
| Follows Semantic Versioning correctly |   | |
| Clear changelogs with breaking changes highlighted |   | |
| Proper release process and tagging |   | |
| **Subtotal** | **/10** | |

See [Versioning and Release Standards](../engineering/versioning-and-release-standards.md).

## 7. Security & Self-Custody (Max 10)

| Criterion | Score (0-3) | Notes |
|-----------|-------------|-------|
| Sensitive operations stay client-side |   | |
| Proper encryption / vault patterns where relevant |   | |
| No private key or seed exposure |   | |
| Security review process followed for sensitive changes |   | |
| **Subtotal** | **/10** | |

See [Secure Vault Patterns](../engineering/recommended-secure-vault-patterns.md) and [Security Review & Hardening Standards](../engineering/security-review-and-hardening-standards.md).

## 8. Educational Value & Polish (Max 5)

| Criterion | Score (0-3) | Notes |
|-----------|-------------|-------|
| Code and documentation help others learn |   | |
| Overall polish and attention to detail |   | |
| **Subtotal** | **/5** | |

---

## Final Score

**Total Score**: ___ / 100

**Critical Gaps (any 0s)**:

**Denylist hits**:

**Overall Assessment**:

- Ready for release / PR?
- Major areas to improve before next release:

---

## How to Use This Scorecard

- Be honest. The goal is improvement, not perfection.
- Use this as a self-audit tool before PRs and releases.
- Share results in PR descriptions when relevant.
- Use low scores as a roadmap for improvement.

---

*This scorecard helps maintain a consistently high quality bar across Px work.*

**Px Standards — Repo Readiness Scorecard**
