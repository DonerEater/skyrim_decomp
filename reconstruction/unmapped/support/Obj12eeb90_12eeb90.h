// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from the included FixedVector1281c90.h).
// Code origin: written from the pinned image listing; the container is that of the merged unmapped/support/FixedVector1281c90.h and the text that of the merged unmapped/support/ServiceRequest.h.
// SPDX-License-Identifier: CC0-1.0
// Obj12eeb90, CountedPart12eeb90, count, unk00000, unk00008, unk00018, unk00FD8, unk00FE0, unk21400, unk215E8, unk217D0, unk219B8: GUESS(low) STANDIN; only what the destruction shows is known
// TextPairs12eeb90: GUESS(low)
// FixedVector1281c90: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector1281c90.h
// InlineText, TextPair13766b0: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FixedVector1281c90.h"
#include "FreeFunction_13766b0.h"

// guess: a list with room for its elements in place, which need no destruction themselves.
struct CountedPart12eeb90
{
    // Forgets the elements.
    ~CountedPart12eeb90() { count = 0; }

    std::size_t   count;              // 000
    std::uint64_t unk00008[0x3C];     // 008
};
static_assert(sizeof(CountedPart12eeb90) == 0x1E8, "the distance between two parts");

// guess: room for 16; 16 pairs fill the space up to the next member.
using TextPairs12eeb90 = FixedVector1281c90<TextPair13766b0, 16>;
static_assert(sizeof(TextPairs12eeb90) == 0x20420, "TextPairs12eeb90 size");

// guess: the parts of a request that the caller sets, with a long text and up to 16 headers. ServiceRequestBase in ServiceRequest.h has a
// text with the same room at 0x3B8.
class Obj12eeb90
{
public:
    ~Obj12eeb90();  // compared: 0x12eeb90

    std::uint64_t              unk00000[3];  // 00000
    InlineText<wchar_t, 0x7D0> unk00018;     // 00018
    std::uint64_t              unk00FD8;     // 00FD8
    TextPairs12eeb90           unk00FE0;     // 00FE0
    CountedPart12eeb90         unk21400;     // 21400
    CountedPart12eeb90         unk215E8;     // 215E8
    CountedPart12eeb90         unk217D0;     // 217D0
    CountedPart12eeb90         unk219B8;     // 219B8
};
static_assert(offsetof(Obj12eeb90, unk00018) == 0x18, "Obj12eeb90::unk00018 offset");
static_assert(offsetof(Obj12eeb90, unk00FE0) == 0xFE0, "Obj12eeb90::unk00FE0 offset");
static_assert(offsetof(Obj12eeb90, unk21400) == 0x21400, "Obj12eeb90::unk21400 offset");
static_assert(offsetof(Obj12eeb90, unk219B8) == 0x219B8, "Obj12eeb90::unk219B8 offset");
