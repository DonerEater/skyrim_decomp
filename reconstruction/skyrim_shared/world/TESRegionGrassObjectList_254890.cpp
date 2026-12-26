// Source exposure: mixed (the executable's RTTI; community declarations; CrashLogger PDB names; sibling-build symbol names; sibling game-code declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the removal follows pull request 4148, commit 45c50e6b17, skyrim_shared/world/TESRegionObjectList_2588d0.cpp (same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESRegionGrassObjectList::Function254890, from TESRegionObjectList::Function2588d0 of pull request 4148, commit 45c50e6b17, skyrim_shared/world/TESRegionObjectList_2588d0.cpp (same contributor, MIT)
// 0x254890 TESRegionGrassObjectList::Function254890
// 0x2549f0 TESRegionGrassObjectList::Function2549f0
#include "TESRegionGrassObjectList_254890.h"

// Takes the listed object with the same two forms as the given one out of the list and deletes it when the list owns
// its objects. Returns false when the given object is null or has no first form, or when the list has no such object.
bool TESRegionGrassObjectList::Function254890(TESRegionGrassObject* a_grassObject)
{
    if (!a_grassObject || !a_grassObject->Slot02()) {
        return false;
    }
    TESRegionGrassObject* const listed =
        Function254c30(a_grassObject->Slot02()->formID, a_grassObject->Slot03() ? a_grassObject->Slot03()->formID : -1);
    if (!listed) {
        return false;
    }
    Remove(listed, nullptr, nullptr);
    --iCount;
    if (bOwnsTESRegionGrassObjectMemory) {
        delete listed;
    }
    return true;
}

// Does the same for the listed object with the two given form numbers.
bool TESRegionGrassObjectList::Function2549f0(std::int32_t a_formID, std::int32_t a_otherFormID)
{
    TESRegionGrassObject* const sought = Function254c30(a_formID, a_otherFormID);
    if (!sought) {
        return false;
    }
    return Function254890(sought);
}
