// Source exposure: mixed (sibling decompilation code; community headers, CrashLogger PDB names and layouts through FreeFunction_7badc0.h; the pinned image listing).
// Code origin: adapted in part from the sibling body cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x46c110 Function46c110
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_4_f4.cpp:127 (the check of one door of a search) (CC0-1.0)
// Adapted bodies: Function46c110
// status, limit, distance, targetDistance, lock, walkerLocation, teleport, destination, doorLocation: GUESS(low)
#include "FreeFunction_46c110.h"

// Takes the door as the one to go through if a_other can open it and reach the other side.
bool Function46c110(TESObjectREFR* a_reference, TESObjectREFR* a_other)
{
    if (!a_reference || a_reference->IsDeleted() || a_reference->IsTemporary() || a_reference->IsDisabled())
    {
        return false;
    }

    std::int32_t status = 0;
    if (!a_other || a_reference->GetBaseObject() == g_object31df298 || !a_reference->GetTeleportData())
    {
        return false;
    }

    // Goes on only if the door is far from the target, or nearer to a_other than to the target.
    const float limit = g_searchTarget31ec7c0 && g_searchTarget31ec7c0->IsInInteriorOrOutsideWorld() ? kInteriorDistance : kExteriorDistance;
    const float distance = a_reference->GetDistanceBetweenSquared(a_other, false, false);
    const float targetDistance = a_reference->GetDistanceBetweenSquared(g_searchTarget31ec7c0, false, false);
    if (!(targetDistance > limit * limit || targetDistance > distance))
    {
        return false;
    }

    const REFR_LOCK* lock = a_reference->GetLock();
    if (lock && lock->IsLocked() && !a_reference->IsAnOwner(a_other, true, false))
    {
        // A locked door is of use only with its key at hand.
        TESBoundObject* key = lock->key;
        if (!key || !a_other->Function68be80(key, 0, 1, 0, &status))
        {
            return false;
        }
    }

    const BSPathingLocation walkerLocation = g_pathing31df208->BuildFollowPath(a_other);
    const DoorTeleportData* teleport = a_reference->GetTeleportData();
    BGSWorldLocation        destination;
    Function191aa0(*teleport, destination);
    const BSPathingLocation doorLocation = g_pathing31df208->Function4d7630(destination);
    if (!g_pathing31df208->CanCreatePath(walkerLocation, doorLocation, nullptr))
    {
        return false;
    }

    g_foundDoor31ec7b0 = a_reference;
    return true;
}
