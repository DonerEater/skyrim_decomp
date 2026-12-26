// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations, CrashLogger PDB names and symbol-file names through the included header; a name from the New Vegas sibling; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14f5a0 IngredientItem_14f5a0::LoadMagicItemChunk
// Adapted bodies: none.
#include "IngredientItem_14f5a0.h"

namespace
{
    // Subrecord tags, as the file stores them: the first letter is the lowest byte.
    constexpr std::int32_t kDEST = 0x54534544;
    constexpr std::int32_t kDSTD = 0x44545344;
    constexpr std::int32_t kETYP = 0x50595445;
    constexpr std::int32_t kICON = 0x4E4F4349;
    constexpr std::int32_t kYNAM = 0x4D414E59;
    constexpr std::int32_t kZNAM = 0x4D414E5A;
}

// Reads one subrecord of an ingredient record into the component it belongs to; the sounds and the equip slot are
// kept as form ids until the record is finished.
void IngredientItem_14f5a0::LoadMagicItemChunk(TESFile* a_mod, std::int32_t a_chunkID)
{
    switch (a_chunkID) {
    case kDATA:
        // guess: no structure is given, so only the subrecord is consumed.
        LoadStruct(a_mod, nullptr, 0);
        break;
    case kMODL:
    case kMODT:
    case kMODD:
    case kMOSD:
        TESModel::LoadSubrecord(this, a_mod);
        break;
    case kMODS:
        TESModelTextureSwap::LoadTextureSwapChunk(this, a_mod);
        break;
    case kICON:
        IngredientItem_14f5a0Icon::ReadTextureData(this, a_mod);
        break;
    case kDEST:
    case kDSTD:
        IngredientItem_14f5a0Destructible::LoadDestructibleChunk(this, a_mod);
        break;
    case kETYP: {
        std::uint32_t formID = 0;
        a_mod->ReadData(&formID, sizeof(formID));
        if (a_mod->isBigEndian) {
            ByteOrder::Swap(formID);
        }
        SetEquipSlot(reinterpret_cast<BGSEquipSlot*>(static_cast<std::uintptr_t>(formID)));
        break;
    }
    case kYNAM: {
        std::uint32_t formID = 0;
        a_mod->ReadData(&formID, sizeof(formID));
        if (a_mod->isBigEndian) {
            ByteOrder::Swap(formID);
        }
        pickupSound = reinterpret_cast<BGSSoundDescriptorForm*>(static_cast<std::uintptr_t>(formID));
        break;
    }
    case kZNAM: {
        std::uint32_t formID = 0;
        a_mod->ReadData(&formID, sizeof(formID));
        if (a_mod->isBigEndian) {
            ByteOrder::Swap(formID);
        }
        putdownSound = reinterpret_cast<BGSSoundDescriptorForm*>(static_cast<std::uintptr_t>(formID));
        break;
    }
    }
}
