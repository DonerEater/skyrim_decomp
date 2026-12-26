// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling sources; community headers).
// Code origin: declarations follow the cited sibling file, merged units and community headers; offsets and slots come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140df0000_f_f4.cpp:94
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:115354
// QueueActorStopCombat: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TaskQueueInterface: CRASHLOGGER_PDB(59818@2026.10.24)
// ControlMap, InputContext, LinkedMapping, controlMap, linkedMappings, contextPriorityStack, enabledControls, IsMovementControlsEnabled, a_actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_controlMap31a5690, g_taskQueue3242650: GUESS(low); the names merged units give these globals
// ControlMap::kMovement: GUESS(low); after the flag of that name in RE/U/UserEvents.h of CommonLibSSE-NG, here a constant of this class
// CachedActorsScope, pController, ControlMap::unk000, userEventSource, a_controller: GUESS(low)
// Actor, AIProcess, ActorHandle, FLY_STATE, ACTOR_LIFE_STATE, g_playerHandle3230774: from Actor_6c5220.h; CombatController, CombatState: from skyrim/ai/combat/CombatMagicCasterCloak_8362c0.h; labelled there
// BSTEventSource, HandleManager18ff80, UserEventEnabledEvent (UserEventEnabled in CommonLibSSE-NG): from Actor_6ad970.h; BSTArray: from bssystem/QueuedPromoteQuestTask_3e0a50.h; labelled there
// AutoMemContext, NiPointer, BSPointerHandle, BSPointerHandleLookup, BSPointerHandleSmartPointer: declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"
#include "../skyrim/ai/combat/CombatMagicCasterCloak_8362c0.h"
#include "../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "Actor_6ad970.h"
#include "Actor_6c5220.h"

// Keeps the two actors of a fight at hand for a scope.
class CachedActorsScope
{
public:
    explicit CachedActorsScope(CombatController* a_controller) : pController(a_controller) { pController->CacheActorHandles(); }
    ~CachedActorsScope() { pController->ReleaseCachedActors(); }

private:
    CombatController* pController;  // 00
};

// Which controls the player has. Partial view: its two bases stand as members, the members after the controls are left out.
class ControlMap
{
public:
    // True while the player may walk.
    bool IsMovementControlsEnabled() const { return (enabledControls & kMovement) != 0; }

    static constexpr std::uint32_t kMovement = 1 << 0;

    struct InputContext;
    struct LinkedMapping;

    std::uint64_t                    unk000;                // 000, the singleton base
    BSTEventSource<UserEventEnabledEvent> userEventSource;  // 008
    InputContext*                    controlMap[18];        // 060
    BSTArray<LinkedMapping>          linkedMappings;        // 0F0
    BSTArray<std::uint32_t>          contextPriorityStack;  // 108
    std::uint32_t                    enabledControls;       // 120
};
static_assert(offsetof(ControlMap, enabledControls) == 0x120, "ControlMap::enabledControls offset");

class TaskQueueInterface
{
public:
    void QueueActorStopCombat(Actor* a_actor);  // callee at 0x668f20
};

extern ControlMap*         g_controlMap31a5690;    // data at 0x31a5690
extern TaskQueueInterface* g_taskQueue3242650;     // data at 0x3242650
