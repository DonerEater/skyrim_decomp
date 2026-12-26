// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling declarations were read; names from them are labelled, offsets come from the listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_d_o2.cpp:733
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140610000_a_f4.cpp:420
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_8_o2.cpp:663
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESQuest, a_aliasID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// TESQuest::GetAllMatchingInfosFunctor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); its members infos, speaker, listener and found too
// GetAllMatchingInfosFunctor::previousTopic, GetAllMatchingInfosFunctor::isConversation, GetAllMatchingInfosFunctor::dispositionFailure: GUESS(low); named after the parameters they are passed as
// TESQuest::CreateRefHandleByAliasID: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged quest/TESQuest_3d8590.h
// a_topic, unk10, unk20, unk28: GUESS(low)
// The types of the included headers are declared and labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/HandleManager18ff80_18ff80.h"

// Partial view: only what the units use.
class TESQuest
{
public:
    // Asks the topics of one subtype for matching lines, until one of them has some.
    class GetAllMatchingInfosFunctor
    {
    public:
        BSContainer::ForEachResult operator()(TESTopic* a_topic);  // compared: 0x3d8dd0

        BSTArray<TESTopicInfo*>* infos;               // 00
        ObjectRefHandle          speaker;             // 08
        ObjectRefHandle          listener;            // 0C
        std::uint64_t            unk10;               // 10
        TESTopic*                previousTopic;       // 18
        std::uint64_t            unk20;               // 20
        std::uint32_t            unk28;               // 28
        std::uint32_t            subtype;             // 2C
        bool                     isConversation;      // 30
        bool                     dispositionFailure;  // 31
        bool                     found;               // 32
    };
    static_assert(offsetof(GetAllMatchingInfosFunctor, subtype) == 0x2C, "GetAllMatchingInfosFunctor::subtype offset");
    static_assert(offsetof(GetAllMatchingInfosFunctor, found) == 0x32, "GetAllMatchingInfosFunctor::found offset");

    ObjectRefHandle CreateRefHandleByAliasID(std::uint32_t a_aliasID);  // callee at 0x3d8590
};
