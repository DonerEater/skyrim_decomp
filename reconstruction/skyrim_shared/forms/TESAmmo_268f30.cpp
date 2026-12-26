// Source exposure: mixed (community declarations; the executable's RTTI; CrashLogger PDB names; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: written from the pinned image listing; the form-id steps follow the merged unit unmapped/support/TESObjectLIGH_273fb0, the component bases the merged unit skyrim_shared/magic/IngredientItem_14ee00.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: the shape of TESObjectLIGH::InitItemImpl (unmapped/support/TESObjectLIGH_273fb0.cpp of this repository); TestBit as in skyrim_shared/magic/ScrollItem_154940.h of this repository
// 0x268f30 TESAmmo::InitItemImpl
#include "TESAmmo_268f30.h"

// Finishes loading once: runs the component steps, turns the stored projectile form id into a pointer, and raises
// the weight to the lowest allowed value. Does nothing when the initialized flag is already set.
void TESAmmo::InitItemImpl()
{
    if (TestBit(formFlags, kInitializedBit)) {
        return;
    }

    BGSDestructibleObjectForm::Function1d2dc0(this);
    TESModelTextureSwap::Function1ed110(this);
    BGSPickupPutdownSounds::Function1db770(this);
    BGSKeywordForm::Function1d89d0(this);

    std::uint32_t projectileID = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(data.projectile));
    if (projectileID != 0) {
        AddCompileIndex(projectileID, GetFile(-1));
        data.projectile = dynamic_cast<BGSProjectile*>(LookupByID(projectileID));
    }

    if (g_ammoWeightFloor207a980 > weight) {
        weight = g_ammoWeightFloor207a980;
    }

    SetInitialized(true);
}
