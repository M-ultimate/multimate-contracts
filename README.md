<div align="center">

<img src=".github/assets/banner.svg" alt="M-Ultimate Eye of God — CONTRACTS" width="100%">

<img alt="status: v0.1-dev" src="https://img.shields.io/badge/status-v0.1--dev-00ff9c?style=for-the-badge&labelColor=0a0e14"> <img alt="licence: Apache-2.0" src="https://img.shields.io/badge/licence-Apache--2.0-5fafff?style=for-the-badge&labelColor=0a0e14"> <img alt="lang: Protobuf" src="https://img.shields.io/badge/lang-Protobuf-30363d?style=for-the-badge&labelColor=0a0e14"> <img alt="lang: OpenAPI" src="https://img.shields.io/badge/lang-OpenAPI-30363d?style=for-the-badge&labelColor=0a0e14"> <img alt="lang: WIT" src="https://img.shields.io/badge/lang-WIT-30363d?style=for-the-badge&labelColor=0a0e14"> <img alt="lang: C" src="https://img.shields.io/badge/lang-C-30363d?style=for-the-badge&labelColor=0a0e14&logo=c&logoColor=white"> <a href="https://github.com/M-ultimate/multimate-contracts/actions"><img alt="ci" src="https://img.shields.io/github/actions/workflow/status/M-ultimate/multimate-contracts/ci.yml?branch=main&style=for-the-badge&labelColor=0a0e14&label=ci"></a>

</div>

# multimate-contracts

multimate-contracts holds every wire format of M-Ultimate Eye of God: gRPC services, the REST API, the plugin manifest, the WASM and C plugin interfaces, error codes and edition capabilities. All other repositories generate their types from here and never define a protocol themselves.

- [Homepage](https://github.com/M-ultimate) | [Source Code Repository](https://github.com/M-ultimate/multimate-contracts) | [Documentation](https://github.com/M-ultimate/multimate-docs) | [Issues](https://github.com/M-ultimate/multimate-contracts/issues) | [Edit this page](https://github.com/M-ultimate/multimate-docs/blob/main/tools/readme_kit.py)

## Packages & Binaries

- [multimate-contracts](#multimate-contracts)
  - [check_contracts](#check_contracts)
- [multimate-proto](#multimate-proto)
- [multimate-contracts/gen/go](#multimate-contractsgengo)

---

## multimate-contracts

Protobuf, OpenAPI 3.1, JSON Schema, WIT, C ABI, error codes, capabilities. `SOURCE`

**Installed size:** `504 KB`  
**How to install:**

```bash
git clone https://github.com/M-ultimate/multimate-contracts
```

<details>
<summary><b>Dependencies:</b></summary>

- python3
- python3-yaml
- python3-jsonschema
- openapi-spec-validator (pip)
- gcc
- protobuf-compiler + protoc-gen-go + protoc-gen-go-grpc (only for `make gen-go`)

</details>

### check_contracts

Validates OpenAPI, the manifest schema, error codes, capabilities and the C header.

```console
root@kali:~# make check
openapi: ok
plugin manifest schema: ok
errors: 24 codes, capabilities: 36: ok
C header: ok
```

---

## multimate-proto

Rust types and gRPC stubs generated at build time from `proto/`. `LIBRARY`

**Installed size:** `library`  
**How to install:**

```bash
cargo add multimate-proto --git https://github.com/M-ultimate/multimate-contracts
```

<details>
<summary><b>Dependencies:</b></summary>

- rustc (stable)
- protoc (vendored by the build)

</details>

---

## multimate-contracts/gen/go

Go types and gRPC stubs, regenerated and committed by CI. `LIBRARY`

**Installed size:** `library`  
**How to install:**

```bash
go get github.com/M-ultimate/multimate-contracts/gen/go@main
```

<details>
<summary><b>Dependencies:</b></summary>

- golang >= 1.22
- google.golang.org/grpc
- google.golang.org/protobuf

</details>

---

## Ecosystem

| | repository | role |
|---|---|---|
| ◀ | [`multimate-contracts`](https://github.com/M-ultimate/multimate-contracts) | Single source of truth for every interface |
| 🟢 | [`multimate-core`](https://github.com/M-ultimate/multimate-core) | Control plane: PKI, mTLS, RBAC, hash-chained audit |
| 🟢 | [`multimate-agent`](https://github.com/M-ultimate/multimate-agent) | Zero-shell Linux agent over mutual TLS |
| 🟢 | [`multimate-collector`](https://github.com/M-ultimate/multimate-collector) | Agentless SNMPv3, Syslog and LLDP collection |
| 🟢 | [`multimate-console`](https://github.com/M-ultimate/multimate-console) | Web command center |
| 🟢 | [`multimate-cli`](https://github.com/M-ultimate/multimate-cli) | Command line for operators |
| 🟢 | [`multimate-plugin-sdk`](https://github.com/M-ultimate/multimate-plugin-sdk) | Build, sign and verify plugins |
| 🟢 | [`multimate-plugins-community`](https://github.com/M-ultimate/multimate-plugins-community) | Community plugins and examples |
| 🟢 | [`multimate-docs`](https://github.com/M-ultimate/multimate-docs) | Specification, decisions, diagrams |
| 🟢 | [`multimate-deployment`](https://github.com/M-ultimate/multimate-deployment) | Install, lab and end-to-end test |

## Responsible use

> [!WARNING]
> M-Ultimate Eye of God is a **governance and administration platform for infrastructure you own or are explicitly authorised to manage**. Discovery only targets declared ranges; every action is authenticated, approved and recorded in a hash-chained audit log. Using it against systems without authorisation is illegal and outside the scope of this project.

## Contributing

```text
[1] read CONTRIBUTING.md        [2] make check must pass
[3] sign the CLA (bot asks)    [4] vulnerabilities → SECURITY.md, never public issues
```

<div align="center"><sub><code>M-ULTIMATE // EYE OF GOD</code> · Apache-2.0 · <a href="https://github.com/M-ultimate">github.com/M-ultimate</a></sub></div>
