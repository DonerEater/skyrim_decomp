// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: a part of ServedTimeRegistration::ServedTimeRegistration (the list of the members) is adapted from the Fallout 4 decompilation; offsets, slots, sizes and constants are read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_c_f4.cpp:64
// Adapted bodies: ServedTimeRegistration::ServedTimeRegistration (the list of the members) from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_c_f4.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSStoryEventManager::GetSingleton: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray, BSTArrayAllocatorFunctor, BSTArrayHeapAllocator: from bscore/BSTArray_3aa130.h, labelled there
// BGSStoryEventMember_533d10::DATA_TYPE: GUESS(low); the Fallout 4 counterpart is the enum DATA_TYPE of BGSStoryEventMember
// StoryEventMemberArray::Add: GUESS(low); the Fallout 4 counterpart is the Add of an array class without a name; the shape is that of BSTArray::Add in the included bscore/BSTArray_3aa130.h, which states its own source
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// BGSStoryEventManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the parts used here are declared
// ServedTimeRegistration, BGSStoryEventManager::RegisterEvent_5330a0, BGSStoryEventMember_533d10 and its members, kReference, kForm, kLocation, kValue, kKeyword, StoryEventMemberArray, g_servedTimeMembers_32042f8, g_servedTimeIndex_20b3ac0, kStoryManagerMemoryContext, unk10: GUESS(low); local names after what the code does
#pragma once

#include <cstdint>
#include <new>

#include "../../bscore/AutoMemContext.h"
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

class BGSStoryEventManager
{
public:
    static BGSStoryEventManager* GetSingleton();  // callee at 0x36dc90, declared only

    std::uint32_t RegisterEvent_5330a0(const char* a_name, const char* a_code, const StoryEventMemberArray& a_members, bool a_flag);  // callee at 0x5330a0, declared only
};

// Announces the event to the story manager when it is built.
class ServedTimeRegistration
{
public:
    ServedTimeRegistration(const char* a_name, const char* a_code, bool a_flag);  // compared: 0x531a60
};

extern StoryEventMemberArray g_servedTimeMembers_32042f8;  // data at 0x32042f8
extern std::uint32_t         g_servedTimeIndex_20b3ac0;    // data at 0x20b3ac0
