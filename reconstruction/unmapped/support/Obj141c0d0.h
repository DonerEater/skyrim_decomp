// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; what CopyableCallback1299450.h and its includes took from other sources, labelled there).
// Code origin: original stand-in types from the pinned image listing; the callback is the template's in CopyableCallback1299450.h.
// Obj141c0d0, Text141c0d0, Room, data, size, unk10, text, heap, length: GUESS(low) STANDIN; the program's own names are unknown
// CopyableCallback1299450, CallbackInfo1299450, Type, Params, MakeCopy, Clone: from unmapped/support/CopyableCallback1299450.h, labelled there
// bnet::CallbackParams: from unmapped/support/Callback.h, labelled there
#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include "CopyableCallback1299450.h"

// guess: a text with room for Room characters in place; longer text goes to the heap block.
template <std::size_t Room>
struct Text141c0d0
{
    // Starts empty.
    Text141c0d0() :
        length(0)
    {
        text[0] = 0;
        heap.clear();
    }

    std::vector<char> heap;        // 00
    std::uint64_t     length;      // 18
    char              text[Room];  // 20
};

// guess: the answer that this kind of request gives; it starts empty.
struct Obj141c0d0
{
    void*             data = nullptr;  // 00
    std::uint64_t     size = 0;        // 08
    std::uint16_t     unk10 = 0;       // 10
    Text141c0d0<0x50> text;            // 18
};
static_assert(sizeof(Obj141c0d0) == 0x88, "Obj141c0d0 size");

// This kind of request gives a text beside its answer.
template <>
struct CallbackInfo1299450<Obj141c0d0>
{
    using Type = Text141c0d0<0x200>;
};
static_assert(sizeof(CopyableCallback1299450<Obj141c0d0>::Params) == 0x2C0, "size of the parameters");
static_assert(sizeof(CopyableCallback1299450<Obj141c0d0>) == 0x340, "size of the callback");
