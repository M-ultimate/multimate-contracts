//! Generates Rust code from the single source of truth in `contracts/proto`.
use std::path::PathBuf;

fn main() -> Result<(), Box<dyn std::error::Error>> {
    let root = PathBuf::from(env!("CARGO_MANIFEST_DIR")).join("../proto");
    let protos = [
        "multimate/common/v1/common.proto",
        "multimate/enrollment/v1/enrollment.proto",
        "multimate/agent/v1/agent.proto",
        "multimate/collector/v1/collector.proto",
        "multimate/events/v1/events.proto",
    ]
    .map(|p| root.join(p));

    // SAFETY: build scripts are single-threaded.
    unsafe { std::env::set_var("PROTOC", protoc_bin_vendored::protoc_bin_path()?) };
    tonic_prost_build::configure()
        .build_server(true)
        .build_client(true)
        .compile_protos(&protos, std::slice::from_ref(&root))?;
    println!("cargo:rerun-if-changed={}", root.display());
    Ok(())
}
