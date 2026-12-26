// Source exposure: mixed (community declarations; the image's run-time type information, through the included headers; CrashLogger PDB names; through CombatBehaviorSavedData.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; the pinned image listing).
// Code origin: written from the pinned image listing; the function is declared in the merged header CombatBehaviorSavedData.h, and the table has the layout of the merged unit bscore/StaticHashMap_3253b0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// 0x855090 BGSLoadGameBuffer::LoadObject
// CI hash: 0x855090 ?LoadObject@BGSLoadGameBuffer@@QEAAPEAVCombatObject@@XZ
// Adapted bodies: none
#include "BGSLoadGameBuffer_855090.h"

// Reads the number of a combat object. Zero gives null. With the first bit set the object follows: its class number is read, an object
// of that class is made and listed under the number without the bit, and it reads itself. Otherwise the listed object is returned.
CombatObject* BGSLoadGameBuffer::LoadObject()
{
    CombatObject* object = nullptr;
    std::uint32_t id = 0;
    LoadValue(id);
    if (id) {
        if (id & kFirstTimeBit) {
            std::uint32_t type = 0;
            LoadValue(type);
            object = CombatCreators855090::GetSingleton().Create(type);
            SavedCombatObjects855090::Get()->Add(id & ~kFirstTimeBit, object);
            // NOTE: original calls the object without a null check, although no creator may be registered for the class
            object->LoadGame(this);
        } else {
            object = SavedCombatObjects855090::Get()->Find(id);
        }
    }
    return object;
}
