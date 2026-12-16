---
doc_type: standard
tier: 2
last_verified: 2026-12-16
chain_versions: antelope-2026
---

# Educational rigor bar

**What reference-grade means for a Pixel Journey quest, without inventing a second tier numbering.**

The live tier model is [PEDAGOGY-4-TIER-STANDARD.md](PEDAGOGY-4-TIER-STANDARD.md) (Tier 0–3). Some external notes number the same climb as Tier 1–4. Use this map. Do not publish both numberings as if they were different curricula.

| This codex | Shorthand | A public quest must show |
| --- | --- | --- |
| Tier 0 | Explorer | One jargon-free mental model and an explicit non-claim |
| Tier 1 | Applied | Runnable code and a test that locks a number |
| Tier 2 | Formal | A spec, a formula, or a threat boundary with a source |
| Tier 3 | Adversarial | A failing fixture or a cited post-mortem, plus what is still unaudited |

These labels describe depth. They are not a degree, a course credit, or an affiliation with any university.

A repository may stop at Tier 1. It must not claim Tier 2 without a threat boundary, and it must not claim Tier 3 without a primary source.

## Seven modules (use only the ones the tier requires)

1. **Mental model** — why the mechanism matters, in one short analogy.
2. **Runnable pattern** — strict TypeScript, no placeholder functions, `npm test` or the repo's documented test command passes with no keys and no network.
3. **Internals** — byte layout, state invariant, or cost formula. If you state a number, a test or a cited primary page must lock it.
4. **Boss fight** — optional until Tier 3. One broken fixture whose test fails until the invariant is restored. Do not ship a real exploit recipe.
5. **Production hint** — one operational lesson (RAM payer, fee cap, resizer fallback) tied to a contract or a tool you can name.
6. **Risk** — name the failure mode. Do not use a generic "DYOR" footer as a substitute.
7. **Where to go next** — link the neighboring Pixel Journey lab or the official spec. Do not duplicate that lab inside this repo.

## Dependency gate

New educational code must not add these stacks. They are the ones this organization has already retired or has repeatedly seen LLMs invent:

| Do not add | Use instead |
| --- | --- |
| `eosjs` | `@wharfkit/session` and `@wharfkit/antelope` at a version pinned in the lockfile |
| `anchor-link` as the session stack | WharfKit session |
| `ual` / universal authenticator library | WharfKit session |
| Unscoped npm package `atomicassets` | A zero-dependency codec in the lab, or `@atomichub/atomicassets` only after `npm view` confirms the version you pin |
| `@solana/web3.js` v1 classes in a new Solana lab | `@solana/kit`, after the installed version is checked |
| A claim that `solc` 0.8.28–0.8.33 is "current" | The compiler version you actually installed, named in the README |

Do not write "v2.3+" or "v4.0.2" into a new repo unless that exact version is in its lockfile or a unit test imports it. See [AI-VERIFICATION-POLICY.md](../quality-gates/AI-VERIFICATION-POLICY.md).

Zero-dependency codecs (the `px-aa-mutable-*` labs) are correct. Do not "upgrade" them by adding an SDK just to satisfy a checklist. Document the parity limit instead.

## Pre-flight before a new repository

Search `pixel-journey` for an existing public or private repo that already covers the same ABI, SDK, or formula. Expand that repo. Create a new one only when the topic needs a different toolchain (Foundry, Cargo, Move), a different browser boundary (a Chrome extension), or a standalone CLI, and no overlap exists.

## What this bar is not

- Not a license to publish unaudited threshold signing or mainnet broadcast.
- Not permission to copy dollar amounts, TVL, or exploit losses from a secondary write-up. Cite the primary source or omit the figure.
- Not a requirement that every sketch become a Next.js app. A tested pure function can be Tier 1.
- Not an affiliation with any school, faculty, or accreditation body. Do not name one in a public repo.

Score educational repos with the readiness scorecard in the pedagogy standard, and packages with [repo-readiness-scorecard.md](../quality-gates/repo-readiness-scorecard.md).
