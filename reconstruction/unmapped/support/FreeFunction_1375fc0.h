// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AsyncResult_1375fc0, HttpContext_1375fc0, OnError_1375fc0, OnHeaders_1375fc0, OnReadComplete_1375fc0, Function1375fc0: GUESS(low)
// WinHttpReadData, WinHttpReceiveResponse, GetLastError: OBSERVED; Win32/WinHTTP imports
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

extern "C" {
__declspec(dllimport) unsigned long __stdcall GetLastError();
__declspec(dllimport) std::int32_t __stdcall WinHttpReadData(void* a_request, void* a_buffer, std::uint32_t a_bytesToRead, std::uint32_t* a_bytesRead);
__declspec(dllimport) std::int32_t __stdcall WinHttpReceiveResponse(void* a_request, void* a_reserved);
}

struct AsyncResult_1375fc0 {
    std::uint64_t result;  // 0x00
    std::uint32_t error;   // 0x08
};
static_assert(offsetof(AsyncResult_1375fc0, error) == 0x08, "error offset");

struct HttpContext_1375fc0 {
    std::uint8_t unk00[0x180];     // 0x0000
    std::uint8_t* buffer;          // 0x0180
    std::uint32_t bufferSize;      // 0x0188
    std::uint8_t unk18C[0x8C];     // 0x018C
    void* handle;                  // 0x0218
    std::uint32_t bytesRead;       // 0x0220
    std::uint32_t lastError;       // 0x0224
    std::uint8_t unk228[0x0FC1];   // 0x0228
    std::atomic<bool> active;      // 0x11E9
};
static_assert(offsetof(HttpContext_1375fc0, buffer) == 0x180, "buffer offset");
static_assert(offsetof(HttpContext_1375fc0, bufferSize) == 0x188, "bufferSize offset");
static_assert(offsetof(HttpContext_1375fc0, handle) == 0x218, "handle offset");
static_assert(offsetof(HttpContext_1375fc0, bytesRead) == 0x220, "bytesRead offset");
static_assert(offsetof(HttpContext_1375fc0, lastError) == 0x224, "lastError offset");
static_assert(offsetof(HttpContext_1375fc0, active) == 0x11E9, "active offset");

void OnError_1375fc0(HttpContext_1375fc0* a_ctx);                            // callee at 0x1375120
void OnHeaders_1375fc0(HttpContext_1375fc0* a_ctx);                          // callee at 0x1375500
void OnReadComplete_1375fc0(HttpContext_1375fc0* a_ctx, std::uint32_t a_len); // callee at 0x13757f0

// WinHTTP asynchronous status callback dispatching response, read, error, and handle-closing events.
void Function1375fc0(void* a_internet, HttpContext_1375fc0* a_ctx, std::uint32_t a_status, const void* a_info, std::uint32_t a_infoLen);  // compared: 0x1375fc0
