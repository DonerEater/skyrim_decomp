// Source exposure: mixed (community headers; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the offsets, the values and the default object follow the pinned image listing; the base class comes from the merged unmapped/support/MagicItem_14fff0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x154fe0 SpellItem::SpellItem
// CI hash: 0x154fe0 ??0SpellItem@@QEAA@XZ
// Adapted bodies: SpellItem::SpellItem from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_d_f4.cpp:148 (CC0-1.0)
// kFormTypeIndex, kSpellFormType, kEitherHandEquipIndex, equipType: GUESS(low)
#include "SpellItem_154fe0.h"

// Where the form type stands in the part of the form that the shared header leaves unnamed.
constexpr std::size_t kFormTypeIndex = 0x1A - 0x08;
constexpr std::uint8_t kSpellFormType = 0x16;
constexpr std::int32_t kEitherHandEquipIndex = 0x15;

// Makes a spell with the default record values and the equip slot that either hand can use.
SpellItem::SpellItem()
{
    unk08[kFormTypeIndex] = kSpellFormType;
    data.costOverride = -1;
    data.flags = 0;
    data.spellType = 0;
    data.chargeTime = 0.0f;
    data.castingType = 3;
    data.delivery = 5;
    data.castDuration = 0.0f;
    data.range = 0.0f;
    data.castingPerk = nullptr;
    InitializeData_1500b0();
    BGSEquipType* equipType = this;
    equipType->SetEquipSlot(reinterpret_cast<BGSEquipSlot*>(GetDefaultObject_154440(kEitherHandEquipIndex)));
}
