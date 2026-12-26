// Source exposure: mixed (CombatBehaviorThread.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner870e80, Owner870e80::Load, Timer870e80, thread, timer, unk00, currentThread, a_buffer: GUESS(low) STANDIN; original names are unknown
// Timer870e80::LoadGame: GUESS(low); declared as in the merged unit skyrim/ai/combat/CombatBehaviorSavedData.h
// CombatBehaviorThread, CombatBehaviorThread::SetCurrentNode, controller, currentNode, g_currentThread_tls_0x6a0, BGSLoadGameBuffer: labelled in skyrim/ai/combat/CombatBehaviorThread.h
#pragma once
#include <cstddef>
#include <cstdint>

#include "../../skyrim/ai/combat/CombatBehaviorThread.h"

struct Timer870e80
{
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x736f20

    std::uint64_t unk00;  // 00
};

class Owner870e80
{
public:
    void Load(BGSLoadGameBuffer* a_buffer);  // compared: 0x870e80

    CombatBehaviorThread* thread;  // 00
    Timer870e80           timer;   // 08
};
static_assert(offsetof(Owner870e80, timer) == 0x08, "Owner870e80::timer offset");
