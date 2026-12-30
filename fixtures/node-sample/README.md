# fixtures/node-sample

**Node fixture used to prove `reusable-node-ci.yml`.**

## Purpose

This package gives the reusable Node workflow a committed lockfile, a typecheck script, one Vitest test, and a build script.

## Usage

From the repository root, the self-test calls the reusable workflow with `working-directory: fixtures/node-sample`.

Local check:

```bash
cd fixtures/node-sample
npm ci
npm run typecheck
npm test
npm run build
```

## Key decisions

The fixture omits a lint script on purpose so the reusable workflow's "run only if the script exists" path is exercised. Tests are present, so the missing-test failure path is not used here.

## Related

- `../README.md`
- `ADOPTING-CI.md`
