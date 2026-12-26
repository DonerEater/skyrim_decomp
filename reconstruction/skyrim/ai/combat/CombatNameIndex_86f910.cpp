// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x86f910 CombatNameIndex_86f910::SaveName
// CI hash: 0x86f910 ?SaveName@CombatNameIndex_86f910@@QEBAXAEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: none
#include "CombatNameIndex_86f910.h"

// Writes the name of the entry to the save game.
void CombatNameIndex_86f910::SaveName(BGSSaveGameBuffer& a_buffer) const
{
    a_buffer.SaveString(GetName().data, 0);
}
