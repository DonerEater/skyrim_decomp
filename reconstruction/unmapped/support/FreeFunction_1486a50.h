// Source exposure: mixed (type names of the executable and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Event_1486a50, FmtBuf_1486a50, Listener_1486a50: GUESS(low) STANDIN
// kStr_1b20e20, kStr_1b20e38, Function1486700, Function13e3000, Function147b3c0, Function1483810, Function1487350, Function128d960: GUESS(low)
// requestId, response, result, info, unk18, unk68, unk70, unk100, unk104, unk120, len, buf: GUESS(low)
// PrimaryBase130a390, flag11, Slot04, HeapBlock, InlineText, void_t: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "Callback.h"
#include "Object130a390.h"
#include "ServiceRequest.h"

struct Event_1486a50
{
    std::uint64_t            requestId;  // 00
    bnet_std::void_t         response;   // 08
    std::uint64_t            result;     // 10
    InlineText<char, 0x200>  info;       // 18
};
static_assert(offsetof(Event_1486a50, result) == 0x10, "Event_1486a50::result offset");
static_assert(offsetof(Event_1486a50, info) == 0x18, "Event_1486a50::info offset");

struct FmtBuf_1486a50 : HeapBlock<char>
{
    // Initializes an empty inline format buffer.
    FmtBuf_1486a50() : len(0)
    {
        buf[0] = 0;
        Clear();
    }

    // Returns the active formatted string buffer.
    const char* data() const { return capacityEnd != begin ? begin : buf; }

    FmtBuf_1486a50& Function128d960(const char* a_fmt, ...);  // 0x128d960

    std::size_t len;    // 18
    char buf[0x80];     // 20
};
static_assert(offsetof(FmtBuf_1486a50, buf) == 0x20, "FmtBuf_1486a50::buf offset");

extern const char kStr_1b20e20[];  // data at 0x1b20e20
extern const char kStr_1b20e38[];  // data at 0x1b20e38

std::uint64_t Function13e3000(std::int32_t a_code);
bool Function147b3c0(void* a_obj);

class Listener_1486a50 : public PrimaryBase130a390
{
public:
    void Receive(Event_1486a50&& a_event);  // compared: 0x1486a50
    void Function1486700(std::uint64_t a_result, const char* a_text);
    void Function1483810();
    void Function1487350();

    std::uint8_t unk18[0x50];  // 18
    void* unk68;               // 68
    std::uint8_t unk70[0x90];  // 70
    std::int32_t unk100;       // 100
    std::uint8_t unk104[0x1C]; // 104
    std::uint64_t unk120;      // 120
};
static_assert(offsetof(Listener_1486a50, unk68) == 0x68, "Listener_1486a50::unk68 offset");
static_assert(offsetof(Listener_1486a50, unk100) == 0x100, "Listener_1486a50::unk100 offset");
static_assert(offsetof(Listener_1486a50, unk120) == 0x120, "Listener_1486a50::unk120 offset");
