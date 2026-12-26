// Source exposure: mixed (the pinned image listing; community headers and CrashLogger names; the anonymous Fallout 4 sibling through the form of the iterator in bsshader/ShadowSceneNode_Pool.h; sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing, except the adapted bodies named below; names as labelled below.
// Adapted bodies: the constructors and the destructor of QuestList53bcf0::Iterator follow BSTArrayIterator in bsshader/ShadowSceneNode_Pool.h (fo4-private@1b765c70, author-permission), taken through the merged skyrim_shared/world/TESWorldSpace_310d90.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSStoryTeller, g_storyTeller: declared in BGSStoryTeller_53baf0.h
// BGSSaveLoadGame, TESForm: declared in BGSSaveLoadGame.h
// BSTArray: declared in bscore/BSTArray.h
// QuestList53bcf0::Iterator: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; the form of BSTArrayIterator in bsshader/ShadowSceneNode_Pool.h
// QuestList53bcf0, position, begin, end, a_position, a_other: GUESS(low) STANDIN
// TESDataHandler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// TESQuest, TESQuest::StartsEnabled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// TESQuest::SetKeepInstance, TESQuest::kAllowRepeatStages, TESQuest::kStartsEnabled: CRASHLOGGER_PDB(59818@2026.10.24)
// TESQuest::AllowsRepeatStages, TESQuest::Function3d3d10, TESQuest::questFlags, TESDataHandler::quests, g_dataHandler219ded8, gBGSSaveLoadGame, unk*, a_first, a_second, a_result, a_keep: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401fb870.cpp:39 resembles Iterator::operator* (found by the similarity scan after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140360000_a_o2.cpp:1342 resembles Iterator::operator++ (found by the similarity scan after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "../saveload/BGSSaveLoadGame.h"
#include "BGSStoryTeller_53baf0.h"

class TESQuest : public TESForm
{
public:
    static constexpr std::uint16_t kAllowRepeatStages = 1 << 3;
    static constexpr std::uint16_t kStartsEnabled = 1 << 4;

    // Whether a stage that is done can be done again.
    bool AllowsRepeatStages() const { return (questFlags & kAllowRepeatStages) != 0; }

    // Whether the quest starts by itself.
    bool StartsEnabled() const { return (questFlags & kStartsEnabled) != 0; }

    void SetKeepInstance(bool a_keep);                                   // callee at 0x3d0480
    bool Function3d3d10(void* a_first, void* a_second, bool* a_result);  // callee at 0x3d3d10

    std::uint8_t  unk18[0xC4];  // 18
    std::uint16_t questFlags;   // DC
};
static_assert(offsetof(TESQuest, questFlags) == 0xDC, "TESQuest::questFlags offset");

// The array of quests with the iteration that the loop needs.
class QuestList53bcf0 : public BSTArray<TESQuest*>
{
public:
    // A place in the array, declared like the iterator of skyrim_shared/world/TESWorldSpace_310d90.h.
    class Iterator
    {
    public:
        explicit Iterator(TESQuest** a_position) : position(a_position) {}
        Iterator(const Iterator& a_other) : position(a_other.position) {}
        ~Iterator() {}

        TESQuest* operator*() const { return *position; }
        Iterator& operator++()
        {
            ++position;
            return *this;
        }
        bool operator!=(Iterator a_other) const { return position != a_other.position; }

    private:
        TESQuest** position;  // 00
    };

    // Both ends are null while the array is empty.
    Iterator begin() const { return Iterator(size == 0 ? nullptr : static_cast<TESQuest**>(data)); }
    Iterator end() const { return Iterator(size == 0 ? nullptr : static_cast<TESQuest**>(data) + size); }
};

// The part of the data handler that lists the quests.
class TESDataHandler
{
public:
    std::uint8_t    unk000[0x748];  // 000
    QuestList53bcf0 quests;         // 748
};
static_assert(offsetof(TESDataHandler, quests) == 0x748, "TESDataHandler::quests offset");

extern TESDataHandler*  g_dataHandler219ded8;  // data at 0x219ded8
extern BGSSaveLoadGame* gBGSSaveLoadGame;      // data at 0x3223e18
