// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; through NiFormArray.h, sibling names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3b82f0 IdleFileEntry::IdleFileEntry
// 0x3b9ce0 TESIdleManager::AddEntry
// CI hash: 0x3b9ce0 ?AddEntry@TESIdleManager@@QEAAPEAVIdleFileEntry@@AEBVBSFixedString@@@Z
// Adapted bodies: none
#include "TESIdleManager_3b9ce0.h"

// Makes room in both arrays; each grows by one place at a time.
// NOTE: that is the step of a new array already. The original sets it again.
IdleFileEntry::IdleFileEntry(const BSFixedString& a_name) : name(a_name)
{
    idles.Reallot(g_nextActionIndex31e0170);
    idles.SetGrowStep(1);
    looseIdles.Reallot(1);
    looseIdles.SetGrowStep(1);
}

// Gives the entry with the name, and makes it first when there is none.
// NOTE: an empty name is never looked up, so each call with one makes a new entry and stores it. The original does it too.
IdleFileEntry* TESIdleManager::AddEntry(const BSFixedString& a_name)
{
    IdleFileEntry* entry = FindEntry(a_name);
    if (!entry) {
        entry = new IdleFileEntry(a_name);
        map.SetAt(a_name, entry);
    }
    return entry;
}
