// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing; the order of the steps follows the Fallout 4 sibling
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7845e0 ProcessLists::SpawnReferenceMuzzleFlash
// CI hash: 0x7845e0 ?SpawnReferenceMuzzleFlash@ProcessLists@@QEAAXPEAVProjectile@@PEAVTESObjectREFR@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_d_o2.cpp:487-515 is the same function of a later game, ProcessLists::SpawnReferenceMuzzleFlash (read while drafting; CC0-1.0)
// Adapted bodies: ProcessLists::SpawnReferenceMuzzleFlash (src/f4staging/f4blk_140f00000_d_o2.cpp:487-515), momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ProcessLists_7845e0.h"

// Shows the light of a shot; a light made for the same kind of shot by the same shooter is used again.
void ProcessLists::SpawnReferenceMuzzleFlash(Projectile* a_projectile, TESObjectREFR* a_shooter)
{
    if (a_shooter && a_projectile) {
        const ObjectRefHandle shooter = a_shooter->CreateRefHandle();
        MuzzleFlash*          found = nullptr;
        for (MuzzleFlashList* node = &muzzleFlashes; !found && node && !node->IsEmpty(); node = node->next) {
            MuzzleFlash* const flash = node->item;
            if (flash && flash->GetBaseProjectile() == a_projectile->objectReference && flash->GetWeaponSource() == a_projectile->weaponSource &&
                flash->shooterHandle == shooter) {
                found = flash;
            }
        }
        if (!found) {
            found = new MuzzleFlash(a_projectile, a_shooter);
            a_shooter->Function2e4920(true);
            muzzleFlashes.AddHead(found);
        }
        if (found) {
            found->Enable();
        }
    }
}
