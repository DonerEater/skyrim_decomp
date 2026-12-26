// Source exposure: mixed (community headers; CrashLogger PDB names through the shared headers; sibling sources; merged units; the pinned image listing).
// Code origin: declarations follow the community headers; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_0_f4.cpp:499
// TESForm, TESForm::LookupByID, BGSMessage, BSExtraData, ExtraTextDisplayData, ExtraTextDisplayData::SetName, a_name: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// displayName, displayNameText, ownerQuest, ownerInstance, temperFactor, customNameLength, kCustomName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraTextDisplayData::LoadGame, apLoadGameBuffer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SetFixedString, a_string: GUESS(low); a member named Set in the merged unmapped/support/ExtraTextDisplayData_189740.h
// a_str, a_flags: GUESS(low); as in the merged unmapped/support/ExtraTextDisplayData_189740.h
// kMaxNameLength, CanHaveCustomName, kNoTemperFactor, buffer, formID: GUESS(low)
// Adapted bodies: ExtraTextDisplayData::SetName is the inner step of the cited sibling body, named after the community method, whose body CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/E/ExtraTextDisplayData.cpp:66 (MIT) sets the same members. The sibling step has the same test for a message and a quest; the community method tests the message only.
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../quest/TESQuest_189950.h"
#include "ExtraDataList_2dfa60.h"
#include "../saveload/BGSLoadGameBuffer_189950.h"
#include "../../bscore/BSFixedString.h"

// Partial view: the description base and the members are left out.
class BGSMessage : public TESForm, public TESFullName
{
};

// Makes the string hold the text. guess: a_flags chooses how the string is pooled.
void SetFixedString(BSFixedString* a_string, const char* a_str, std::uint32_t a_flags);  // callee at 0xeb1430

// The name shown for an object that has one of its own.
class ExtraTextDisplayData : public BSExtraData
{
public:
    static constexpr std::int32_t kCustomName = -2;
    static constexpr float        kNoTemperFactor = 1.0f;
    static constexpr std::size_t  kMaxNameLength = 1000;

    void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer);  // compared: 0x189950

    // Tells whether the object may have a name of its own: neither a message nor a quest supplies one.
    bool CanHaveCustomName() const { return !displayNameText && !ownerQuest; }

    // Stores a custom name, unless a message or quest supplies the name.
    void SetName(const char* a_name)
    {
        if (CanHaveCustomName()) {
            SetFixedString(&displayName, a_name, 0);
            customNameLength = static_cast<std::uint16_t>(std::strlen(a_name));
            ownerInstance = kCustomName;
            temperFactor = kNoTemperFactor;
        }
    }

    BSFixedString displayName;       // 10
    BGSMessage*   displayNameText;   // 18
    TESQuest*     ownerQuest;        // 20
    std::int32_t  ownerInstance;     // 28
    float         temperFactor;      // 2C
    std::uint16_t customNameLength;  // 30
};
static_assert(sizeof(ExtraTextDisplayData) == 0x38, "ExtraTextDisplayData size");
