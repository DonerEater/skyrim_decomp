// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatMember, CombatMember::memberHandle, CombatMember::groupStrengthUpdateTimer, CombatMember::threatValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// CombatTarget, CombatTarget::targetHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// CombatTarget::unk04: GUESS(low); purpose unknown
// CombatGroup, CombatGroup::groupID, CombatGroup::groupIndex, CombatGroup::targets, CombatGroup::members, CombatGroup::searchState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// CombatGroup::Function818c50, CombatGroup::Function818870, CombatGroup::Function818f00: GUESS(low); named by address or slot, purpose unknown
// CombatGroup::IsSearching: GUESS(low)
// CombatGroup::unk38: GUESS(low); purpose unknown
// PlayerEnemyCounts, PlayerEnemyCounts::closeAndRecent, PlayerEnemyCounts::all: GUESS(low)
// NiTPrimitiveArray, NiTPrimitiveArray::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTPrimitiveArray::base, NiTPrimitiveArray::maxSize, NiTPrimitiveArray::esize, NiTPrimitiveArray::growBy: GUESS(low)
// CombatManager, CombatManager::combatGroups: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// CombatManager::Function854230, CombatManager::Function779090, CombatManager::Function6b82a0: GUESS(low); named by address or slot, purpose unknown
// CombatManager::StopCombatWithActor: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatManager::ForEachPlayerEnemy: GUESS(low)
// g_combatManager3254a78, g_time324430c: GUESS(low)
// ActorHandleCollector, ActorHandleCollector::operator(), ActorHandleCollector::Append, ActorHandleCollector::handles: GUESS(low)
// fCombatActiveCombatantLastSeenTime20a4518, fCombatActiveCombatantAttackRangeDistance20a4530: GUESS(low); named after the text of the setting's name
// a_actor, a_counts, a_function, a_handles, a_handle: GUESS(low)
#pragma once

#include "Actor.h"

// An actor on one side of a fight.
class CombatMember
{
public:
    ActorHandle memberHandle;              // 00
    float       groupStrengthUpdateTimer;  // 04
    float       threatValue;               // 08
};
static_assert(sizeof(CombatMember) == 0xC, "CombatMember size");

// An enemy of a group.
class CombatTarget
{
public:
    ActorHandle   targetHandle;  // 00
    std::uint32_t unk04[41];     // 04
};
static_assert(sizeof(CombatTarget) == 0xA8, "CombatTarget size");

// The allies fighting on one side.
class CombatGroup
{
public:
    bool Function818c50(Actor* a_actor);   // callee at 0x818c50
    void Function818870(Actor* a_actor);   // callee at 0x818870
    void Function818f00(Actor* a_actor);   // callee at 0x818f00

    bool IsSearching() const { return searchState > 0; }

    std::uint32_t                                 groupID;      // 00
    std::uint32_t                                 groupIndex;   // 04
    BSTArray<CombatTarget, BSTArrayHeapAllocator> targets;      // 08
    BSTArray<CombatMember, BSTArrayHeapAllocator> members;      // 20
    std::uint32_t                                 unk38[40];    // 38
    std::uint32_t                                 searchState;  // D8
};
static_assert(offsetof(CombatGroup, searchState) == 0xD8, "CombatGroup::searchState offset");

// How far the enemies that fight the player are away.
struct PlayerEnemyCounts
{
    std::uint32_t closeAndRecent;  // 00
    std::uint32_t all;             // 04
};

// A run-time array of pointers with gaps.
template <class T>
class NiTPrimitiveArray
{
public:
    virtual ~NiTPrimitiveArray();  // 00

    T*            base;     // 08
    std::uint16_t maxSize;  // 10
    std::uint16_t size;     // 12
    std::uint16_t esize;    // 14
    std::uint16_t growBy;   // 16
};

class CombatManager
{
public:
    CombatGroup* Function854230();                            // callee at 0x854230
    void         StopCombatWithActor(Actor* a_actor);         // callee at 0x8522a0
    void         Function779090(PlayerEnemyCounts& a_counts);  // compared: 0x779090

    void         Function6b82a0(const ActorHandle& a_actor);  // compared: 0x6b82a0

    // Calls the function for every actor of the groups that fight the player.
    template <class F>
    void ForEachPlayerEnemy(const F& a_function)
    {
        for (std::uint32_t i = 0; i < combatGroups.size; ++i) {
            CombatGroup* group = combatGroups.base[i];
            if (group && group->Function818c50(g_player3230778)) {
                for (std::uint32_t j = 0; j < group->members.QSize(); ++j) {
                    const ActorHandle handle = group->members[j].memberHandle;
                    const ActorRefPtr actor(handle);
                    if (actor) {
                        a_function(actor.get());
                    }
                }
            }
        }
    }

    NiTPrimitiveArray<CombatGroup*> combatGroups;  // 00
};
extern CombatManager* g_combatManager3254a78;

// Puts the handles of the actors it is called for in an array.
struct ActorHandleCollector
{
    void operator()(Actor* a_actor) const { Append(*handles, a_actor->Function687400()); }

    // NOTE: the new place is used without a test for a failed allocation.
    static void Append(ActorHandleArray& a_handles, const ActorHandle& a_handle)
    {
        const std::uint32_t index = a_handles.AddUninitialized(ActorHandleArray::Functor(&a_handles), a_handles.QAllocSize(), sizeof(ActorHandle));
        a_handles[index] = a_handle;
    }

    ActorHandleArray* handles;  // 00
};

extern float g_time324430c;

// How long ago a fighter saw its target, and how near it is, to count as active.
extern Setting fCombatActiveCombatantLastSeenTime20a4518;
extern Setting fCombatActiveCombatantAttackRangeDistance20a4530;

inline void PlayerCharacter::SetNewCombatGroup()
{
    combatGroup = g_combatManager3254a78->Function854230();
    combatGroup->Function818f00(this);
}
