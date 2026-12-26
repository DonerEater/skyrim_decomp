// Source exposure: mixed (this project's unit for 0x153290; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// ModelList25d980, CloneTask25d980: GUESS(low) STANDIN
// capacity, unk04, Elem153290, heap, local, size, Function25d980, unk00, unk50, unk54, models, count, i, list, ResourceMgr153290, manager, g_mgr153290, model, entry, state, GetState, tries, done, subD0, Func152b50, Func0ecd910: GUESS(low)
#pragma once

#include "unmapped/support/FreeFunction_153290.h"

#include <cstdint>

// guess: a list of models with room for 1 in place.
struct ModelList25d980
{
    std::int32_t capacity;  // 00; negative while the elements are in place
    std::uint32_t unk04;  // 04
    union
    {
        Elem153290* heap;
        Elem153290 local[1];
    };                   // 08
    std::uint32_t size;  // 18
};

class CloneTask25d980
{
public:
    void Function25d980();

    std::uint8_t    unk00[0x50];  // 00
    std::uint32_t   unk50;        // 50
    std::uint32_t   unk54;        // 54
    ModelList25d980 models;       // 58
};
