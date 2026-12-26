// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BSHandleRefObject, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// PlayerCharacter_756f90, RemoveEntriesFor, TrackedRef_756f90, TrackedRefBase_756f90, TrackedRefPtr_756f90, TrackedEntry_756f90, time, handle, next, entries, head, kEntryCount, kFreeEntry, unk00, unk08, prev, ref: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

struct TrackedRefBase_756f90
{
    virtual ~TrackedRefBase_756f90();  // 00

    std::uint8_t unk08[0x18];  // 08
};

struct TrackedRef_756f90 : TrackedRefBase_756f90, BSHandleRefObject
{
};

using TrackedRefPtr_756f90 = BSPointerHandleSmartPointer<HandleManager17ebe0<TrackedRef_756f90>>;

// One slot of a fixed list linked by index; a free slot links to kFreeEntry.
struct TrackedEntry_756f90
{
    float                              time;    // 00
    BSPointerHandle<TrackedRef_756f90> handle;  // 04
    std::int32_t                       next;    // 08
};

struct PlayerCharacter_756f90
{
    static constexpr std::int32_t kEntryCount = 15;
    static constexpr std::int32_t kFreeEntry = 16;

    void RemoveEntriesFor(TrackedRef_756f90* ref);

    std::uint8_t        unk00[0x7EC];
    TrackedEntry_756f90 entries[kEntryCount];  // 7EC
    std::int32_t        head;                  // 8A0
};
