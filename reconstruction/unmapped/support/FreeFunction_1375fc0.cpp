// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1375fc0 Function1375fc0
// CI hash: 0x1375fc0 ?Function1375fc0@@YAXPEAXPEAUHttpContext_1375fc0@@IPEBXI@Z
// Adapted bodies: none.
#include "FreeFunction_1375fc0.h"

#include <algorithm>

namespace {
// Records the first non-zero WinHTTP error on a_ctx and triggers error cleanup.
inline void RecordError_1375fc0(HttpContext_1375fc0* a_ctx, std::uint32_t a_error)
{
    if (a_ctx->lastError == 0 && a_error != 0) {
        a_ctx->lastError = a_error;
        OnError_1375fc0(a_ctx);
    }
}
}  // namespace

// WinHTTP asynchronous status callback dispatching response, read, error, and handle-closing events.
void Function1375fc0(void*, HttpContext_1375fc0* a_ctx, std::uint32_t a_status, const void* a_info, std::uint32_t a_infoLen)
{
    if (!a_ctx) {
        return;
    }

    switch (a_status) {
    case 0x800:
        if (*static_cast<void* const*>(a_info) == a_ctx->handle) {
            a_ctx->active.store(false);
            a_ctx->handle = nullptr;
        }
        break;
    case 0x20000:
        OnHeaders_1375fc0(a_ctx);
        break;
    case 0x40000: {
        const std::uint32_t available = *static_cast<const std::uint32_t*>(a_info);
        const std::uint32_t pos = a_ctx->bytesRead;
        const std::uint32_t remaining = a_ctx->bufferSize - pos;
        if (remaining != 0) {
            const std::uint32_t toRead = std::min(available, remaining);
            if (!WinHttpReadData(a_ctx->handle, a_ctx->buffer + pos, toRead, nullptr)) {
                RecordError_1375fc0(a_ctx, GetLastError());
            }
        }
        break;
    }
    case 0x80000:
        OnReadComplete_1375fc0(a_ctx, a_infoLen);
        break;
    case 0x200000:
        RecordError_1375fc0(a_ctx, static_cast<const AsyncResult_1375fc0*>(a_info)->error);
        break;
    case 0x400000:
        if (!WinHttpReceiveResponse(a_ctx->handle, nullptr)) {
            RecordError_1375fc0(a_ctx, GetLastError());
        }
        break;
    default:
        break;
    }
}
