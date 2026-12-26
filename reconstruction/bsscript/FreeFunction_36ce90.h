// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function36ce90: GUESS(low)
// MapMarkerData::SetVisible: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MapMarkerData::GetHidden: CRASHLOGGER_PDB(59818@2026.10.24)
// MapMarkerData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MapMarkerData::Function190b40, Object310ea0, Object310ea0::Function310ea0, ObjectLists36ce90, ObjectLists36ce90::unk00, ObjectLists36ce90::lists, kMapMarkerChanged, MarkerChange36ce90, MarkerChange36ce90::refs, MarkerChange36ce90::skipHidden, MarkerChange36ce90::visible, MarkerChange36ce90::canTravel: GUESS(low)
// MapMarkerData::SetCanTravelTo: GUESS(low); the name the merged unit for 0x190b50 uses
// GetMapMarkerData301120: GUESS(low); the name the merged unit for 0x301120 uses, as a member of TESObjectREFR
#pragma once

#include "GameFunctions.h"

class MapMarkerData
{
public:
    void SetVisible(bool a_visible);          // compared callee: 0x190b10
    bool Function190b40() const;              // compared callee: 0x190b40
    void SetCanTravelTo(bool a_canTravelTo);  // compared callee: 0x190b50
    bool GetHidden() const;                   // compared callee: 0x190b80
};

// An object of the lists walked here; it hands out handles of references.
class Object310ea0
{
public:
    void Function310ea0(BSScrapArray<ObjectRefHandle>& a_refs, void* a_arg2);  // compared callee: 0x310ea0
};

// Two lists, picked by a truth value.
struct ObjectLists36ce90
{
    std::uint8_t            unk00[0x10];  // 00
    BSTArray<Object310ea0*> lists[2];     // 10
};

// Marks the map marker of the reference as changed; the meaning is a guess.
constexpr std::uint32_t kMapMarkerChanged = 0x80000000;

// The wanted state of the map markers and the array the handles are gathered in.
struct MarkerChange36ce90
{
    BSScrapArray<ObjectRefHandle> refs;        // 00
    std::int32_t                  skipHidden;  // 20
    std::int32_t                  visible;     // 24
    std::int32_t                  canTravel;   // 28
};

MapMarkerData* GetMapMarkerData301120(TESObjectREFR* a_ref);  // compared callee: 0x301120

void Function36ce90(ObjectLists36ce90* a_lists, bool a_second, MarkerChange36ce90* a_change);  // compared: 0x36ce90
