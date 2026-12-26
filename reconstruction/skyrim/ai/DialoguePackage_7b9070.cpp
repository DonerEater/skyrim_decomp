// Source exposure: mixed (the run-time type information of the image; CrashLogger PDB names; community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing.
// 0x7b9070 DialoguePackage::LoadGame
// CI hash: 0x7b9070 ?LoadGame@DialoguePackage@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: the handle part follows CombatTargetSelector::Function861e80 (skyrim/ai/combat/CombatTargetSelector_861e80.cpp).
#include "DialoguePackage_7b9070.h"

// Reads the package back: two handles, a third one that was saved as the form of its reference, and two flags.
void DialoguePackage::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    TESPackage::LoadGame(a_buffer);
    Function442b40(a_buffer, &unkE8);
    Function442b40(a_buffer, &unkEC);
    {
        std::uint32_t formID = 0;
        a_buffer->ReadFormID(formID);
        TESObjectREFR* reference = dynamic_cast<TESObjectREFR*>(TESForm::LookupByID(formID));
        std::uint32_t handle;
        if (reference && (reference->BSHandleRefObject::unk08 & kRefCountMask7b9070) == 0) {
            handle = kNullHandle;
        } else {
            RefHandle7b9070 created;
            CreateRefHandle7b9070(&created, reference);
            handle = created.value;
        }
        unkE4 = handle;
    }
    a_buffer->LoadDataEndian(&unkF0, 1, 1);
    a_buffer->LoadDataEndian(&unkF1, 1, 1);
}
