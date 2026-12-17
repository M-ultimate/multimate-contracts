.PHONY: check rust gen-go
check:
	python3 tools/check_contracts.py
	cd rust && cargo build && cargo clippy -- -D warnings

## gen-go: regenerate the committed Go stubs (needs protoc, protoc-gen-go, protoc-gen-go-grpc)
gen-go:
	protoc -I proto --go_out=gen/go --go_opt=paths=source_relative \
	  --go-grpc_out=gen/go --go-grpc_opt=paths=source_relative $$(find proto -name '*.proto')
	cd gen/go && go mod tidy
