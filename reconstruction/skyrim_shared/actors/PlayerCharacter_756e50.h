// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; FNV sibling and F3 sibling bodies named by that header's origin check only, not opened; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0, get: declared and labelled in the included skyrim_shared/refs/BSPointerHandleLookup.h
// PlayerCharacter_756e50, Reference_756e50, ReferenceBase_756e50, TrackedEntry_756e50, RefPointer_756e50, RemoveTracked, entries, firstTracked, timer, handle, next, kEntryCount, kFreeLink, unk08: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class ReferenceBase_756e50
{
public:
    virtual ~ReferenceBase_756e50();

    std::uint8_t unk08[0x18];  // 08
};

// A reference whose handle count sits behind its first base.
class Reference_756e50 : public ReferenceBase_756e50, public BSHandleRefObject
{
};

using RefPointer_756e50 = BSPointerHandleSmartPointer<HandleManager17ebe0<Reference_756e50>>;

// One slot of a fixed list of up to fifteen tracked references, chained by index.
struct TrackedEntry_756e50
{
    float timer;                                // 00
    BSPointerHandle<Reference_756e50> handle;   // 04
    std::int32_t next;                          // 08
};
static_assert(sizeof(TrackedEntry_756e50) == 0xC, "TrackedEntry_756e50 size");

class PlayerCharacter_756e50
{
public:
    virtual ~PlayerCharacter_756e50();  // 00
    static constexpr std::int32_t kEntryCount = 15;
    static constexpr std::int32_t kFreeLink = 16;

    void RemoveTracked(std::int32_t a_index, Reference_756e50* a_ref);  // compared: 0x756e50

    std::uint8_t unk08[0x7E4];  // 08
    TrackedEntry_756e50 entries[kEntryCount];        // 7EC
    std::int32_t firstTracked;                       // 8A0
};
static_assert(offsetof(PlayerCharacter_756e50, firstTracked) == 0x8A0, "PlayerCharacter_756e50 firstTracked offset");
