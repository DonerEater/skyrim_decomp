// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorTreeNodeObjectBase_879640.h and CombatBehaviorTreeCreateContextNodeBase_89de90.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original reconstruction from the pinned image listing; the node, thread and state types come from the merged headers included here.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTScatterTableBase::Find, bsscript/BSTScatterTableBase_9bad10.h, as CombatBlackboardOffsetMap::Find in the header. Changes: an address as the key, a 32-bit value, the members 8 bytes later.
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// CombatBehaviorTreeCreateContextNode, CombatBehaviorContextFindAttackLocation, CombatBehaviorThread, CombatBehaviorTreeNode, CombatController, AITimeStamp, g_currentThread_tls_0x6a0: from CombatBehaviorTreeNodeObjectBase_879640.h, Resolve_89de90: from CombatBehaviorTreeCreateContextNodeBase_89de90.h, Function856750, State_856750: from unmapped/support/FreeFunction_856750.h, labelled there
// CombatBlackboardKeyBase: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatController_892440, CombatAimController_892440: STANDIN GUESS(low); views of CombatController and CombatAimController with the members read here
// state, blackboard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// currentAimController: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this build has it 8 bytes later than the older one
// CombatBlackboard, CombatBlackboard::stack_offsets, CombatBlackboard::stack, CombatBlackboard::flags: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorAccessors, CombatBehaviorAccessors::Fail: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBlackboardOffsetMap, CombatBlackboardOffsetMap::Entry, key, value, next, unk00, capacity, unk10, sentinel, unk20, entries, CombatBlackboardOffsetMap::Find, HashKeyce25f0, hashOut, a_key: GUESS(low)
// CombatBlackboard::Get, a_storage, storage, last, aim, combat, thread, entry, hash, outer, node, EnterFindAttackLocation892440, a_context, a_thread, unk20, CombatAimController_892440::TestFlag, a_bit, aimFlags, kAimFlag5, kAimFlag7, g_blackboardKey20b9e90, g_currentAITime324430c, kRetryDelay, kUnsetTime17f4248: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../unmapped/support/FreeFunction_856750.h"
#include "CombatBehaviorTreeCreateContextNodeBase_89de90.h"
#include "CombatBehaviorTreeNodeObjectBase_879640.h"

extern float g_currentAITime324430c;  // the clock of the AI, in seconds

// The time stamp of something that never happened.
extern const float kUnsetTime17f4248;  // the lowest float, at 0x17f4248
// Guess: how many seconds must pass before the next search for a location.
constexpr float kRetryDelay = 5.0f;

// Hashes the eight bytes of a pointer key into the out word; callee at 0xce25f0.
void HashKeyce25f0(std::uint32_t* hashOut, const void* key);

// The key of a time stamp on the blackboard. The merged unit CombatBlackboardKey_17a2180.cpp defines it, as a
// CombatBlackboardKey of AITimeStamp. That unit's header cannot be used here, because it declares AITimeStamp as a class
// and CombatBehaviorSavedData.h as a struct; only the key's address is needed, so its base class stands for it.
class CombatBlackboardKeyBase;
extern CombatBlackboardKeyBase g_blackboardKey20b9e90;

// Where on the blackboard's stack each value lies, by key. A chained hash table like the merged BSTScatterTableBase, whose
// lookup takes only the handles of the script machine.
class CombatBlackboardOffsetMap
{
public:
    struct Entry
    {
        const CombatBlackboardKeyBase* key;    // 00
        std::uint32_t                  value;  // 08
        Entry*                         next;   // 10
    };
    static_assert(sizeof(Entry) == 0x18, "CombatBlackboardOffsetMap::Entry size");

    // Returns the entry of the key, or null without one.
    const Entry* Find(const CombatBlackboardKeyBase* a_key) const
    {
        std::uint32_t hash;
        HashKeyce25f0(&hash, a_key);
        if (entries) {
            const Entry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        return entry;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return nullptr;
    }

    std::uint8_t  unk00[0xC];  // 00
    std::uint32_t capacity;    // 0C
    std::uint64_t unk10;       // 10
    Entry*        sentinel;    // 18
    std::uint64_t unk20;       // 20
    Entry*        entries;     // 28
};
static_assert(sizeof(CombatBlackboardOffsetMap) == 0x30, "CombatBlackboardOffsetMap size");

// Values the behaviors of one actor share.
// Declared again: the merged CombatBehaviorEnableBlackboardFlag.h has only the flags.
class CombatBlackboard
{
public:
    // Returns the time stamp of the key. Without one, sets a_storage to the time of something that never happened and returns that.
    const AITimeStamp& Get(const CombatBlackboardKeyBase& a_key, AITimeStamp& a_storage) const
    {
        if (const CombatBlackboardOffsetMap::Entry* const entry = stack_offsets.Find(&a_key)) {
            return *reinterpret_cast<const AITimeStamp*>(stack.buffer + entry->value);
        }
        a_storage.timeStamp = kUnsetTime17f4248;
        return a_storage;
    }

    CombatBlackboardOffsetMap stack_offsets;  // 00
    CombatBehaviorStack       stack;          // 30
    std::uint32_t             flags;          // 40
};
static_assert(offsetof(CombatBlackboard, stack) == 0x30, "CombatBlackboard::stack offset");

constexpr std::uint32_t kAimFlag5 = 5;
constexpr std::uint32_t kAimFlag7 = 7;

// The merged views of CombatAimController leave the flags without a test.
class CombatAimController_892440
{
public:
    // Tells whether one flag is set.
    bool TestFlag(std::uint32_t a_bit) const { return (aimFlags >> a_bit) & 1; }

    std::uint8_t  unk00[0x3C];  // 00
    std::uint32_t aimFlags;     // 3C
};
static_assert(offsetof(CombatAimController_892440, aimFlags) == 0x3C, "CombatAimController_892440::aimFlags offset");

// The included CombatController has no members, so this view adds the ones read here.
class CombatController_892440 : public CombatController
{
public:
    void*                       unk00;                 // 00
    State_856750*               state;                 // 08
    void*                       unk10;                 // 10
    CombatBlackboard*           blackboard;            // 18
    std::uint8_t                unk20[0x50];           // 20
    CombatAimController_892440* currentAimController;  // 70
};
static_assert(offsetof(CombatController_892440, blackboard) == 0x18, "CombatController_892440::blackboard offset");
static_assert(offsetof(CombatController_892440, currentAimController) == 0x70, "CombatController_892440::currentAimController offset");

// Declared again: the merged CombatBehaviorAccessors.h brings a second CombatBehaviorThread with it. Its Fail is an ordinary
// member function; the call compared here passes no object, so it is static in this view.
class CombatBehaviorAccessors
{
public:
    static void Fail();  // callee at 0x8728f0
};
