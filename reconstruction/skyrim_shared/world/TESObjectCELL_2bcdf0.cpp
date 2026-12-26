// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2bcdf0 TESObjectCELL_2bcdf0::AddNavMeshes_2bcdf0
// Adapted bodies: BSSpinLock::Unlock (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#include "TESObjectCELL_2bcdf0.h"

// guess: under the cell lock, adds both navigation meshes to the cell's array when the first comes
// from a file that is not a master, or when the cell's flag 0x10 is set; reports whether it added them.
bool TESObjectCELL_2bcdf0::AddNavMeshes_2bcdf0(const NavMeshPtr_2bcdf0& first, const NavMeshPtr_2bcdf0& second)
{
    bool added = false;
    spinLock.Lock(0);
    if (navMeshes) {
        if ((first.form->GetFile_1e5ae0(-1) && !first.form->GetFile_1e5ae0(-1)->IsMaster_1ce3e0()) || (flags & 0x10)) {
            navMeshes->Add_2d3f60(second, true);
            navMeshes->Add_4c1e80(first);
            added = true;
        }
    }
    spinLock.Unlock();
    return added;
}
