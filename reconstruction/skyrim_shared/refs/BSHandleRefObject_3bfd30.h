// Source exposure: mixed (community declarations; sibling sources; the pinned image listing).
// Code origin: stand-ins for the handle types of the merged skyrim_shared/refs/BSPointerHandleLookup.h, for the units that copy an NiPointer or build one from a plain pointer, which the NiPointer of that header cannot do; with the base class NiRefObject the type information gives; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSHandleRefObject::IncRefCount and BSHandleRefObject::DecRefCount follow skyrim_shared/refs/BSPointerHandleLookup.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 (BSHandleRefObject::IncRefCount)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 (BSHandleRefObject::DecRefCount)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/BSHandleRefObject.h:18 resembles BSHandleRefObject::IncRefCount (named by the origin check after the code was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140343840.cpp:19 resembles BSHandleRefObject::DecRefCount (named by the origin check after the code was written; CC0-1.0)
// BSHandleRefObject, BSHandleRefObject::DeleteThis, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, BSHandleRefObject::kRefCountMask, BSPointerHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandle::handle: STANDIN GUESS(low); named as in skyrim_shared/refs/BSPointerHandleLookup.h
#pragma once

#include <cstdint>
#include <intrin.h>

#include "../../gamebryo/nimain/NiObject_eeae90.h"

class BSHandleRefObject : public NiRefObject
{
public:
    ~BSHandleRefObject() override;  // 00
    void DeleteThis() override;     // 01

    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&_refCount));
    }

    void DecRefCount()
    {
        // the count is shared across threads
        if ((_InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount)) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr std::uint32_t kRefCountMask = 0x3FF;
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

template <class T>
class BSPointerHandle
{
public:
    std::uint32_t handle;  // 00
};
