// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations through the included header; the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtendedListeners, ExtendedListeners::activationListeners, ExtendedListeners::entityListeners: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpEntityActivationListener, hkpEntityListener: CRASHLOGGER_PDB(59818@2026.10.24)
// OwningSmallArrayb4c1a0, data, size, capacityAndFlags: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); hkSmallArray in the PDB, here with a destructor
// FreeElements, a_data, a_capacity, kCapacityMask, kNotOwned: GUESS(low)
// GetMemoryRouter, hkMemoryAllocator: from hkpCdBody_b3fce0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpEntityActivationListener;
class hkpEntityListener;

// Gives the storage of an array back to the heap of the calling thread.
template <class T>
inline void FreeElements(T* a_data, std::int32_t a_capacity)
{
    GetMemoryRouter().heap->BlockFree(a_data, a_capacity * static_cast<std::int32_t>(sizeof(T)));
}

// An array with a short size, which gives its storage back when it owns it.
template <class T>
struct OwningSmallArrayb4c1a0
{
    static constexpr std::int32_t kCapacityMask = 0x3FFF;
    static constexpr std::int32_t kNotOwned = 0x8000;

    ~OwningSmallArrayb4c1a0()
    {
        if ((capacityAndFlags & kNotOwned) == 0) {
            FreeElements(data, capacityAndFlags & kCapacityMask);
        }
    }

    T*            data;              // 00
    std::uint16_t size;              // 08
    std::uint16_t capacityAndFlags;  // 0A
};
static_assert(sizeof(OwningSmallArrayb4c1a0<void*>) == 0x10, "OwningSmallArrayb4c1a0 size");

// The listeners that only few entities have.
// RULE-EXCEPTION: R1, bshavok/hkpEntityCallbackUtil_b67fb0.h declares the same members without the destructor that is defined here.
struct ExtendedListeners
{
    ~ExtendedListeners();

    OwningSmallArrayb4c1a0<hkpEntityActivationListener*> activationListeners;  // 00
    OwningSmallArrayb4c1a0<hkpEntityListener*>           entityListeners;      // 10
};
static_assert(offsetof(ExtendedListeners, entityListeners) == 0x10, "ExtendedListeners::entityListeners offset");
