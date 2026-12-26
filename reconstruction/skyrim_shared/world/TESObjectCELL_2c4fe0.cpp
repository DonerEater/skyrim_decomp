// Source exposure: mixed (sibling decompilation code; community headers through TESObjectCELL_2c4fe0.h; CrashLogger PDB names and layouts through HeldReference.h; names from a sibling symbol file through AutoMemContext.h; the pinned image listing).
// Code origin: adapted from the sibling body cited below, with the constants and the layout of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2c4fe0 TESObjectCELL::CreateLootBagAtRef
// CI hash: 0x2c4fe0 ?CreateLootBagAtRef@TESObjectCELL@@QEAAPEAVTESObjectREFR@@PEAV2@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_d_f4.cpp:95 TESObjectCELL::CreateLootBagAtRef (CC0-1.0)
// Adapted bodies: TESObjectCELL::CreateLootBagAtRef
// kCellContext, context, place, angle: GUESS(low)
#include "TESObjectCELL_2c4fe0.h"

// Moves what lies around in the cell into a loot bag; the same steps as the merged 0x2c5160 (TESObjectCELL_2c5160.cpp).
inline void TESObjectCELL::FillLootBag(TESObjectREFR* a_lootBag)
{
    if (a_lootBag->GetObjectReference() == g_lootBagObject21a3690) {
        spinLock.Lock(0);
        LootBagFiller fill{ a_lootBag };
        references.ForEach(ReferenceVisitor2cf200{ &fill });
        ExitReferenceListLock();
    }
}

// Places the bag, fills it and attaches it to this cell.
TESObjectREFR* TESObjectCELL::CreateLootBagAtRef(TESObjectREFR* a_reference)
{
    // the allocation context of the cell's functions
    constexpr std::uint32_t kCellContext = 0x6A;

    AutoMemContext context(kCellContext);
    NiPoint3       position(0.0f, 0.0f, 0.0f);
    if (a_reference && a_reference->parentCell == this) {
        const NiPoint3& place = a_reference->position;
        position.x = place.x;
        position.y = place.y;
        position.z = place.z;
    } else {
        NiPoint3 angle;
        DetermineCOCPlacement(position, angle);
    }

    TESObjectREFR* const lootBag = new TESObjectREFR;
    lootBag->SetPosition(position);
    lootBag->SetObjectReference(g_lootBagObject21a3690);
    FillLootBag(lootBag);
    AttachReference(lootBag, false);
    return lootBag;
}
