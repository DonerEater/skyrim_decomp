// Source exposure: mixed (community headers; CrashLogger PDB names; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the calls that set up the base parts, the offsets and the order follow the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x145b60 AlchemyItem::InitItemImpl
// CI hash: 0x145b60 ?InitItemImpl@AlchemyItem@@UEAAXXZ
// Adapted bodies: AlchemyItem::InitItemImpl from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140060000_9_o2.cpp:814 (CC0-1.0)
// id, spell, sound: GUESS(low)
#include "AlchemyItem_145b60.h"

// Finishes loading the item: the base parts are set up first, then the addiction spell and the consumption sound,
// which the record holds as form IDs, are replaced by the forms they name.
void AlchemyItem::InitItemImpl()
{
    if (IsInitialized()) {
        return;
    }
    BGSDestructibleObjectForm::Init_1d2dc0(this);
    TESModelTextureSwap::Init_1ed110(this);
    MagicItem::InitItemImpl();
    BGSPickupPutdownSounds::Init_1db770(this);
    BGSEquipType::ResolveEquipSlot_1d7240(this);

    std::uint32_t id;

    SpellItem* spell = addictionItem;
    id = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(spell));
    if (id != 0) {
        AddCompileIndex_1e6d00(id, GetFile_1e5ae0(-1));
        spell = dynamic_cast<SpellItem*>(LookupByID_1e5860(id));
    }
    addictionItem = spell;

    BGSSoundDescriptorForm* sound = consumptionSound;
    id = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(sound));
    if (id != 0) {
        AddCompileIndex_1e6d00(id, GetFile_1e5ae0(-1));
        sound = BGSSoundDescriptorForm::LookupByID_559a10(id);
    }
    consumptionSound = sound;
}
