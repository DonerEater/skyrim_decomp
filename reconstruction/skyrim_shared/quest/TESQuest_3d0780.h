// Source exposure: mixed (community declarations; sibling symbol map; sibling sources; sibling names of merged units; the image's run-time type information; the pinned image listing; the sources of the included shared headers).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies in the .cpp; class views from community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_6_o2.cpp:827 (the same walk, with its own count of what it collected and an append that takes the item by value; read after the draft matched)
// TESQuest::CheckForRepeatConditions, TESQuest::SetRepeatsConditions: SYMBOLS(tesv-2013-map); the listing sets that very flag
// TESQuest, TESQuest::aliases, TESQuest::data, QUEST_DATA, QUEST_DATA::questDelayTime, QUEST_DATA::flags, QUEST_DATA::priority, QUEST_DATA::questType, QuestFlag, QuestFlag::kRepeatsConditions, BGSBaseAlias, BGSBaseAlias::Load, BGSBaseAlias::InitItem, BGSBaseAlias::QType, BGSBaseAlias::aliasName, BGSBaseAlias::owningQuest, BGSBaseAlias::aliasID, BGSBaseAlias::flags, BGSBaseAlias::fillType, a_mod, a_form, FILL_TYPE, FILL_TYPE::kConditions, BGSRefAlias, BGSRefAlias::conditions, TESFile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESQuest::a_set: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter name of its other setters there
// AsRefAlias, g_refAliasTypeName31e0290, BGSRefAlias::unk28, TESQuest::unk28, TESQuest::unk70, a_alias: GUESS(low)
// From the included headers, labelled there: BSFixedString (bscore/BSFixedString.h); BSTArray, BSScrapArray (bscore/BSTArray_3c39c0.h); BGSStoryManagerTreeForm, TESCondition, TESForm (skyrim_shared/quest/BGSStoryManagerTreeForm_3d0780.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTArray_3c39c0.h"
#include "skyrim_shared/quest/BGSStoryManagerTreeForm_3d0780.h"

class TESFile;
class TESQuest;

enum class FILL_TYPE : std::uint16_t
{
    kConditions = 0
};

class BGSBaseAlias
{
public:
    virtual ~BGSBaseAlias();                        // 00
    virtual bool Load(TESFile* a_mod) = 0;          // 01
    virtual void InitItem(TESForm* a_form) = 0;     // 02
    virtual const BSFixedString& QType() const = 0;  // 03

    BSFixedString aliasName;    // 08
    TESQuest*     owningQuest;  // 10
    std::uint32_t aliasID;      // 18
    std::uint32_t flags;        // 1C
    FILL_TYPE     fillType;     // 20
};
static_assert(offsetof(BGSBaseAlias, fillType) == 0x20, "BGSBaseAlias::fillType offset");

class BGSRefAlias : public BGSBaseAlias
{
public:
    std::uint64_t unk28[3];    // 28
    TESCondition* conditions;  // 40
};
static_assert(offsetof(BGSRefAlias, conditions) == 0x40, "BGSRefAlias::conditions offset");

// The type name that reference aliases report.
extern const BSFixedString g_refAliasTypeName31e0290;

// The alias as a reference alias, or null when there is none or it is of another type.
inline BGSRefAlias* AsRefAlias(BGSBaseAlias* a_alias)
{
    BGSRefAlias* result = nullptr;
    if (a_alias && a_alias->QType().value == g_refAliasTypeName31e0290.value) {
        result = static_cast<BGSRefAlias*>(a_alias);
    }
    return result;
}

enum class QuestFlag : std::uint16_t
{
    kRepeatsConditions = 1 << 12
};

struct QUEST_DATA
{
    float         questDelayTime;  // 0
    std::uint16_t flags;           // 4
    std::int8_t   priority;        // 6
    std::uint8_t  questType;       // 7
};
static_assert(sizeof(QUEST_DATA) == 0x8, "QUEST_DATA size");

// A quest. Partial view: the name base after the tree form stands among the unnamed members.
class TESQuest : public BGSStoryManagerTreeForm
{
public:
    void CheckForRepeatConditions();

    void SetRepeatsConditions(bool a_set)
    {
        if (a_set) {
            data.flags |= static_cast<std::uint16_t>(QuestFlag::kRepeatsConditions);
        } else {
            data.flags &= ~static_cast<std::uint16_t>(QuestFlag::kRepeatsConditions);
        }
    }

    std::uint64_t unk28[6];     // 28
    BSTArray<BGSBaseAlias*> aliases;  // 58
    std::uint64_t unk70[0xD];   // 70
    QUEST_DATA    data;         // D8
};
static_assert(offsetof(TESQuest, aliases) == 0x58, "TESQuest::aliases offset");
static_assert(offsetof(TESQuest, data) == 0xD8, "TESQuest::data offset");
