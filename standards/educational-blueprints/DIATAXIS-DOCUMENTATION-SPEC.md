---
doc_type: standard
tier: 2
last_verified: 2026-12-16
chain_versions: antelope-2026
---

# Diátaxis Documentation Spec

**Strict separation of documentation types for all educational repositories.**

Based on the Diátaxis framework. Every Markdown file that is part of the public educational surface must declare its type and must not mix concerns.

## The four types

| Type | Purpose | Allowed content | Forbidden |
| --- | --- | --- | --- |
| **Tutorial** | Learning-oriented | Step-by-step path, safe sandbox, expected outcome | Reference tables, threat models, promotional claims |
| **How-to** | Problem-oriented | Goal → steps → verification | Long theory, “why we are the best” |
| **Reference** | Information-oriented | Exact APIs, ABIs, constants, error codes | Opinions, marketing, “coming soon” |
| **Explanation** | Understanding-oriented | Concepts, trade-offs, history, math | Step-by-step recipes, hype |

## Required YAML frontmatter

Every educational Markdown file (except pure code comments) must start with:

```yaml
---
doc_type: tutorial | how-to | reference | explanation | standard
tier: 0 | 1 | 2 | 3
last_verified: YYYY-MM-DD
chain_versions: antelope-2026 | wax-mainnet | ...
---
```

## Hard rules

1. Reference and Explanation pages must contain **zero** promotional language or future-tense marketing.
2. A single file may not be both a Tutorial and a Reference. Split them.
3. Cross-links are encouraged; copying large blocks between types is not.
4. When a claim depends on a specific library version (WharfKit 4.0.2, CDT, etc.), the version must appear in `chain_versions` or in the first paragraph.
5. Public branches must not contain “Private during development” banners or 🚧 placeholders. Move unfinished work to issues or private forks.

## Scorecard addition

A repository fails the Academic Readiness Scorecard (see PEDAGOGY-4-TIER-STANDARD.md) if more than 20 % of its educational Markdown files lack the frontmatter above or mix Diátaxis types.

See also: [PEDAGOGY-4-TIER-STANDARD.md](PEDAGOGY-4-TIER-STANDARD.md) · [AI-VERIFICATION-POLICY.md](AI-VERIFICATION-POLICY.md)
