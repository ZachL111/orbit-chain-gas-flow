# Orbit Chain Gas Flow Walkthrough

The fixture is intentionally compact, so the review starts with the cases that pull farthest apart.

| Case | Focus | Score | Lane |
| --- | --- | ---: | --- |
| baseline | event finality | 153 | ship |
| stress | nonce pressure | 147 | ship |
| edge | settlement risk | 204 | ship |
| recovery | proof depth | 239 | ship |
| stale | event finality | 226 | ship |

Start with `recovery` and `stress`. They create the widest contrast in this repository's fixture set, which makes them better review anchors than the middle cases.

`recovery` is the optimistic case; use it to make sure the scoring path still rewards strong signal.
