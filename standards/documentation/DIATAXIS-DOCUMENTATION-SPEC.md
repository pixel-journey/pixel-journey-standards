# Diátaxis Documentation Spec

**Strict separation of document types for educational repositories.**

## The four types

| Type | Purpose | Allowed voice |
| --- | --- | --- |
| Tutorial | Teach by doing, one path | Imperative, short, with a locked example |
| How-to | Solve one problem | Imperative, assumes the reader already knows the domain |
| Reference | Describe the interface | Declarative, no hype, no "powerful" or "seamless" |
| Explanation | Explain why | Narrative, may include a threat model |

## Frontmatter

Every long Markdown file that is not a README should start with:

```yaml
---
doc_type: tutorial | how-to | reference | explanation
tier: 0 | 1 | 2 | 3
last_verified: YYYY-MM-DD
chain_versions: ["wax-mainnet"]
---
```

## Bans

- Reference and Explanation pages must not contain promotional language ("production-ready", "battle-tested", "seamless", "god-mode").
- A public file must not say `Private during development`.
- A public file must not use 🚧 as a status marker.

## Progressive disclosure

A Tutorial may open with a Tier 0 scene. The Tier 2 derivation belongs in an Explanation page or a clearly marked section, not in the first paragraph.
