// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing; through BSFixedString.h, community declarations and Address Library names; through BSReadWriteLock.h, community declarations; through MemoryManager.h, community declarations and symbol-file names)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorValueStorage, ::LocalMap, ::actorValues, ::entries, ::baseValues, ::modifiers, Modifiers, Modifiers::modifiers: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValueStorage::RemoveModifiers: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorValueKeyText: GUESS(low) STANDIN; the community header has BSFixedString here, and the shared BSFixedString.h lacks the two members
// ActorValueKeyText::Length, ::Set, ::Keys: GUESS(low); Set is named as in unmapped/support/ExtraTextDisplayData_189740.h
// g_actorValueStorageLock, Modifiers::operator=, ::operator new[], ::operator delete[], a_rhs, a_size, a_block, a_string, a_flags, T, a_actorValue, kActorValueContext, kMaxEntries, key, guard, cursor, current, context, index, count, remaining, replacement, updated, i: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>

// The keys of a table: a pooled text whose bytes are the keys in ascending order.
class ActorValueKeyText : public BSFixedString
{
public:
    std::uint32_t Length() const;
    void          Set(const char* a_string, std::uint32_t a_flags);

    const std::uint8_t* Keys() const { return reinterpret_cast<const std::uint8_t*>(value); }
};
static_assert(sizeof(ActorValueKeyText) == 0x8, "ActorValueKeyText size");

// The damage, permanent and temporary parts of one actor value.
struct Modifiers
{
    Modifiers()
    {
        modifiers[0] = 0.0f;
        modifiers[1] = 0.0f;
        modifiers[2] = 0.0f;
    }

    Modifiers& operator=(const Modifiers& a_rhs)
    {
        for (std::uint32_t i = 0; i < 3; ++i) {
            modifiers[i] = a_rhs.modifiers[i];
        }
        return *this;
    }

    static void* operator new[](std::size_t a_size);
    static void  operator delete[](void* a_block) { MemoryManager::Instance().Deallocate(a_block, false); }

    float modifiers[3];  // 0
};

struct ActorValueStorage
{
    // The nth key in the text belongs to the nth entry; a key is the actor value plus one.
    template <class T>
    struct LocalMap
    {
        ActorValueKeyText actorValues;  // 00
        T*                entries;      // 08
    };

    void RemoveModifiers(std::uint32_t a_actorValue);

    LocalMap<float>     baseValues;  // 00
    LocalMap<Modifiers> modifiers;   // 10
};
static_assert(offsetof(ActorValueStorage, modifiers) == 0x10, "ActorValueStorage::modifiers offset");
static_assert(sizeof(ActorValueStorage) == 0x20, "ActorValueStorage size");

extern BSReadWriteLock g_actorValueStorageLock;
