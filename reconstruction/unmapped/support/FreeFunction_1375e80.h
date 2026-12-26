// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AsyncResult_1375e80, Request_1375e80, WinHttpWriteData_1375e80, WinHttpReceiveResponse_1375e80: GUESS(low)
// GetLastError_1375e80, Function1375e80: GUESS(low)
#pragma once

#include <algorithm>
#include <atomic>
#include <cstddef>
#include <cstdint>

extern "C" {
__declspec(dllimport) int __stdcall WinHttpWriteData_1375e80(void* a_request, const void* a_buffer, std::uint32_t a_bytesToWrite, std::uint32_t* a_bytesWritten);  // IAT at 0x17c8ad0
__declspec(dllimport) int __stdcall WinHttpReceiveResponse_1375e80(void* a_request, void* a_reserved);                                                              // IAT at 0x17c8ae8
__declspec(dllimport) std::uint32_t __stdcall GetLastError_1375e80();                                                                                               // IAT at 0x17c8290
}

struct AsyncResult_1375e80
{
    std::uintptr_t result00;  // 00
    std::uint32_t  error08;   // 08
};
static_assert(offsetof(AsyncResult_1375e80, error08) == 0x08, "AsyncResult_1375e80::error08 offset");

struct Request_1375e80
{
    void OnError_1375120();                             // callee at 0x1375120
    void OnSendRequestComplete_1375500();               // callee at 0x1375500
    void OnReadComplete_13757f0(std::uint32_t a_size);  // callee at 0x13757f0

    void RecordError(std::uint32_t a_error)
    {
        if (errorCode224 == 0 && a_error != 0) {
            errorCode224 = a_error;
            OnError_1375120();
        }
    }

    void OnWriteComplete(std::uint32_t a_maxChunk)
    {
        const std::uint32_t remaining = bodySize188 - bytesWritten220;
        if (remaining != 0) {
            const std::uint32_t toWrite = (std::min)(a_maxChunk, remaining);
            if (!WinHttpWriteData_1375e80(requestHandle218, bodyData180 + bytesWritten220, toWrite, nullptr)) {
                RecordError(GetLastError_1375e80());
            }
        }
    }

    std::uint64_t       unk00[48];           // 000
    const std::uint8_t* bodyData180;         // 180
    std::uint32_t       bodySize188;         // 188
    std::uint32_t       unk18C;              // 18C
    std::uint64_t       unk190[17];          // 190
    void*               requestHandle218;    // 218
    std::uint32_t       bytesWritten220;     // 220
    std::uint32_t       errorCode224;        // 224
    std::uint8_t        unk228[0x11E9 - 0x228];  // 228
    std::atomic<bool>   activeFlag11E9;      // 11E9
};
static_assert(offsetof(Request_1375e80, bodyData180) == 0x180, "Request_1375e80::bodyData180 offset");
static_assert(offsetof(Request_1375e80, bodySize188) == 0x188, "Request_1375e80::bodySize188 offset");
static_assert(offsetof(Request_1375e80, requestHandle218) == 0x218, "Request_1375e80::requestHandle218 offset");
static_assert(offsetof(Request_1375e80, bytesWritten220) == 0x220, "Request_1375e80::bytesWritten220 offset");
static_assert(offsetof(Request_1375e80, errorCode224) == 0x224, "Request_1375e80::errorCode224 offset");
static_assert(offsetof(Request_1375e80, activeFlag11E9) == 0x11E9, "Request_1375e80::activeFlag11E9 offset");

void Function1375e80(Request_1375e80* a_self, std::uint32_t a_status, const void* a_statusInfo, std::uint32_t a_statusInfoLen);  // compared: 0x1375e80
