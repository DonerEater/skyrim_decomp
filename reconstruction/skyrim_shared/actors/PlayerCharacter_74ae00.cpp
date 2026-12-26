// Source exposure: mixed (community declarations; the pinned image listing; through BSSpinLock.h and BSSpinLockGuard_199fa0.h, community declarations)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x74ae00 PlayerCharacter::Function74ae00
// CI hash: 0x74ae00 ?Function74ae00@PlayerCharacter@@QEAA_NAEB_KPEA_K@Z
// Adapted bodies: none
#include "PlayerCharacter_74ae00.h"

// Looks a_key up in the table at 5A8 while the player's lock is held.
bool PlayerCharacter::Function74ae00(const std::uint64_t& a_key, std::uint64_t* a_valueOut)
{
    BSSpinLockGuard guard(lock);
    return unk5A8.Find(a_key, a_valueOut);
}
