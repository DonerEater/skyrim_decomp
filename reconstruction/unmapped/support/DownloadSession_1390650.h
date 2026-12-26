// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Mutex, data, UrlBuffer, unk00, unk08, unk10, CallbackHolder, RequestQueue, unk18, ResponseQueue, DownloadState, DownloadSession, owner, url, callback, firstMutex, firstQueue, unk58, secondMutex, secondQueue, unk1380, state: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

struct Mutex
{
    Mutex();  // callee at 0x13821d0

    void* data;  // 00
};
struct UrlBuffer
{
    UrlBuffer() : unk00(0), unk08(0), unk10(0) {}
    ~UrlBuffer();  // callee at 0x1390dc0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint16_t unk10;  // 10
};
struct CallbackHolder
{
    CallbackHolder() : unk00(0), unk08(0) {}
    ~CallbackHolder();  // callee at 0x13910f0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
struct RequestQueue
{
    RequestQueue() : unk00(0), unk08(0), unk10(0), unk18(0) {}
    ~RequestQueue();  // callee at 0x1307c90

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
struct ResponseQueue
{
    ResponseQueue() : unk00(0), unk08(0), unk10(0), unk18(0) {}
    ~ResponseQueue();  // callee at 0x1390bc0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
struct DownloadState
{
    DownloadState();  // callee at 0x12ed460

    std::uint64_t unk00;  // 00
};
struct DownloadSession
{
    explicit DownloadSession(void* a_owner);

    void*         owner;           // 0000
    UrlBuffer     url;             // 0008
    CallbackHolder callback;       // 0020
    Mutex         firstMutex;      // 0030
    RequestQueue  firstQueue;      // 0038
    std::uint8_t  unk58[0x1300];   // 0058
    Mutex         secondMutex;     // 1358
    ResponseQueue secondQueue;     // 1360
    std::uint8_t  unk1380[0x40];   // 1380
    DownloadState state;           // 13C0
};
