// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8638a0 CombatThreat::SaveGame
// CI hash: 0x8638a0 ?SaveGame@CombatThreat@@UEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: none
#include "CombatThreat_8638a0.h"

// Writes the threat's form, the two references by their handles, and the plain members.
void CombatThreat::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    SaveFormID639a80(a_buffer, formID10, 0);
    {
        const ObjectRefHandle handle(handle14);
        a_buffer->SaveReference(handle, 0);
    }
    a_buffer->SaveValue(unk30);
    time40.SaveGame(a_buffer);
    a_buffer->SaveValue(unk34);
    SavePoint(a_buffer, point18);
    SavePoint(a_buffer, point24);
    a_buffer->SaveValue(unk38);
    a_buffer->SaveValue(unk3C);
    SavePoint(a_buffer, point58);
    {
        const ObjectRefHandle handle(handle44);
        a_buffer->SaveReference(handle, 0);
    }
}
