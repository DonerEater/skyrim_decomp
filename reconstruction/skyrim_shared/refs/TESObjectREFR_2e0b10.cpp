// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0x2e0b10 TESObjectREFR::SaveGame
// CI hash: 0x2e0b10 ?SaveGame@TESObjectREFR@@UEAAXPEAVBGSSaveFormBuffer@@@Z
// Adapted bodies: TESObjectREFR::SaveGame, from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403ef430.cpp (CC0-1.0).
#include "TESObjectREFR_2e0b10.h"

namespace
{
    // guess: the parts of a reference that the change flags stand for.
    constexpr std::uint32_t kScale = 0x10;
    constexpr std::uint32_t kInventory = 0x20;
    constexpr std::uint32_t kBaseObject = 0x80;
    constexpr std::uint32_t kLeveledInventory = 0x8000000;
    constexpr std::uint32_t kAnimation = 0x10000000;
    constexpr std::uint32_t kExtraFlagsActor = 0xA6061840;
    constexpr std::uint32_t kExtraFlagsOther = 0xA6021C40;
}

// Saves the form and then each part of the reference that was changed.
void TESObjectREFR::SaveGame(BGSSaveFormBuffer* a_buffer)
{
    WriteForm1e5700(a_buffer);
    if (a_buffer->GetChangeFlags().CheckFlags(kBaseObject)) {
        a_buffer->SaveFormID(data.objectReference, 0);
    }
    if (a_buffer->GetChangeFlags().CheckFlags(kScale)) {
        const float scale = GetRawScale();
        a_buffer->SaveDataEndian(&scale, sizeof(scale), sizeof(scale), 0);
    }
    if (a_buffer->GetChangeFlags().CheckFlags(IsActor() ? kExtraFlagsActor : kExtraFlagsOther)) {
        extraList.SaveExtra1749e0(a_buffer);
    }
    if (a_buffer->GetChangeFlags().CheckFlags(kInventory | kLeveledInventory)) {
        InventoryChanges* changes = GetContainerChanges();
        if (!changes) {
            changes = MakeInventoryChanges();
        }
        changes->SaveInventory23ea40(a_buffer);
    }
    if (a_buffer->GetChangeFlags().CheckFlags(kAnimation)) {
        BGSLoadGameSubBuffer savedAnimation = extraList.GetSavedAnimation16fe90();
        if (!savedAnimation.buffer) {
            const std::uint32_t sizePosition = a_buffer->StartVariableSizedValue();
            const std::uint32_t start = a_buffer->GetBufferPosition();
            SaveAnimation(a_buffer);
            a_buffer->SaveVariableSizedValue(a_buffer->GetBufferPosition() - start, sizePosition);
        } else {
            savedAnimation.SaveGame(a_buffer);
        }
    }
}
