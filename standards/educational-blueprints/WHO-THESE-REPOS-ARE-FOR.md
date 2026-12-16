---
doc_type: explanation
tier: 0
last_verified: 2026-12-16
chain_versions: antelope-2026
---

# Who these repos are for

Pixel Journey publishes labs, patterns, and notes so people can build with them, teach from them, research against them, and point at them when showing how a mechanism works.

We are not a school. We do not grant credit. We are not part of any university, and no university reviews these repositories for us. A teacher who uses a lab in a course they already run is welcome. That use does not make the course ours, and it does not make us theirs.

The depth labels (Explorer, Applied, Formal, Adversarial) describe how far a repository goes. They are not a credential.

## Builders

Clone the repo. Run the test the README names. Take the pattern into a dApp when the non-claim allows it.

Read the non-claim before you wire the lab to a wallet. If the README says the code does not broadcast, does not sign, or does not read a pool, that boundary is the product. Crossing it is a different project, with a different threat model.

Start here when you want a working rule rather than a tour:

- One locked number and a unit test: a quest lab under the org.
- Session, permissions, and signing requests: the WharfKit labs, and [px-antelope-mpc-threshold-vault](https://github.com/pixel-journey/px-antelope-mpc-threshold-vault) for the agent and threshold notes. That vault is educational and unaudited. Its default path is testnet. It does not threshold-sign.
- NFT attribute bytes: the `px-aa-mutable-*` track. Those labs stay zero-dependency on purpose. Do not add an SDK just to look current.
- How the next repo should be written: [pixel-journey-standards](https://github.com/pixel-journey/pixel-journey-standards).

## People teaching

A workshop, a classroom, a study group, a Discord session, or a course you already teach. You do not need permission.

The practical path is [FOR-UNIVERSITY-INSTRUCTORS.md](FOR-UNIVERSITY-INSTRUCTORS.md). The short version:

1. Pick a lab whose README states a locked number.
2. Ask people to predict the result before they run the test.
3. Ask them to say what the lab refuses to do.
4. For a deeper pass, ask them to write the threat the lab only names.

Cite the repository. Do not write that Pixel Journey teaches at your institution.

## Research and writing

What you can lean on is a test that locks a number, and a link to a primary source (a contract, a spec, or the vendor's own page).

What you should not cite as a result:

- A function that only multiplies its arguments and then calls itself a model, a health grade, or an attestation.
- A paraphrase of a protocol with no link to the spec.
- A dollar figure, a TVL, or an exploit loss copied from a secondary write-up. Open the primary source or leave the number out.

If you are comparing chains, say which chain the primitive lives on. `orng.wax` is a WAX contract. AtomicAssets exists on more than one Antelope chain, and the resource model is not identical on each of them.

## Showcase and reference

A public lab is a reference for one rule. Point at it when you want to show the rule, the test, and the boundary.

Do not present an educational mock as a production vault, a live signer, an audited marketplace, or a backtest. If the README still says the repository is a private preview, do not showcase it until that line is gone.

## Agents

An agent may read the skills, the policy, and a simulate step. It may propose an action inside a cap the operator already set.

It may not invent a package name, claim a school reviewed the code, or push a mainnet transaction the lab refuses. Search the `pixel-journey` organization before opening a new repository for a topic that already has a lab.

## What we will not put on a public repo

- A claim that a named school accredits, reviews, or employs this work.
- The phrase `Private during development` on a branch that is already public.
- A transaction id described as prize randomness or as an MPC nonce.

The tier rules live in [PEDAGOGY-4-TIER-STANDARD.md](PEDAGOGY-4-TIER-STANDARD.md). The module checklist lives in [educational-rigor-bar.md](educational-rigor-bar.md).
