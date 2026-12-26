// Source exposure: mixed (community declarations through the included GRefCountNTSImpl.h; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Countedd1c4e0, Countedd1c4e0::AddRef: GUESS(low) STANDIN; the object behind the pointer is not identified, only that its count is at 0x08
// Refd1c4e0, object, unk08, a_object, a_value: GUESS(low) STANDIN; the owner is not identified, filed under Scaleform by its place among that library's functions
// GRefCountNTSImpl, GRefCountImplCore, _refCount: from thirdparty/scaleform/GRefCountNTSImpl.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "GRefCountNTSImpl.h"

// An object with a reference count.
class Countedd1c4e0 : public GRefCountNTSImpl
{
public:
    // Counts one more reference.
    void AddRef() { ++_refCount; }
};

// A counted pointer and a number that belongs to it.
class Refd1c4e0
{
public:
    Refd1c4e0(Countedd1c4e0* a_object, std::uint32_t a_value);  // compared: 0xd1c4e0

    Countedd1c4e0* object;  // 00
    std::uint32_t  unk08;   // 08
};
static_assert(offsetof(Refd1c4e0, unk08) == 0x8, "Refd1c4e0::unk08 offset");
static_assert(sizeof(Refd1c4e0) == 0x10, "Refd1c4e0 size");
