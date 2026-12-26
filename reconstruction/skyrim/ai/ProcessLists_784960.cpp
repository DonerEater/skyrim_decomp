// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing; the order of the steps follows the Fallout 4 sibling
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x784960 ProcessLists::RemoveReferenceMuzzleFlash
// CI hash: 0x784960 ?RemoveReferenceMuzzleFlash@ProcessLists@@QEAAXPEAVTESObjectREFR@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_d_o2.cpp:689-707 is the same function of a later game, ProcessLists::RemoveReferenceMuzzleFlash (read while drafting; CC0-1.0)
// Adapted bodies: ProcessLists::RemoveReferenceMuzzleFlash (src/f4staging/f4blk_140f00000_d_o2.cpp:689-707), momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ProcessLists_784960.h"

// Deletes the lights of the shots of one shooter.
void ProcessLists::RemoveReferenceMuzzleFlash(TESObjectREFR* a_shooter)
{
    if (!muzzleFlashes.IsEmpty()) {
        MuzzleFlashList*      node = &muzzleFlashes;
        bool                  first = true;
        const ObjectRefHandle shooter = a_shooter->CreateRefHandle();
        while (node) {
            MuzzleFlash* const flash = node->item;
            if (!first) {
                node = node->next;
            }
            if (flash && flash->GetShooter() == shooter) {
                muzzleFlashes.Remove(flash);
                delete flash;
            } else if (first) {
                node = node->next;
                first = false;
            }
        }
    }
}
