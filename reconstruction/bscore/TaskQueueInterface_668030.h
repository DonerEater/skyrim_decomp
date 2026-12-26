// Source exposure: mixed (sibling sources; community declarations; the pinned image listing).
// Code origin: adapted from f4blk_140d50000_9_f2.cpp:192, corrected to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d50000_9_f2.cpp:192
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/misc/taskqueueinterface.cpp:1612 (the function of the same name, which packs only three arguments; nothing was adapted from it)
// TaskQueueInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// QueueActorKill, DISMEMBER_DATA: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPackedTaskArg, uiValue, fValue, bValue, pValue, BSPackedTask, uiType, kArgs: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// apActor, afDamage, apDismemberData, abSendEvent, abRagdollInstant, task, fForce, kDirection: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// QueueIfActive, a_task, kActorKillTask, kDefaultDeathForce: GUESS(low); QueueIfActive as in the merged bscore/TaskQueueInterface_66bfc0.h; the callees at 0x6ff1e0 and 0x6ff250 are merged as AIProcess::Function6ff1e0 and Function6ff250
// The types of the included headers are declared and labelled there
#pragma once

#include <cstdint>

#include "../skyrim_shared/refs/HandleManager18ff80_18ff80.h"

struct DISMEMBER_DATA;

// One packed argument; every argument takes eight bytes.
union BSPackedTaskArg
{
    std::uint32_t uiValue;
    float         fValue;
    bool          bValue;
    void*         pValue;
};

struct BSPackedTask
{
    std::uint32_t   uiType;     // 00
    BSPackedTaskArg kArgs[15];  // 08
};
static_assert(sizeof(BSPackedTask) == 0x80, "BSPackedTask size");

class TaskQueueInterface
{
public:
    void QueueActorKill(Actor* apActor, float afDamage, DISMEMBER_DATA* apDismemberData, bool abSendEvent, bool abRagdollInstant);  // compared: 0x668030
    void QueueIfActive(BSPackedTask& a_task);  // 0x66bfc0
};
