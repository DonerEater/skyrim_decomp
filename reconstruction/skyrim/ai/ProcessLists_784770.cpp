// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing; the order of the steps follows the Fallout 4 sibling
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x784770 ProcessLists::UpdateReferenceMuzzleFlashes
// CI hash: 0x784770 ?UpdateReferenceMuzzleFlashes@ProcessLists@@QEAAXM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_d_o2.cpp:584-605 is the same function of a later game, ProcessLists::UpdateReferenceMuzzleFlashes (read while drafting; CC0-1.0)
// Adapted bodies: ProcessLists::UpdateReferenceMuzzleFlashes (src/f4staging/f4blk_140f00000_d_o2.cpp:584-605), momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ProcessLists_784770.h"

// Updates the lights of the shots and deletes the ones that went out.
void ProcessLists::UpdateReferenceMuzzleFlashes(float a_delta)
{
    if (!muzzleFlashes.IsEmpty()) {
        MuzzleFlashList* node = &muzzleFlashes;
        bool             first = true;
        while (node) {
            MuzzleFlash* const flash = node->item;
            if (!first) {
                node = node->next;
            }
            bool removed = flash != nullptr;
            if (removed) {
                removed = !flash->enabled;
                const ObjectRefHandle handle = flash->shooterHandle;
                const ObjectRefPtr    shooter(handle);
                flash->Update(a_delta, shooter);
                if (removed) {
                    muzzleFlashes.Remove(flash);
                    delete flash;
                }
            }
            // the first node is the list itself: when its item goes, it takes over the next one
            if (!removed && first) {
                node = node->next;
                first = false;
            }
        }
    }
}
