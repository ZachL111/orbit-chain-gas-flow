# orbit-chain-gas-flow

`orbit-chain-gas-flow` is a C project in blockchain tooling. Its focus is to implement a C blockchain tooling project for gas simulation kernel, using seeded input scenarios and deterministic summary checks.

## Purpose

This is intentionally local and self-contained so it can be inspected without credentials, services, or seeded history.

## Orbit Chain Gas Flow Review Notes

The first comparison I would make is `proof depth` against `nonce pressure` because it shows where the rule is most opinionated.

## What Is Covered

- `fixtures/domain_review.csv` adds cases for event finality and nonce pressure.
- `metadata/domain-review.json` records the same cases in structured form.
- `config/review-profile.json` captures the read order and the two review questions.
- `examples/orbit-chain-gas-walkthrough.md` walks through the case spread.
- The C code includes a review path for `proof depth` and `nonce pressure`.
- `docs/field-notes.md` explains the strongest and weakest cases.

## Implementation Notes

The repository has two validation layers: the original compact policy fixture and the domain review fixture. They are separate so one can change without hiding failures in the other.

The C implementation avoids hidden state so fixture changes are easy to reason about.

## Command

```powershell
powershell -NoProfile -ExecutionPolicy Bypass -File scripts/verify.ps1
```

## Audit Path

The verifier is intentionally local. It should fail if the fixture score math, lane assignment, or language-specific test drifts.

## Limits

No external service is required. A deeper version would add more negative cases and a clearer boundary around invalid input.
