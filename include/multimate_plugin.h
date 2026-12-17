/*
 * multimate_plugin.h - C ABI for M-Ultimate native extensions, API multimate.plugin/v1.
 *
 * Native extensions run inside the host process with its privileges. They are
 * risk level 5: exceptional, signed, and installed only after explicit approval.
 * Prefer the WASM interface (contracts/wit/multimate-plugin.wit) whenever possible.
 *
 * Rules
 *  - The host calls multimate_plugin_init() once and keeps the returned table.
 *  - All strings are UTF-8, NUL-terminated, and owned by whoever allocated them.
 *    Strings returned by the plugin stay valid until the next call to the same
 *    function or until shutdown.
 *  - Functions must be thread-safe unless MULTIMATE_PLUGIN_SINGLE_THREADED is set
 *    in `flags`.
 *  - New fields are only ever appended to the end of the structs; `struct_size`
 *    lets each side detect what the other knows.
 *
 * SPDX-License-Identifier: Apache-2.0
 */
#ifndef MULTIMATE_PLUGIN_H
#define MULTIMATE_PLUGIN_H

#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

#define MULTIMATE_PLUGIN_ABI_VERSION 1u

#if defined(_WIN32)
#  define MULTIMATE_EXPORT __declspec(dllexport)
#else
#  define MULTIMATE_EXPORT __attribute__((visibility("default")))
#endif

typedef enum mu_status {
    MU_OK = 0,
    MU_ERR_INVALID_ARGUMENT = 1,
    MU_ERR_PERMISSION_DENIED = 2,
    MU_ERR_NOT_FOUND = 3,
    MU_ERR_INTERNAL = 4,
    MU_ERR_UNSUPPORTED = 5
} mu_status;

typedef enum mu_health {
    MU_HEALTH_OK = 0,
    MU_HEALTH_DEGRADED = 1,
    MU_HEALTH_FAILING = 2
} mu_health;

typedef enum mu_log_level {
    MU_LOG_DEBUG = 0,
    MU_LOG_INFO = 1,
    MU_LOG_WARN = 2,
    MU_LOG_ERROR = 3
} mu_log_level;

#define MULTIMATE_PLUGIN_SINGLE_THREADED (1u << 0)

/* Services the host gives the plugin. */
typedef struct mu_host_api {
    uint32_t struct_size;
    uint32_t abi_version;
    void *host_ctx;
    void (*log)(void *host_ctx, mu_log_level level, const char *message);
    /* Writes a JSON asset into `out` (NUL-terminated). Requires `asset.read`. */
    mu_status (*get_asset_json)(void *host_ctx, const char *asset_id, char *out, size_t out_len);
} mu_host_api;

/* Event mirrored from multimate.events.v1.Event; `data_json` is Event.data. */
typedef struct mu_event {
    uint32_t struct_size;
    const char *id;
    const char *type;
    const char *subject;
    const char *data_json;
} mu_event;

/* Function table the plugin returns. */
typedef struct mu_plugin_api {
    uint32_t struct_size;
    uint32_t abi_version;
    uint32_t flags;
    const char *plugin_id;
    const char *version;
    /* Comma-separated capability list, e.g. "asset.read,network.read". */
    const char *capabilities;
    mu_health (*health)(const char **message_out);
    mu_status (*on_event)(const mu_event *evt);
    void (*shutdown)(void);
} mu_plugin_api;

/* Entry point. Returns NULL if the plugin refuses the host ABI. */
typedef const mu_plugin_api *(*multimate_plugin_init_fn)(const mu_host_api *host);

MULTIMATE_EXPORT const mu_plugin_api *multimate_plugin_init(const mu_host_api *host);

#ifdef __cplusplus
}
#endif

#endif /* MULTIMATE_PLUGIN_H */
