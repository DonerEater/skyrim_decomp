// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorSearch.h, CommonLibSSE-NG declarations, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code).
// Code origin: written from the pinned image listing; the way a reference is read follows the merged unit skyrim_shared/saveload/TempLoadGameBuffer_17a940
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8c8a30 CombatBehaviorSearchInvestigateDoor::LoadGame
// CI hash: 0x8c8a30 ?LoadGame@CombatBehaviorSearchInvestigateDoor@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: TempLoadGameBuffer::Function17a940, from skyrim_shared/saveload/TempLoadGameBuffer_17a940.cpp
#include "CombatBehaviorSearchInvestigateDoor_8c8a30.h"

// Reads the object, the timer and the door. A door that nothing refers to is stored as the null handle.
void CombatBehaviorSearchInvestigateDoor::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    object00 = a_buffer->LoadObject();
    timer.LoadGame(a_buffer);
    std::uint32_t formId = 0;
    a_buffer->ReadFormID(formId);
    TESObjectREFR* const refr = dynamic_cast<TESObjectREFR*>(TESForm::LookupFormById(formId));
    if (refr && (refr->refCount & kRefCountMask) == 0) {
        door = kNullHandle;
    } else {
        const ObjectRefHandle handle(refr);
        door = handle;
    }
}
