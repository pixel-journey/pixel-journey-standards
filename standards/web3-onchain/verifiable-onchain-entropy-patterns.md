# Verifiable On-Chain Entropy Patterns (Current Era)

**Part of the Pixel Journey Standards Codex**

*How we implement verifiable game mechanics by composing public primitives — and where that stops being enough.*

---

## Why This Matters for Px

Many retro-game experiences (Px Hot or Not, streaks, leaderboards) need a seed that anyone can recompute. In the current era we still avoid a custom RNG contract when the stake is social.

This is **not** one pattern for every prize.

## Three assurance levels

| Level | Use | Mechanism | What it does not do |
| --- | --- | --- | --- |
| Social pairing | PxHot-style matchups, cosmetics, zero-value UX | SHA-256 of the included transaction id plus a finalized block header (and the memo, if that is part of the published formula) | Stop the sender from retrying. Not safe for prizes with resale value. |
| P2P match | Two players who can both withhold | Bonded commit, then reveal | A single client-side hash |
| Value-bearing drop or payout | Packs, raffles, anything someone will grind | `orng.wax` (`requestrand` + `randnotify`) on **WAX only**, or an equivalent published oracle on that chain | An MPC nonce. Never feed an oracle output or a tx id into a threshold signing nonce. |

`orng.wax` is a WAX contract. Do not tell a Vaulta, Telos, or XPR lab that the same account exists there until you have read that chain's contract.

A transaction id is a label for a transaction that already happened. It is not a source of adversarial randomness, and it is not a substitute for a threshold nonce. See the AI verification policy.

---

## Core pattern: TX hash + block header (social tier only)

> Derive a deterministic seed from the **hash of a specific included transaction** plus a **finalized block header**.

This is the pattern behind Px Hot or Not pairing (`pxhot.pxj` transfer memos).

### What is actually true

1. Every included Antelope transaction has a strong hash.
2. Finalized block headers are public and queryable.
3. Anyone with the tx id can recompute the published formula. That is the fairness property: no hidden server seed.
4. The sender chooses whether to broadcast. If the outcome is valuable, they can retry. That breaks the social-tier assumption.

The snippet below is an illustration of the formula shape. It is not a locked test vector, and `@pxjourney/hyperion` is not a required dependency of this standard.

```ts
import { sha256 } from "js-sha256";

export function socialSeed(txId: string, blockHash: string, memo: string): string {
  return sha256([txId, blockHash, memo].join(":"));
}
```

Document the exact concatenation in the README. Change the formula and you change every historical result.

---

## Px Hot or Not (reference, social tier)

- The user sends a small `pxhot.pxj` transfer with a memo.
- The included transaction id and its block become the seed.
- Pairing is derived in the client from that seed.
- Anyone can recompute it.

That is a teaching example of an existing primitive (a token transfer) used as a public coin-flip for a social game. It is not a raffle contract.

---

## Practices

- Use a finalized block, not the head.
- Publish the formula.
- Let the user see the inputs.
- Cache headers with a short TTL.

**Do not:**

- Call this "unmanipulable" or "trustless prize RNG".
- Use a server RNG and label it on-chain.
- Use the seed as an MPC or ECDSA nonce.
- Hide the formula.

---

## When to leave this pattern

Move to commit-reveal when both sides can withhold. Move to `orng.wax` (or that chain's published oracle) when the output pays something with market value. A custom contract is still a last resort; see `existing-primitives-first.md` and `future-custom-contracts-decision-framework.md`.

---

## Checklist

- [ ] Which of the three levels is this feature?
- [ ] Is the formula written down exactly?
- [ ] Can a third party recompute a social seed from public data?
- [ ] If value is at stake, is an oracle or commit-reveal named instead of a tx hash?
- [ ] Did we avoid a custom contract that a public primitive already covers?

---

*Social entropy stays. Prize entropy gets an oracle. Do not collapse the two.*

**Px Standards — Verifiable On-Chain Entropy**
