// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1375e80 Function1375e80
// Adapted bodies: none
#include "FreeFunction_1375e80.h"

// Handles asynchronous HTTP status callbacks for request sending, writes, reads, headers, errors, and handle close.
void Function1375e80(Request_1375e80* a_self, std::uint32_t a_status, const void* a_statusInfo, std::uint32_t a_statusInfoLen)
{
    constexpr std::uint32_t kStatusHandleClosing       = 0x00000800u;
    constexpr std::uint32_t kStatusSendRequestComplete = 0x00020000u;
    constexpr std::uint32_t kStatusWriteComplete       = 0x00040000u;
    constexpr std::uint32_t kStatusReadComplete        = 0x00080000u;
    constexpr std::uint32_t kStatusRequestError        = 0x00200000u;
    constexpr std::uint32_t kStatusHeadersAvailable    = 0x00400000u;

    switch (a_status) {
    case kStatusHandleClosing:
        if (*static_cast<void* const*>(a_statusInfo) == a_self->requestHandle218) {
            a_self->activeFlag11E9.store(false);
            a_self->requestHandle218 = nullptr;
        }
        break;

    case kStatusSendRequestComplete:
        a_self->OnSendRequestComplete_1375500();
        break;

    case kStatusWriteComplete:
        a_self->OnWriteComplete(*static_cast<const std::uint32_t*>(a_statusInfo));
        break;

    case kStatusReadComplete:
        a_self->OnReadComplete_13757f0(a_statusInfoLen);
        break;

    case kStatusRequestError:
        a_self->RecordError(static_cast<const AsyncResult_1375e80*>(a_statusInfo)->error08);
        break;

    case kStatusHeadersAvailable:
        if (!WinHttpReceiveResponse_1375e80(a_self->requestHandle218, nullptr)) {
            a_self->RecordError(GetLastError_1375e80());
        }
        break;

    default:
        break;
    }
}
