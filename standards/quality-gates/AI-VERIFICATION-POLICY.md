# AI Verification Policy

**Deterministic checks for every LLM-generated claim.**

## What must be verified

| Claim type | How to verify |
| --- | --- |
| npm package name | The package exists on the public registry and is the official one (for example `@wharfkit/session`, not `@wharfkit/react`). |
| SDK method | The method exists on the type in the installed package. `Session.restore()` does not. `SessionKit.restore()` does. |
| RPC URL | The hostname is listed by the operator. `xpr.greymass.com` is not. `proton.greymass.com` is. |
| Mathematical formula | A unit test locks the number. A prose claim of "greater than" is not a formula. |
| Protocol fact | A primary source (docs.wax.io, the contract repo, or a dated announcement) is cited. |

## Rules for AI agents

- Do not invent a package name.
- Do not invent an SDK method.
- Do not equate a transaction hash with trustless randomness.
- Do not copy an EVM allowance warning onto Antelope. Antelope uses push-with-notify, not `approve`.
- Do not publish a repository whose description still says `Private during development`.

## Failure examples

| Failure | Where it appeared | Correct form |
| --- | --- | --- |
| `@wharfkit/react` | WAX developer guide | Use `@wharfkit/session` and `@wharfkit/web-renderer` |
| `Session.restore()` | Same guide | Use `SessionKit.restore()` |
| TX hash as trustless randomness | Several labs | Deterministic pairing seed only; not adversarial randomness |
| Infinite token approvals on Antelope | Shared safety page | Persistent risk is `updateauth` / `linkauth` |
