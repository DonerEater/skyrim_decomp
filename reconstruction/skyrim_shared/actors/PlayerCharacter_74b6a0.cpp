// Source exposure: mixed (community headers; the pinned image listing; skyrim/papyrus/Faction_a34b50.h and unmapped/support/FreeFunction_772010.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x74b6a0 PlayerCharacter::Function74b6a0
// CI hash: 0x74b6a0 ?Function74b6a0@PlayerCharacter@@QEAAX_K@Z
// Adapted bodies: none
#include "PlayerCharacter_74b6a0.h"

// Looks a key up in the table at this+0x5A8 while holding the lock at this+0x3E8.
void PlayerCharacter::Function74b6a0(std::uint64_t a_key)
{
    BSSpinLockGuard guard(unk3E8);
    Function772010(&unk5A8, a_key);
}
