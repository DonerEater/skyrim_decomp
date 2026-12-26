// Source exposure: mixed (the public Fallout 4 sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_9_o2.cpp:301
// 0x678b10 Actor::PutActorInChairBedQuick
// Adapted bodies: Actor::PutActorInChairBedQuick and BGSDefaultObjectManager::GetKeyword follow f4blk_140d70000_9_o2.cpp:301 of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "Character_678b10.h"

// Puts the actor straight into a piece of furniture, and gives the actor the size that some furniture asks for. While the player sleeps only actors at the highest process level may do so.
bool Actor::PutActorInChairBedQuick(TESObjectREFR* apFurniture, std::uint32_t auiIndex)
{
    bool initialized = false;
    if (!g_player3230778->IsSleepingorResting() || GetProcessLevel() == 0) {
        if (apFurniture && !apFurniture->IsDisabled() && !apFurniture->HasFormFlag(kDeletedBit)) {
            const bool loaded = apFurniture->Get3D2() != nullptr;
            const TESObjectCELL* cell = apFurniture->parentCell;
            if (apFurniture->IsPerch() || loaded || (cell && cell->cellState >= kLoadedCell)) {
                initialized = InitializeChairBedQuickAnim(*apFurniture, auiIndex, !loaded);
                if (initialized && (loaded || apFurniture->IsPerch())) {
                    initialized = InitializeChairBedQuickPosition() == PositionSucceeded;
                }
            }

            // NOTE: original, as the cited sibling: asks for the manager twice, here and inside the static GetKeyword
            const NiAVObject* root = Get3D2();
            if (root && apFurniture->HasKeywordHelper(BGSDefaultObjectManager::GetSingleton()->GetKeyword(kFurnitureScaleKeyword))) {
                const float scale = GetScale() / root->local.scale;
                AddChange(ChangeFlags::kGameOnlyExtra);
                extraList.SetCachedScale(root->local.scale, GetScale());
                SetScale(scale);
            }
        }
    }
    return initialized;
}
