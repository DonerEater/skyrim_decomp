// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ShapeDispatcher_c07070, DispatchEntry_c07070, DispatchTable_c07070, DispatchContext_c07070, DispatchFn_c07070, Dispatch, handler, unk08, unk00, entries, table, kind, subType, unk02, unk28, unk2C, vec30, vec40, a_context: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class ShapeDispatcher_c07070;
struct DispatchContext_c07070;

using DispatchFn_c07070 = void (*)(ShapeDispatcher_c07070*, __m128*, DispatchContext_c07070*);

// One 0x90-byte handler slot in the dispatch table.
struct DispatchEntry_c07070
{
    DispatchFn_c07070 handler;      // 00
    std::uint8_t      unk08[0x88];  // 08
};
static_assert(sizeof(DispatchEntry_c07070) == 0x90, "DispatchEntry_c07070 size");

// Table of shape dispatch entries beginning at offset 0x1D00.
struct DispatchTable_c07070
{
    std::uint8_t         unk00[0x1D00];  // 00
    DispatchEntry_c07070 entries[1];     // 1D00
};
static_assert(offsetof(DispatchTable_c07070, entries) == 0x1D00, "DispatchTable_c07070::entries offset");

// Context holding a pointer to the dispatch table.
struct DispatchContext_c07070
{
    DispatchTable_c07070* table;  // 00
};

// Shape node that dispatches to a table handler based on its kind and sub-type.
class ShapeDispatcher_c07070
{
public:
    void Dispatch(DispatchContext_c07070* a_context);  // compared: 0xc07070

    std::uint8_t  kind;         // 00
    std::uint8_t  subType;      // 01
    std::uint8_t  unk02[0x26];  // 02
    float         unk28;        // 28
    std::uint32_t unk2C;        // 2C
    __m128        vec30;        // 30
    __m128        vec40;        // 40
};
static_assert(offsetof(ShapeDispatcher_c07070, unk28) == 0x28, "ShapeDispatcher_c07070::unk28 offset");
static_assert(offsetof(ShapeDispatcher_c07070, vec30) == 0x30, "ShapeDispatcher_c07070::vec30 offset");
static_assert(offsetof(ShapeDispatcher_c07070, vec40) == 0x40, "ShapeDispatcher_c07070::vec40 offset");
