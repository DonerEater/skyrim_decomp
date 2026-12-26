// Source exposure: mixed (community headers through hkOwnedArraybd85e0.h; CrashLogger PDB names and layouts through hkMemoryAllocator_aaa830.h; names from a sibling symbol file through hkArrayUtil.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ObjectSlotbd8810, object: GUESS(low)
#pragma once

#include <cstdint>

#include "hkOwnedArraybd85e0.h"
#include "hkReferencedObject_aa26b0.h"

// An element that holds a reference to a shared object beside another value.
struct ObjectSlotbd8810
{
    ~ObjectSlotbd8810()
    {
        if (object) {
            object->RemoveReference();
        }
        object = nullptr;
    }

    hkReferencedObject* object;  // 00
    std::uint64_t       unk08;   // 08
};
static_assert(sizeof(ObjectSlotbd8810) == 0x10, "ObjectSlotbd8810 size");
