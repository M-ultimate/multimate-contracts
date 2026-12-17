#!/usr/bin/env python3
"""Validates every machine-readable contract. Exit code 1 on the first failure."""
import json
import pathlib
import subprocess
import sys

import yaml
import jsonschema
from openapi_spec_validator import validate

ROOT = pathlib.Path(__file__).resolve().parents[1]


def main() -> int:
    validate(yaml.safe_load((ROOT / "openapi/multimate.v1.yaml").read_text()))
    print("openapi: ok")
    jsonschema.Draft202012Validator.check_schema(json.loads((ROOT / "schemas/plugin-manifest.v1.json").read_text()))
    print("plugin manifest schema: ok")
    codes = yaml.safe_load((ROOT / "errors/codes.yaml").read_text())["codes"]
    assert all(k.startswith("MU-") for k in codes), "error codes must start with MU-"
    caps = yaml.safe_load((ROOT / "capabilities/capabilities.yaml").read_text())["capabilities"]
    assert all(v["edition"] in ("standard", "enterprise") for v in caps.values())
    print(f"errors: {len(codes)} codes, capabilities: {len(caps)}: ok")
    subprocess.run(["cc", "-std=c99", "-Wall", "-Wextra", "-Werror", "-fsyntax-only", "-x", "c",
                    str(ROOT / "include/multimate_plugin.h")], check=True)
    print("C header: ok")
    return 0


if __name__ == "__main__":
    sys.exit(main())
