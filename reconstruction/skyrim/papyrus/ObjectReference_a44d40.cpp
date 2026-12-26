// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa44d40 papyrus::ObjectReference::AddToMap
// CI hash: 0xa44d40 ?AddToMap@ObjectReference@papyrus@@SAXPEAVVM@@IPEAVTESObjectREFR@@_N@Z
// Adapted bodies: papyrus::ObjectReference::AddToMap, from momusdigital/f4_decomp
// src/f4staging/f4blk_141400000_5_o2.cpp, revision ac7151ed, CC0-1.0.
#include "ObjectReference_a44d40.h"

#include <cstdio>

// Native: shows the map marker, tells the player, and opens it for fast travel when asked for.
void papyrus::ObjectReference::AddToMap(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, bool a_allowFastTravel)
{
    if (GetMapMarkerData301120(a_self)) {
        char              text[260];
        const char* const format = g_mapMarkerAddedFormat20ad220;
        sprintf_s(text, sizeof(text), format, GetMapMarkerData301120(a_self)->GetName190a90());
        ShowNotification991a30(text, nullptr, true);
        GetMapMarkerData301120(a_self)->SetVisible190b10(true);
        a_self->AddChange(kMapMarkerChange);
        if (a_allowFastTravel) {
            GetMapMarkerData301120(a_self)->SetCanTravelTo190b50(true);
        }
    } else {
        WritePapyrusLog(a_self, kText19ab0a8, a_vm, a_stackId, Severity::kError);
    }
}
