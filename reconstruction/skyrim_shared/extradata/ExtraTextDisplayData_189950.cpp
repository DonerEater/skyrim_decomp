// Source exposure: mixed (community headers; CrashLogger PDB names through the shared headers; sibling sources; merged units; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_0_f4.cpp:499
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x189950 ExtraTextDisplayData::LoadGame
// Adapted bodies: ExtraTextDisplayData::LoadGame from the cited CC0 sibling, without its flags and text pairs, which this game does not read here.
#include "ExtraTextDisplayData_189950.h"

// Reads the message, the quest and the owner instance of a shown name from a saved game, and the name itself when it is a custom one.
void ExtraTextDisplayData::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer)
{
    std::uint32_t formID = 0;
    apLoadGameBuffer->ReadFormID(formID);
    displayNameText = dynamic_cast<BGSMessage*>(TESForm::LookupByID(formID));

    formID = 0;
    apLoadGameBuffer->ReadFormID(formID);
    ownerQuest = dynamic_cast<TESQuest*>(TESForm::LookupByID(formID));

    apLoadGameBuffer->LoadDataEndian(&ownerInstance, sizeof(ownerInstance), sizeof(ownerInstance));
    if (CanHaveCustomName() && ownerInstance == kCustomName) {
        char buffer[kMaxNameLength];
        apLoadGameBuffer->LoadStringA(buffer);
        SetFixedString(&displayName, buffer, 0);
        // NOTE: original: SetName stores the text once more and adds what belongs to a custom name.
        SetName(displayName.value);
    }
}
