// Source exposure: mixed (community headers; the pinned image listing); skyrim_shared/actors/Character_6a6cb0.h, unmapped/support/Obj549320.h, unmapped/support/Objeb1100.h, bscore/AutoMemContext.h, bscore/BSSpinLock.h, leaves/BSTEventSource.h labelled there.
// Code origin: adapted from this project's reconstruction of 0x6a6cb0 (skyrim_shared/actors/Character_6a6cb0.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner6ae5c0, Function6ae5c0, Function6ae3e0, Value6ae5c0, Function3937d0, unk00, holder38, data, a_arg, a_value: GUESS(low)
// DataA549320, Function549320, Obj549320: from unmapped/support/Obj549320.h; Objeb1100: from unmapped/support/Objeb1100.h; AutoMemContext: from bscore/AutoMemContext.h; BSSpinLock: from bscore/BSSpinLock.h; event_source_send, BSAutoLock: from leaves/BSTEventSource.h; GetEntries, Holder6a6cb0, Unk_02, NiPointer, Object6a6cb0, _ptr, count, index, lock: from skyrim_shared/actors/Character_6a6cb0.h, labelled there
// context, found, held, object, query, result, target, value: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>

#include "../../unmapped/support/Obj549320.h"
#include "../../unmapped/support/Objeb1100.h"
#include "Character_6a6cb0.h"

// The value that the query fills in.
struct Value6ae5c0 : Objeb1100
{
    // guess: Returns the object the value holds, or null.
    void* Function3937d0();

    void* data = nullptr;  // 00
};

class Owner6ae5c0
{
public:
    // Queries the current animation graph for a value and says whether the object it holds passes a second test.
    bool Function6ae5c0(void* a_arg);  // compared: 0x6ae5c0

    // guess: The second test on the object found.
    bool Function6ae3e0(void* a_value, void* a_arg);

    std::uint8_t unk00[0x38];  // 00
    Holder6a6cb0 holder38;     // 38
};
static_assert(offsetof(Owner6ae5c0, holder38) == 0x38, "holder38 offset");
