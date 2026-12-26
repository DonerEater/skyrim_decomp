// Source exposure: mixed (community headers; the pinned image listing); bscore/AutoMemContext.h, bscore/BSSpinLock.h, leaves/BSTEventSource.h labelled there.
// Code origin: adapted from this project's reconstruction of 0x6a6cb0 (skyrim_shared/actors/Character_6a6cb0.cpp).
// Adapted bodies: adapted from this project's reconstruction of 0x6a6cb0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x6ae5c0 Owner6ae5c0::Function6ae5c0
// CI hash: 0x6ae5c0 ?Function6ae5c0@Owner6ae5c0@@QEAA_NPEAX@Z
#include "Owner6ae5c0.h"

// Queries the current animation graph for a value and says whether the object it holds passes a second test.
bool Owner6ae5c0::Function6ae5c0(void* a_arg)
{
    bool result = false;
    Value6ae5c0 value;
    std::uint8_t found = 0;
    {
        NiPointer<Object6a6cb0> object;
        if (holder38.Unk_02(object)) {
            Obj549320 query;
            query.unk00 = &value;
            query.unk08 = 0;
            Object6a6cb0* target = object._ptr;
            {
                AutoMemContext context(0x3A);
                event_source_send::BSAutoLock<BSSpinLock> lock(target->lock);
                if (target->index < target->count) {
                    query.Function549320(&target->GetEntries()[target->index].data);
                }
            }
            found = query.unk08;
        }
    }
    if (found) {
        void* held = value.Function3937d0();
        result = held && Function6ae3e0(held, a_arg);
    }
    return result;
}
