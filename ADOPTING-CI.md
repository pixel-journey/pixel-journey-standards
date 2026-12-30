# Adopting Pixel Journey CI

Copy a tiny caller workflow into the repository. The real checks live in this public standards repo and fail closed.

## Node / TypeScript

Copy `templates/ci-caller-node.yml` to `.github/workflows/ci.yml`.

```yaml
jobs:
  node:
    uses: pixel-journey/pixel-journey-standards/.github/workflows/reusable-node-ci.yml@main
    with:
      node-version: "22"
      working-directory: "."
```

The job checks out the caller, sets up Node with the npm cache, runs `npm ci`, then typecheck, lint, test, and build. Each of those four scripts runs only when it exists in `package.json`. Override the script names with `typecheck-script`, `lint-script`, `test-script`, and `build-script` when a repo uses different names.

`package.json` and `package-lock.json` must both be committed. `npm ci` is required. There is no `npm install` fallback.

## Contracts

Copy `templates/ci-caller-contract.yml` to `.github/workflows/contract.yml`.

```yaml
jobs:
  compile:
    uses: pixel-journey/pixel-journey-standards/.github/workflows/reusable-antelope-contract-compile.yml@main
    with:
      working-directory: "."
      source-glob: contracts/src/*.cpp
      determinism-check: true
```

The job uses the digest-pinned image `waxteam/cdt:v5.0.3wax02-v4.1.0@sha256:2408eacffecc3774a2157da22b9a0388d6b86e6d70d3e212c0aa78a86877346a`, checks out on the runner, installs `libz3-4` and `libxml2` in the container, compiles the configured sources, prints SHA-256 of the wasm and abi, and uploads those artifacts. If the repo calls this workflow and no sources compile, the job fails.

Optional contract inputs, both empty by default:

- `extra_include_dirs`: additional space-separated include directories, relative to `working-directory`. Each directory must exist.
- `extra_cdt_flags`: additional space-separated flags for `cdt-cpp`, applied to both compilation passes. Document any warning override with a comment in the caller.

- `cdt_system_includes`: optional boolean, default `false`. When `true`, CDT's own `eosiolib` headers are passed to clang as `-isystem`. Passing `-isystem` directly to `cdt-cpp` is not sufficient because `cdt-cpp` also adds those directories with `-I`. Warnings in the contract's own code remain errors.

## No-fallback rule

Reusable CI in this repo does not use `|| true`, `continue-on-error`, skipped required checks, or `npm ci || npm install`. A failed typecheck, lint, test, build, or compile fails the caller. Optional scripts that are absent from `package.json` are skipped in the log; they are not treated as a pass of a check that never ran, except for tests.

## Opting out of tests

A Node repo with no `test` script fails with a clear message. Silent passes are not allowed.

To opt out, set both inputs and write the reason in the caller:

```yaml
jobs:
  node:
    uses: pixel-journey/pixel-journey-standards/.github/workflows/reusable-node-ci.yml@main
    with:
      allow-missing-tests: true
      missing-tests-reason: "Docs-only package; behavior is covered by the contract compile job."
```

`missing-tests-reason` is also required if `run-test` is set to `false`. If a `test` script exists, tests still run unless `run-test` is false.

## Pinning and access

This repository is public, so other repositories in the org can call:

`pixel-journey/pixel-journey-standards/.github/workflows/<file>@main`

After `v1` is tagged on `main`, pin callers to `@v1` and move the tag only for compatible updates. Until that tag exists, `@main` is the documented line. A full commit SHA is the most stable pin.

The self-test workflow in this repo calls both reusable workflows against `fixtures/node-sample` and `fixtures/contract-sample`.
