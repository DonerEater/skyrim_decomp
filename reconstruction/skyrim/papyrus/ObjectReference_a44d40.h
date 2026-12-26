// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: the native is adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141400000_5_o2.cpp:95
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::ObjectReference::AddToMap: CRASHLOGGER_PDB(59818@2026.10.24)
// MapMarkerData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetMapMarkerData301120: GUESS(low); the merged skyrim_shared/conditions/ConditionFunctions_32fc80.h calls it GetMapMarkerData
// ShowNotification991a30: GUESS(low); the name the merged bsscript/Actor_9ff9b0.h uses
// MapMarkerData::GetName190a90, MapMarkerData::SetVisible190b10, MapMarkerData::SetCanTravelTo190b50, g_mapMarkerAddedFormat20ad220, kMapMarkerChange, kText19ab0a8, local and parameter names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "DelayFunctor_a48340.h"

extern const char  kText19ab0a8[];
extern const char* g_mapMarkerAddedFormat20ad220;

class MapMarkerData
{
public:
    const char* GetName190a90() const;               // compared callee: 0x190a90
    void        SetVisible190b10(bool a_visible);    // compared callee: 0x190b10
    void        SetCanTravelTo190b50(bool a_travel);  // compared callee: 0x190b50
};

MapMarkerData* GetMapMarkerData301120(const TESObjectREFR* a_ref);                                  // compared callee: 0x301120
void           ShowNotification991a30(const char* a_text, const char* a_sound, bool a_cancelIfAlreadyQueued);  // compared callee: 0x991a30

// The saved part of a reference that holds its map marker.
constexpr std::uint32_t kMapMarkerChange = 0x80000000;

namespace papyrus
{
    class ObjectReference
    {
    public:
        static void AddToMap(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, bool a_allowFastTravel);
    };
}
