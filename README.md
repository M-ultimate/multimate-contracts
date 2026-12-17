<div align="center">

<img src=".github/assets/banner.svg" alt="M-Ultimate Eye of God — CONTRACTS" width="100%">

<img alt="status v0.1-dev" src="https://img.shields.io/badge/status-v0.1--dev-00ff9c?style=for-the-badge&labelColor=0a0e14"> <img alt="licence Apache--2.0" src="https://img.shields.io/badge/licence-Apache--2.0-5fafff?style=for-the-badge&labelColor=0a0e14"> <img alt="lang Protobuf" src="https://img.shields.io/badge/lang-Protobuf-30363d?style=for-the-badge&labelColor=0a0e14"> <img alt="lang OpenAPI_3.1" src="https://img.shields.io/badge/lang-OpenAPI_3.1-30363d?style=for-the-badge&labelColor=0a0e14"> <img alt="lang WIT" src="https://img.shields.io/badge/lang-WIT-30363d?style=for-the-badge&labelColor=0a0e14"> <img alt="lang C_ABI" src="https://img.shields.io/badge/lang-C_ABI-30363d?style=for-the-badge&labelColor=0a0e14&logo=c&logoColor=white"> <a href="https://github.com/M-ultimate/multimate-contracts/actions"><img alt="CI" src="https://img.shields.io/github/actions/workflow/status/M-ultimate/multimate-contracts/ci.yml?branch=main&style=for-the-badge&labelColor=0a0e14&label=ci"></a>

**`multimate-contracts`** · Single source of truth for every interface

</div>

---

```console
┌──(root㉿eog)-[~/multimate-contracts]
└─# make check
[+] openapi: ok
[+] plugin manifest schema: ok
[+] errors: 24 codes, capabilities: 36: ok
[+] C header: ok
[+] multimate-proto (Rust) built
```

## ⟦ about ⟧

Every wire format of M-Ultimate Eye of God lives here. The other repositories generate their types from these files and never define a protocol themselves.

## ⟦ features ⟧

| | |
|---|---|
| **`gRPC`** | Enrollment, agent and collector services in `proto/multimate/*/v1` |
| **`REST`** | OpenAPI 3.1 spec of the public API used by the console and the CLI |
| **`Plugins`** | Manifest JSON Schema, WASM interface (WIT) and native C ABI |
| **`Errors`** | Stable `MU-<DOMAIN>-<NNN>` codes mapped to HTTP and gRPC |
| **`Editions`** | Declarative capabilities with their minimum edition |
| **`Bindings`** | Rust crate `multimate-proto` and Go module `gen/go` |

## ⟦ install ⟧

```bash
git clone https://github.com/M-ultimate/multimate-contracts
cd multimate-contracts && make check
```

## ⟦ usage ⟧

**[+]** Validate every contract

```bash
make check
```

**[+]** Regenerate the Go stubs

```bash
make gen-go
```

**[+]** Use from Rust

```bash
multimate-proto = { git = "https://github.com/M-ultimate/multimate-contracts" }
```

**[+]** Use from Go

```bash
go get github.com/M-ultimate/multimate-contracts/gen/go
```

## ⟦ layout ⟧

```text
proto/multimate/{common,enrollment,agent,collector,events}/v1
openapi/multimate.v1.yaml
schemas/plugin-manifest.v1.json
wit/multimate-plugin.wit
include/multimate_plugin.h
errors/codes.yaml
capabilities/capabilities.yaml
rust/   gen/go/   tools/
```

> [!NOTE]
> SemVer. Additive change → minor. Breaking change → new package version (`multimate.agent.v2`) and major release; `buf breaking` blocks it on every pull request.

## ⟦ ecosystem ⟧

| repo | role | |
|---|---|---|
| 🟢 [`multimate-contracts`](https://github.com/M-ultimate/multimate-contracts) | Single source of truth for every interface |  ◀ you are here |
| 🟢 [`multimate-core`](https://github.com/M-ultimate/multimate-core) | Control plane: PKI, mTLS, RBAC, hash-chained audit |  |
| 🟢 [`multimate-agent`](https://github.com/M-ultimate/multimate-agent) | Zero-shell Linux agent over mutual TLS |  |
| 🟢 [`multimate-collector`](https://github.com/M-ultimate/multimate-collector) | Agentless SNMPv3, Syslog and LLDP collection |  |
| 🟢 [`multimate-console`](https://github.com/M-ultimate/multimate-console) | Web command center |  |
| 🟢 [`multimate-cli`](https://github.com/M-ultimate/multimate-cli) | Command line for operators |  |
| 🟢 [`multimate-plugin-sdk`](https://github.com/M-ultimate/multimate-plugin-sdk) | Build, sign and verify plugins |  |
| 🟢 [`multimate-plugins-community`](https://github.com/M-ultimate/multimate-plugins-community) | Community plugins and examples |  |
| 🟢 [`multimate-docs`](https://github.com/M-ultimate/multimate-docs) | Specification, decisions, diagrams |  |
| 🟢 [`multimate-deployment`](https://github.com/M-ultimate/multimate-deployment) | Install, lab and end-to-end test |  |

## ⟦ responsible use ⟧

> [!WARNING]
> M-Ultimate Eye of God is a **governance and administration platform for infrastructure you own or are explicitly authorised to manage**. Discovery only targets declared ranges, every action is authenticated, approved and recorded in a hash-chained audit log. Using it against systems without authorisation is illegal and outside the scope of this project.

## ⟦ contribute ⟧

```text
[1] read CONTRIBUTING.md        [2] make check must pass
[3] sign the CLA (bot asks)    [4] security issues → SECURITY.md, never public issues
```

<div align="center">

<sub><code>M-ULTIMATE // EYE OF GOD</code> · Apache-2.0 · <a href="https://github.com/M-ultimate">github.com/M-ultimate</a></sub>

</div>
