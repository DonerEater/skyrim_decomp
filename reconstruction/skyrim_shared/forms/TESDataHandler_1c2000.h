// Source exposure: mixed (binary-analysis of the pinned image listing, community headers, merged units of this project; CrashLogger names; Fallout 4 PDB names, the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESDataHandler, TESFile, TESForm, TESForm::AddCompileIndex: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile::IsESM: CRASHLOGGER_PDB(59818@2026.10.24)
// TESTopic, TESTopic::data, TESTopic::ownerQuest, TESQuest, DIALOGUE_DATA, DIALOGUE_DATA::topicFlags, DIALOGUE_DATA::type, DIALOGUE_DATA::subtype, Subtype, kSharedInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDataHandler::Function1c2000, GroupHeader, GroupHeader::form, GroupHeader::length, GroupHeader::label, GroupHeader::groupType, Contains, g_topic31e0a00: GUESS(low) STANDIN
// kExteriorCellBlock, kExteriorCellSubBlock, kTopicChildren, kCellTemporaryChildren, unk00, unk34, hash, found, entry, questID: GUESS(low)
// a_formID, a_file, a_group, a_table, a_key: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTHashMap4b6800.h"
#include "unmapped/support/Entry_dbf0.h"

class TESQuest;

// RULE-EXCEPTION: R1, partial view of the class: this unit only asks for the master flag.
class TESFile
{
public:
    bool IsESM() const;  // callee at 0x1ce3e0
};

// RULE-EXCEPTION: R1, partial view of the class: this unit only calls one static member.
class TESForm
{
public:
    static void AddCompileIndex(std::uint32_t& a_formID, TESFile* a_file);  // callee at 0x1e6d00
};

enum class Subtype : std::uint16_t
{
    kSharedInfo = 90
};

struct DIALOGUE_DATA
{
    std::uint8_t topicFlags;  // 00
    std::uint8_t type;        // 01
    Subtype      subtype;     // 02
};
static_assert(sizeof(DIALOGUE_DATA) == 0x4, "DIALOGUE_DATA size");

// RULE-EXCEPTION: R1, partial view of the class: this unit reads two members.
class TESTopic
{
public:
    std::uint8_t  unk00[0x30];  // 00
    DIALOGUE_DATA data;         // 30
    std::uint8_t  unk34[0x0C];  // 34
    TESQuest*     ownerQuest;   // 40
};
static_assert(offsetof(TESTopic, ownerQuest) == 0x40, "TESTopic::ownerQuest offset");

// Guess: the topic that is being loaded.
extern TESTopic* g_topic31e0a00;  // data at 0x31e0a00

// The header of a group of records in a plugin file.
struct GroupHeader
{
    // What a group holds; only the kinds that this unit names.
    enum Type : std::uint32_t
    {
        kExteriorCellBlock = 4,
        kExteriorCellSubBlock = 5,
        kTopicChildren = 7,
        kCellTemporaryChildren = 9
    };

    std::uint32_t form;       // 00
    std::uint32_t length;     // 04
    std::uint32_t label;      // 08
    Type          groupType;  // 0C
};

class TESDataHandler
{
public:
    bool Function1c2000(TESFile* a_file, const GroupHeader* a_group);  // compared: 0x1c2000
};
