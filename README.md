# multimate-contracts

**Source of truth for every interface of M-Ultimate Eye of God.** All other repositories
generate their types from here and never define wire formats themselves.

| Path | Format | Consumers |
|---|---|---|
| `proto/multimate/*/v1` | Protobuf + gRPC | core, agent, collector |
| `openapi/multimate.v1.yaml` | OpenAPI 3.1 | console, cli, external integrations |
| `schemas/plugin-manifest.v1.json` | JSON Schema 2020-12 | plugin-sdk, core plugin manager |
| `wit/multimate-plugin.wit` | WASM Component Model | WASM plugins |
| `include/multimate_plugin.h` | C ABI | native plugins |
| `errors/codes.yaml` | YAML | every component (`MU-*` codes) |
| `capabilities/capabilities.yaml` | YAML | edition and licence checks |
| `rust/` | crate `multimate-proto` | Rust consumers |
| `gen/go/` | module `github.com/M-ultimate/multimate-contracts/gen/go` | Go consumers |

## Versioning

SemVer. Additive changes: minor. Breaking changes: a new package version (`multimate.agent.v2`)
and a major release. `buf breaking` enforces it on every pull request.

```bash
make check     # validates OpenAPI, schemas, YAML, C header; builds the Rust crate
make gen-go    # regenerates gen/go
```

Licence: Apache-2.0.
