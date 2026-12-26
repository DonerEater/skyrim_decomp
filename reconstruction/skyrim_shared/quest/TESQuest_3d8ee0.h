// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; sibling sources; community headers; sibling symbol map; the image's run-time type information; the sources of the included headers).
// Code origin: adapted from the cited sibling bodies; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_d_o2.cpp:760
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_d_o2.cpp:955
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_d_o2.cpp:939 ForEachTopicFunctor::operator()
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_0_o2.cpp:327 resembles ConstIterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_3_o2.cpp:921 resembles ConstIterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140370000_f_o2.cpp:543 (the name IsFormReserved)
// instanceData, currentInstanceID, aliases, refAliasMap, unk0A0, aliasAccessLock, data, eventID, executedStages, waitingStages, objectives, objConditions, storyManagerConditions, branchedDialogue, topics, QUEST_DATA, DIALOGUE_TYPE, kBranchedTotal, kTotal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, words stand for members this function does not read
// GetAllMatchingInfos, GetAllMatchingInfosFunctor, infos, speaker, listener, checkConditions, topic, selectedTopic, matchedTopic, type, subtype, branch, found, ForEachTopicFunctor, DIALOGUE_SUBTYPE: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESTopic, TESTopicInfo, BGSDialogueBranch, a_type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ConstIterator, GetOccupied, BeginImpl, EndImpl: SYMBOLS(tesv-2013-map); the walk names of the merged unit bsscript/SkyrimVM_9e5540.h
// BranchTopicMap, BranchTopicMap::unk00, BranchTopicMap::table, BranchTopicMap::Find, BranchTopicTable, key, current, end, BranchTopicTable::unk00, BranchTopicTable::capacity, BranchTopicTable::unk08, BranchTopicTable::unk0C, BranchTopicTable::sentinel, BranchTopicTable::unk18, BranchTopicTable::entries, unk0C, functor, a_subtype, a_speaker, a_listener, a_infos, a_checkConditions, a_topic, a_branch, a_functor, a_topics, a_key, a_value, a_current, a_end, a_other, a_start, TopicArray, unk054, unk0E4: GUESS(low)
// Adapted bodies: GetAllMatchingInfos and ForEachTopicFunctor follow the cited sibling; ConstIterator, GetOccupied, BeginImpl and EndImpl follow the merged unit bsscript/SkyrimVM_9e5540.h
// TESForm, ObjectRefHandle: declared in the included headers
// TESQuest, BGSStoryManagerTreeForm, BGSStoryManagerTreeForm::lastVisitorID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views
// BGSStoryManagerTreeForm::unk24: GUESS(low)
// entry_type::value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// entry_type::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// entry_type: GUESS(low); named after the entry of BSTScatterTable in CommonLibSSE-NG
// BranchTopicTable::ForEachImpl: GUESS(low)
// QUEST_DATA::questDelayTime, QUEST_DATA::flags, QUEST_DATA::priority, QUEST_DATA::questType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3def40.h"
#include "../refs/TESObjectREFR_785fe0.h"

class BGSDialogueBranch;
class TESTopic;
class TESTopicInfo;

enum DIALOGUE_TYPE : std::int32_t
{
    kBranchedTotal = 2,
    kTotal = 8,
};

enum DIALOGUE_SUBTYPE : std::int32_t;
using TopicArray = BSTArray<TESTopic*>;

// The table part of the map from a dialogue branch to its topics. An entry is in use when it has a next one.
class BranchTopicTable
{
    struct entry_type
    {
        BGSDialogueBranch* key;    // 00
        TopicArray*        value;  // 08
        entry_type*        next;   // 10
    };

    struct ConstIterator
    {
        ConstIterator() : current(nullptr), end(nullptr) {}
        ConstIterator(const entry_type* a_current, const entry_type* a_end) : current(a_current), end(a_end) {}

        bool operator!=(const ConstIterator& a_other) const { return current != a_other.current; }
        const entry_type& operator*() const { return *current; }
        const ConstIterator& operator++()
        {
            do {
                ++current;
            } while (current < end && !current->next);
            return *this;
        }

        const entry_type* current;  // 00
        const entry_type* end;      // 08
    };

    // The first used entry from a_start on, or a_end.
    static const entry_type* GetOccupied(const entry_type* a_start, const entry_type* a_end)
    {
        bool         occupied = false;
        const entry_type* current = a_start;
        while (!occupied && current < a_end) {
            if (current->next) {
                occupied = true;
            } else {
                ++current;
            }
        }
        return current;
    }

    ConstIterator BeginImpl() const
    {
        ConstIterator first;
        const entry_type*  start = entries;
        if (start) {
            const entry_type* last = start + capacity;
            first = ConstIterator(GetOccupied(start, last), last);
        }
        return first;
    }

    ConstIterator EndImpl() const
    {
        if (const entry_type* start = entries) {
            const entry_type* last = start + capacity;
            return ConstIterator(last, last);
        }
        return ConstIterator();
    }

public:
    // Hands the topics of every branch to the functor.
    template <class F>
    void ForEachImpl(const F& a_functor) const
    {
        ConstIterator       it = BeginImpl();
        const ConstIterator last = EndImpl();
        while (it != last) {
            a_functor((*it).value);
            ++it;
        }
    }

private:
    std::uint32_t unk00;     // 00
    std::uint32_t capacity;  // 04
    std::uint32_t unk08;     // 08
    std::uint32_t unk0C;     // 0C
    const entry_type*  sentinel;  // 10
    std::uint64_t unk18;     // 18
    entry_type*        entries;   // 20
};
static_assert(sizeof(BranchTopicTable) == 0x28, "BranchTopicTable size");

// The topics of each dialogue branch.
struct BranchTopicMap
{
    // Copies out the topics of the branch; false when the branch is not in the map.
    bool Find(BGSDialogueBranch* const& a_key, TopicArray*& a_value) const;  // callee at 0x3df8c0

    std::uint64_t    unk00;  // 00
    BranchTopicTable table;  // 08
};
static_assert(sizeof(BranchTopicMap) == 0x30, "BranchTopicMap size");

struct QUEST_DATA
{
    float         questDelayTime;  // 0
    std::uint16_t flags;           // 4
    std::int8_t   priority;        // 6
    std::uint8_t  questType;       // 7
};

// Partial view: the virtual functions after the last one here are left out.
class BGSStoryManagerTreeForm : public TESForm
{
public:
    std::uint32_t lastVisitorID;  // 20
    std::uint32_t unk24;          // 24
};
static_assert(sizeof(BGSStoryManagerTreeForm) == 0x28, "BGSStoryManagerTreeForm size");

class TESQuest : public BGSStoryManagerTreeForm, public TESFullName
{
public:
    // Collects the infos that fit what is asked for; found says whether there were any.
    class GetAllMatchingInfosFunctor
    {
    public:
        GetAllMatchingInfosFunctor() : selectedTopic(nullptr), matchedTopic(false), found(false) {}

        BSTArray<TESTopicInfo*>* infos;            // 00
        ObjectRefHandle          speaker;          // 08
        ObjectRefHandle          listener;         // 0C
        BGSDialogueBranch*       branch;           // 10
        TESTopic*                topic;            // 18
        TESTopic*                selectedTopic;    // 20
        DIALOGUE_TYPE            type;             // 28
        DIALOGUE_SUBTYPE         subtype;          // 2C
        bool                     checkConditions;  // 30
        bool                     matchedTopic;     // 31
        bool                     found;            // 32
    };

    // Walks the topics of one branch, skipping a branch that has none.
    template <class T>
    class ForEachTopicFunctor
    {
    public:
        void operator()(TopicArray* a_topics) const
        {
            if (a_topics) {
                a_topics->ForEach(functor);
            }
        }

        T& functor;
    };

    static bool IsFormReserved(std::uint32_t a_formID);  // callee at 0x3d5810
    bool        GetAllMatchingInfos(DIALOGUE_TYPE a_type, DIALOGUE_SUBTYPE a_subtype, TESObjectREFR* a_speaker, TESObjectREFR* a_listener,
        BSTArray<TESTopicInfo*>* a_infos, bool a_checkConditions, TESTopic* a_topic, BGSDialogueBranch* a_branch);  // compared: 0x3d8ee0

    // Hands every topic of the wanted kind to the functor.
    bool GetAllMatchingInfos(GetAllMatchingInfosFunctor& a_functor)
    {
        if (a_functor.branch && a_functor.type < kBranchedTotal) {
            TopicArray* branchTopics = nullptr;
            if (branchedDialogue[a_functor.type].Find(a_functor.branch, branchTopics) && branchTopics) {
                branchTopics->ForEach(a_functor);
            }
        } else if (a_functor.type < kBranchedTotal) {
            const ForEachTopicFunctor<GetAllMatchingInfosFunctor> walk = { a_functor };
            branchedDialogue[a_functor.type].table.ForEachImpl(walk);
        } else {
            const std::uint32_t index = a_functor.type - kBranchedTotal;
            topics[index].ForEach(a_functor);
        }
        return a_functor.found;
    }

    BSTArray<void*> instanceData;                        // 038
    std::uint32_t   currentInstanceID;                   // 050
    std::uint32_t   unk054;                              // 054
    BSTArray<void*> aliases;                             // 058
    std::uint64_t   refAliasMap[6];                      // 070
    std::uint64_t   unk0A0[6];                           // 0A0
    std::uint64_t   aliasAccessLock;                     // 0D0
    QUEST_DATA      data;                                // 0D8
    std::uint32_t   eventID;                             // 0E0
    std::uint32_t   unk0E4;                              // 0E4
    void*           executedStages;                      // 0E8
    void*           waitingStages;                       // 0F0
    void*           objectives[2];                       // 0F8
    void*           objConditions;                       // 108
    void*           storyManagerConditions;              // 110
    BranchTopicMap  branchedDialogue[kBranchedTotal];    // 118
    TopicArray      topics[kTotal - kBranchedTotal];     // 178
};
static_assert(offsetof(TESQuest, branchedDialogue) == 0x118, "TESQuest branched dialogue offset");
static_assert(offsetof(TESQuest, topics) == 0x178, "TESQuest topics offset");
