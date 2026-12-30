# fixtures/contract-sample

**Contract fixture used to prove `reusable-antelope-contract-compile.yml`.**

## Purpose

This tree holds one trivial Antelope contract so the reusable compile workflow can produce wasm and abi, print SHA-256, and run the double-compile determinism check.

## Layout

- `contracts/src/sample.cpp` — `CONTRACT sample` with a single `hi` action.

## Usage

The self-test calls the reusable workflow with `working-directory: fixtures/contract-sample` and `contract-name: sample`. Compilation happens in CI inside the pinned WAX CDT image.

## Related

- `../README.md`
- `ADOPTING-CI.md`
