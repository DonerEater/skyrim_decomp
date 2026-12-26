// Source exposure: mixed (the image's run-time type information; the pinned image listing).
// Code origin: adapted from its twin 0x192360 (unmapped/support/INISettingCollection_192360.cpp); class, offsets and item type from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// EscortActorPackageData: EXE_RTTI; guess: this function belongs to it, because it lies between the class's other members and uses the list its destructor empties at 0x20
// RemoveHandle, a_handle, unk00, handles: GUESS(low); the merged EscortActorPackageData_7b9740.h ends before the list
// ListNode78c2b0: from unmapped/support/ListNode78c2b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "ListNode78c2b0.h"

class EscortActorPackageData
{
public:
    void RemoveHandle(const std::uint32_t& a_handle);  // compared: 0x7b9630

    std::uint8_t   unk00[0x20];  // 00
    ListNode78c2b0 handles;      // 20
};
static_assert(offsetof(EscortActorPackageData, handles) == 0x20, "EscortActorPackageData::handles offset");
static_assert(sizeof(EscortActorPackageData) == 0x30, "the size its deleting destructor frees");
