---
doc_type: standard
tier: 2
last_verified: 2026-12-16
chain_versions: antelope-2026
---

# AI Verification Policy

**Deterministic verification required for every LLM-generated package name, SDK method, RPC URL, mathematical formula, and chain identifier in educational repositories.**

AI assistants (Grok, Gemini, Claude, etc.) accelerate drafting. They also invent package names, outdated RPC endpoints, and incorrect cryptographic constants. This policy makes verification non-optional.

## Mandatory checks before merge

| Artifact | Verification method | Fail condition |
| --- | --- | --- |
| npm / Cargo package name & version | `npm view` / `cargo search` or lockfile match against known-good (WharfKit 4.0.2, etc.) | Package does not exist or version is invented |
| SDK method signature | Cross-check against official docs or a unit test that imports the real package | Method name or arity differs |
| RPC / chain endpoint | Live `get_info` or documented Greymass / official endpoint list | 404, wrong chain id, or deprecated network |
| Mathematical formula / constant | Unit test or REPL that reproduces the published vector (e.g. Jungle 4 digest) | Output does not match published test vector |
| Chain id / token symbol / decimals | Match against `@wharfkit/session` Chains or official chain registry | Mismatch with locked test vector |
| CVE / paper citation | Link resolves and the claim is supported by the source | Broken link or overstated claim |

## Process

1. Any PR that adds or changes an LLM-drafted educational claim must include a short verification note (comment or commit message) stating which check above was performed and the result.
2. CI (when present) should run the same checks that are automatable (`npm test`, `cargo test`, skills linter).
3. Human reviewers treat unverified LLM output as draft, not as reference.
4. When verification is impossible (e.g. a paper is paywalled), the document must say so explicitly and downgrade the claim to “reported in X” rather than stating it as fact.

## Relationship to honesty banners

Repositories that ship unaudited cryptographic code must keep the honesty banner (“No threshold signing. No broadcast. Unaudited.”) and must not let AI-generated text soften it.

See also: [PEDAGOGY-4-TIER-STANDARD.md](PEDAGOGY-4-TIER-STANDARD.md) · [DIATAXIS-DOCUMENTATION-SPEC.md](DIATAXIS-DOCUMENTATION-SPEC.md)
