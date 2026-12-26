// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included header InlineText130c6e0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner13060a0, Function13060a0, SendRequest, Out13060a0, TextTag13060a0, CleanupGuard13060a0, FixedText13060a0, RequestBase13060a0, Request13060a0, Slot00, Unk00, Unk01, Unk02, State13060a0, Context13060a0, GetContext12fc5f0: GUESS(low)
// len, text, unk00, unk08, unk18, unk20, unk78, inlineText, unk298, unk2A0, unk2A8, text2B0, text4C0, unk6C8, flag6D0, unk6D1, cleanup, cleanupCtx, cleanupFn, peer, lock, readyB958, busyB959, state1A70, a_owner, a_request, req, state: GUESS(low)
// InlineText130c6e0: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../buffers/InlineText130c6e0.h"

struct TextTag13060a0;

struct CleanupGuard13060a0
{
    CleanupGuard13060a0() : cleanupCtx(nullptr), cleanupFn(nullptr) {}

    ~CleanupGuard13060a0()
    {
        if (cleanupFn) {
            cleanupFn(cleanupCtx);
        }
    }

    void* cleanupCtx;          // 00
    void (*cleanupFn)(void*);  // 08
};
static_assert(sizeof(CleanupGuard13060a0) == 0x10, "CleanupGuard13060a0 size");

template <std::size_t N>
struct FixedText13060a0
{
    FixedText13060a0() : len(0) { text[0] = 0; }

    std::uint64_t len;      // 00
    char          text[N];  // 08
};

struct RequestBase13060a0
{
    RequestBase13060a0() :
        unk78(-1),
        unk298(0),
        unk2A0(-1),
        unk6C8(0),
        flag6D0(0)
    {
    }

    virtual void Slot00();  // 00

    CleanupGuard13060a0                       cleanup;      // 008
    std::uint8_t                              unk18[0x60];  // 018
    std::int64_t                              unk78;        // 078
    InlineText130c6e0<0x1F7, TextTag13060a0>  inlineText;   // 080
    std::uint64_t                             unk298;       // 298
    std::int64_t                              unk2A0;       // 2A0
    std::uint64_t                             unk2A8;       // 2A8
    FixedText13060a0<0x208>                   text2B0;      // 2B0
    FixedText13060a0<0x200>                   text4C0;      // 4C0
    std::uint64_t                             unk6C8;       // 6C8
    std::uint8_t                              flag6D0;      // 6D0
    std::uint8_t                              unk6D1[0xF];  // 6D1
};

struct Request13060a0 : RequestBase13060a0
{
    void Slot00() override;  // 00
};
static_assert(offsetof(Request13060a0, cleanup) == 0x08, "cleanup offset");
static_assert(offsetof(Request13060a0, unk78) == 0x78, "unk78 offset");
static_assert(offsetof(Request13060a0, inlineText) == 0x80, "inlineText offset");
static_assert(offsetof(Request13060a0, unk298) == 0x298, "unk298 offset");
static_assert(offsetof(Request13060a0, unk2A0) == 0x2A0, "unk2A0 offset");
static_assert(offsetof(Request13060a0, text2B0) == 0x2B0, "text2B0 offset");
static_assert(offsetof(Request13060a0, text4C0) == 0x4C0, "text4C0 offset");
static_assert(offsetof(Request13060a0, unk6C8) == 0x6C8, "unk6C8 offset");
static_assert(offsetof(Request13060a0, flag6D0) == 0x6D0, "flag6D0 offset");
static_assert(sizeof(Request13060a0) == 0x6E0, "Request13060a0 size");

struct State13060a0
{
    std::uint8_t unk00[0xB958];  // 0000
    bool         readyB958;      // B958
    bool         busyB959;       // B959
};
static_assert(offsetof(State13060a0, readyB958) == 0xB958, "readyB958 offset");
static_assert(offsetof(State13060a0, busyB959) == 0xB959, "busyB959 offset");

struct Context13060a0
{
    std::uint8_t  unk00[0x1A70];  // 0000
    State13060a0* state1A70;      // 1A70
};
static_assert(offsetof(Context13060a0, state1A70) == 0x1A70, "state1A70 offset");

Context13060a0* GetContext12fc5f0();  // callee at 0x12fc5f0

class Owner13060a0;

// Handle returned for an async request (same layout as bnet::AsyncOperationProxy in PeerLink1284e80.h).
class Out13060a0
{
public:
    Out13060a0();                                                  // callee at 0x12ed570
    Out13060a0(Owner13060a0* a_owner, Request13060a0* a_request);  // callee at 0x12f6be0
    virtual void          Unk00();                                 // 00
    virtual float         Unk01();                                 // 01
    virtual std::uint64_t Unk02();                                 // 02
    virtual ~Out13060a0();                                         // 03

    std::uint64_t unk08;  // 08
    void*         peer;   // 10
    void*         lock;   // 18
    void*         unk20;  // 20
};
static_assert(sizeof(Out13060a0) == 0x28, "Out13060a0 size");

class Owner13060a0
{
public:
    Out13060a0 SendRequest(Request13060a0& a_request)
    {
        State13060a0* const state = GetContext12fc5f0()->state1A70;
        if (state && state->readyB958 && !state->busyB959) {
            return Out13060a0(this, &a_request);
        }
        return Out13060a0();
    }

    // Builds a result from a default request when the global state is ready and idle.
    Out13060a0 Function13060a0();  // compared: 0x13060a0
};
