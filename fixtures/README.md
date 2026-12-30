# fixtures/

**Small packages that prove the reusable CI workflows in this repository.**

## Purpose

These fixtures exist so `self-test-reusable-ci.yml` can call the Node and contract reusable workflows against real, tiny projects. They are not product samples for downstream apps.

## Contents

- `node-sample/` — TypeScript package with typecheck, one Vitest test, and a build script.
- `contract-sample/` — One Antelope contract at `contracts/src/sample.cpp`.

## Usage

The self-test workflow passes `working-directory` so each reusable workflow runs inside the matching fixture. Do not point production callers at these folders.

## Related

- `ADOPTING-CI.md`
- `.github/workflows/reusable-node-ci.yml`
- `.github/workflows/reusable-antelope-contract-compile.yml`
