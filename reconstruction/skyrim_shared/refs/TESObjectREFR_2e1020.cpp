// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2e1020 TESObjectREFR::InitLoadGame
// CI hash: 0x2e1020 ?InitLoadGame@TESObjectREFR@@UEAAXPEAVBGSLoadFormBuffer@@@Z
// Adapted bodies: TESObjectREFR::InitLoadGame, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_f_f4.cpp (CC0-1.0).
#include "TESObjectREFR_2e1020.h"

namespace
{
    // guess: the parts of a reference that the change flags stand for.
    constexpr std::uint32_t kInventory = 0x20;
    constexpr std::uint32_t kLeveledInventory = 0x8000000;
    constexpr std::uint32_t kExtraFlagsActor = 0xA6061840;
    constexpr std::uint32_t kExtraFlagsOther = 0xA6021C40;
}

// Finishes a loaded reference: it follows its enable parent, and its extra data, inventory and distant object are set up.
void TESObjectREFR::InitLoadGame(BGSLoadFormBuffer* a_buffer)
{
    ReadForm1e5830(a_buffer);
    const RefrPointer parent(GetEnableStateParent());
    if (parent) {
        if (IsOppositeOfParent302ff0()) {
            SetDisabled(!parent->IsDisabled());
        } else {
            SetDisabled(parent->IsDisabled());
        }
    }
    UpdateEnableStateChildrenFlagsRecursive();
    const std::uint32_t extraFlags = IsActor() ? kExtraFlagsActor : kExtraFlagsOther;
    if (a_buffer->changeFlags.CheckFlags(extraFlags)) {
        extraList.InitExtra178f70(a_buffer, data.objectReference);
    }
    if (a_buffer->changeFlags.CheckFlags(kInventory | kLeveledInventory)) {
        InventoryChanges* changes = MakeInventoryChanges();
        if (changes) {
            changes->InitInventory23ed40(a_buffer);
        }
    }
    if (HasDistantObject()) {
        TESObjectCELL* cell = parentCell ? parentCell : GetSaveParentCell();
        if (cell && !cell->IsInterior() && cell->worldSpace) {
            cell->worldSpace->GetDistantObjects30db20()->AddReference516740(this);
        }
    }
}
