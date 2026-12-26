// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing; the order of the steps follows the Fallout 4 sibling
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x786d80 ProcessLists::SaveTempEffects
// CI hash: 0x786d80 ?SaveTempEffects@ProcessLists@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_f_o2.cpp:637-649 is the same function of a later game, ProcessLists::SaveTempEffects (read while drafting; CC0-1.0)
// Adapted bodies: ProcessLists::SaveTempEffects (src/f4staging/f4blk_140f00000_f_o2.cpp:637-649), momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ProcessLists_786d80.h"

// Writes the next free number of an effect and the three lists of effects, each under its lock.
void ProcessLists::SaveTempEffects(BGSSaveGameBuffer* a_buffer)
{
    g_object21a3df8->Function200010();
    std::uint32_t nextID = g_nextEffectID20b2ea0;
    a_buffer->SaveDataEndian(&nextID, sizeof(nextID), sizeof(nextID), 0);
    BSSpinLockGuard guard(globalEffectsLock);
    SaveTempEffectList78bf40(a_buffer, globalTempEffects);
    guard = BSSpinLockGuard(magicEffectsLock);
    SaveTempEffectList78bf40(a_buffer, magicEffects);
    guard = BSSpinLockGuard(interfaceEffectsLock);
    SaveTempEffectList78bf40(a_buffer, interfaceEffects);
}
