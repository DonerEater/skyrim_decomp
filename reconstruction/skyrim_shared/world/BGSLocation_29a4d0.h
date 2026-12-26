// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling bodies to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140380000_4_o2.cpp:925
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140370000_f_o2.cpp:543
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140380000_2_f4.cpp:153
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140380000_0_o2.cpp:413
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// IsFormReserved, IsRefDisabled, IsRefDead, SpecialRefMetaData, uiFlags, uiLastSeenTime, TestFlag: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSLocation, specialRefs, SpecialRefData, type, refData, UnloadedRefData, refID, parentSpaceID, cellKey, BGSLocationRefType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// parentLoc, unreportedCrimeFaction, musicType, worldLocMarker, worldLocRadius, horseLocMarker, BGSMusicType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function29a4d0, GetRefMetaData, kDead, AsActor, unk6C: GUESS(low)
// a_refType, a_count, a_refID, a_data, a_flag: GUESS(low)
// TESQuest: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views
// TESForm, FormType: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../actors/Actor_785fe0.h"
#include "../quest/TESQuest_3d8ee0.h"
#include "Calendar_785fe0.h"
#include "TESObjectCELL_675e50.h"

inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

class BGSLocationRefType;

struct UnloadedRefData
{
    std::uint32_t refID;          // 0
    std::uint32_t parentSpaceID;  // 4
    std::uint32_t cellKey;        // 8
};

// A reference the location knows by its role.
struct SpecialRefData
{
    BGSLocationRefType* type;     // 00
    UnloadedRefData     refData;  // 08
};
static_assert(sizeof(SpecialRefData) == 0x18, "SpecialRefData size");

// What the game remembers about a special reference while it is not loaded.
struct SpecialRefMetaData
{
    enum : std::uint32_t
    {
        kDead = 0  // the position of the bit in uiFlags
    };

    SpecialRefMetaData() : uiFlags(0), uiLastSeenTime(0) {}

    // Whether a flag is set.
    bool TestFlag(std::uint32_t a_flag) const { return (uiFlags & (1u << a_flag)) != 0; }

    std::uint32_t uiFlags;         // 0
    std::uint32_t uiLastSeenTime;  // 4
};

class BGSMusicType;

// A partial view of a location, up to its special references.
class BGSLocation : public TESForm, public TESFullName, public BGSKeywordForm
{
public:
    // Whether the location has a usable reference of a type; a_count, if given, receives the number of all of that type.
    bool Function29a4d0(BGSLocationRefType* a_refType, std::uint32_t* a_count);  // compared: 0x29a4d0

    static bool IsRefDisabled(std::uint32_t a_refID);                               // 0x29ade0
    static bool GetRefMetaData(std::uint32_t a_refID, SpecialRefMetaData* a_data);  // 0x29b0b0

    // Whether a reference died and has not been brought back since.
    static bool IsRefDead(std::uint32_t a_refID);  // compared: 0x29af60

    BGSLocation*             parentLoc;               // 48
    TESFaction*              unreportedCrimeFaction;  // 50
    BGSMusicType*            musicType;               // 58
    std::uint32_t            worldLocMarker;          // 60; a reference handle
    float                    worldLocRadius;          // 64
    std::uint32_t            horseLocMarker;          // 68; a reference handle
    std::uint32_t            unk6C;                   // 6C
    BSTArray<SpecialRefData> specialRefs;             // 70
};
static_assert(offsetof(BGSLocation, specialRefs) == 0x70, "BGSLocation::specialRefs offset");
