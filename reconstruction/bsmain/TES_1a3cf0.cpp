// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via bscore/BSHandleRefObject.h, bscore/BSScrapArray.h, gamebryo/nimain/NiPointer_f55f10.h, skyrim_shared/forms/TESForm.h and skyrim_shared/world/GridCellArray_227670.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1a3cf0 TES_1a3cf0::ApplyReferenceMovement
// refs, ref: GUESS(low)
// Adapted bodies: none.
#include "TES_1a3cf0.h"

// Gathers the references of the interior cell, or of the loaded grid, and moves each into its own world space.
void TES_1a3cf0::ApplyReferenceMovement()
{
    ReferenceArray_1a3cf0 refs;
    if (interiorCell) {
        interiorCell->Function2ba8b0(&refs);
    } else {
        gridCells->RunReferenceMovement(&refs);
    }
    for (std::uint32_t i = 0; i < refs.size(); ++i) {
        const NiPointer<TESObjectREFR_1a3cf0> ref = refs[i];
        ref->MoveRefToNewSpace(nullptr, ref->GetWorldSpace());
    }
}
