// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: BGSScriptEvent::CreateMembers is adapted from the Fallout 4 decompilation; offsets, slots, sizes and constants are read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_b_f4.cpp:261
// Adapted bodies: BGSScriptEvent::CreateMembers from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_b_f4.cpp (CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// BGSScriptEvent, BGSScriptEvent::CreateMembers: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArray, BSTArrayAllocatorFunctor, BSTArrayHeapAllocator: from bscore/BSTArray_3aa130.h, labelled there
// BGSStoryEventMember_533d10::DATA_TYPE: GUESS(low); the Fallout 4 counterpart is the enum DATA_TYPE of BGSStoryEventMember
// StoryEventMemberArray::Add: GUESS(low); the Fallout 4 counterpart is the Add of an array class without a name; the shape is that of BSTArray::Add in the included bscore/BSTArray_3aa130.h, which states its own source
// BGSStoryEventMember_533d10 and its members, kReference, kForm, kLocation, kValue, kKeyword, StoryEventMemberArray, g_scriptEventMembers_32040f0, unk10: GUESS(low); local names after what the code does
#pragma once

#include <cstdint>
#include <new>

#include "../../bscore/BSTArray_3aa130.h"

// One value that a story event carries: its type, its name and the two-letter code that the quest conditions use.
class BGSStoryEventMember_533d10
{
public:
    enum class DATA_TYPE : std::uint32_t
    {
        kReference = 0,
        kForm = 1,
        kLocation = 2,
        kValue = 3,
        kKeyword = 4
    };

    BGSStoryEventMember_533d10(DATA_TYPE a_type, const char* a_name, const char* a_code);  // callee at 0x533d10, declared only

    DATA_TYPE     type;   // 00
    std::uint32_t code;   // 04
    const char*   name;   // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(BGSStoryEventMember_533d10) == 0x18, "BGSStoryEventMember_533d10 size");

class StoryEventMemberArray : public BSTArray<BGSStoryEventMember_533d10, BSTArrayHeapAllocator>
{
public:
    void Add(BGSStoryEventMember_533d10::DATA_TYPE a_type, const char* a_name, const char* a_code)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), QAllocSize(), sizeof(BGSStoryEventMember_533d10));
        if (index != 0xFFFFFFFF) {
            BGSStoryEventMember_533d10* const member = static_cast<BGSStoryEventMember_533d10*>(QBuffer()) + index;
            new (member) BGSStoryEventMember_533d10(a_type, a_name, a_code);
        }
    }
};
static_assert(sizeof(StoryEventMemberArray) == 0x18, "StoryEventMemberArray size");

// The story event that a script raises.
class BGSScriptEvent
{
public:
    static void CreateMembers();  // compared: 0x532500
};

extern StoryEventMemberArray g_scriptEventMembers_32040f0;  // data at 0x32040f0
