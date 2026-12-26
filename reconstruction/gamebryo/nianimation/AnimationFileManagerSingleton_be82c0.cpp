// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbe82c0 AnimationFileManagerSingleton_be82c0::Request
// Adapted bodies: none.
#include "AnimationFileManagerSingleton_be82c0.h"

// Under its allocation context, collect the names from the source and, when that succeeds, queue
// them; returns the queued entry or nothing.
AnimationEntry_be82c0* AnimationFileManagerSingleton_be82c0::Request(std::uint32_t kind, void* first, void* second,
                                                                     void* third, NameSource_be82c0* source)
{
    AutoMemContext context(0x3A);
    NameArray_be82c0 names;
    AnimationEntry_be82c0* entry = nullptr;
    bool flag = false;
    if (source->CollectNames_bea4f0(names, flag)) {
        entry = Queue_be75d0(kind, names, nullptr, first, second, third, flag);
    }
    return entry;
}
