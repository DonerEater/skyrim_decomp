// Source exposure: mixed (community headers; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the offsets, the values and the default object follow the pinned image listing; the base class comes from the merged unmapped/support/MagicItem_14fff0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_d_f4.cpp:148
// Adapted bodies: SpellItem::SpellItem from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_d_f4.cpp:148 (CC0-1.0)
// SpellItem::SpellItem: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSEquipSlot, BGSPerk, TESForm, BGSEquipType, BGSMenuDisplayObject, TESDescription, BaseFormComponent, InitializeDataComponent, ClearDataComponent, CopyComponent, a_rhs, GetEquipSlot, SetEquipSlot, a_slot, equipSlot, menuDispObject, fileOffset, descriptionText, MagicItem, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SpellItemData, GetDefaultObject_154440, a_index, costOverride, flags, spellType, chargeTime, castingType, delivery, castDuration, range, castingPerk, InitializeData_1500b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/MagicItem_14fff0.h"

class BGSEquipSlot;
class BGSPerk;
class TESForm;

// Returns one of the game's default objects by its index.
TESForm* GetDefaultObject_154440(std::int32_t a_index);

class BGSEquipType : public BaseFormComponent
{
public:
    BGSEquipType();
    ~BGSEquipType() override;                             // 00
    virtual void InitializeDataComponent();               // 01
    virtual void ClearDataComponent();                    // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);  // 03
    virtual BGSEquipSlot* GetEquipSlot() const;           // 04
    virtual void SetEquipSlot(BGSEquipSlot* a_slot);      // 05

    BGSEquipSlot* equipSlot;  // 08
};
static_assert(sizeof(BGSEquipType) == 0x10, "BGSEquipType size");

class BGSMenuDisplayObject : public BaseFormComponent
{
public:
    BGSMenuDisplayObject();
    ~BGSMenuDisplayObject() override;

    void* menuDispObject;  // 08
};
static_assert(sizeof(BGSMenuDisplayObject) == 0x10, "BGSMenuDisplayObject size");

class TESDescription : public BaseFormComponent
{
public:
    TESDescription();
    ~TESDescription() override;

    std::uint32_t fileOffset;       // 08
    std::uint32_t descriptionText;  // 0C
};
static_assert(sizeof(TESDescription) == 0x10, "TESDescription size");

// The record data of a spell.
struct SpellItemData
{
    SpellItemData() : costOverride(-1) {}

    std::int32_t costOverride;  // 00
    std::uint32_t flags;        // 04
    std::uint32_t spellType;    // 08
    float chargeTime;           // 0C
    std::uint32_t castingType;  // 10
    std::uint32_t delivery;     // 14
    float castDuration;         // 18
    float range;                // 1C
    BGSPerk* castingPerk;       // 20
};
static_assert(sizeof(SpellItemData) == 0x28, "SpellItemData size");
static_assert(offsetof(SpellItemData, castingPerk) == 0x20, "SpellItemData::castingPerk offset");

class SpellItem : public MagicItem, public BGSEquipType, public BGSMenuDisplayObject, public TESDescription
{
public:
    SpellItem();  // compared: 0x154fe0
    ~SpellItem() override;

    void InitializeData_1500b0();

    SpellItemData data;  // C0
};
static_assert(sizeof(SpellItem) == 0xE8, "SpellItem size");
static_assert(offsetof(SpellItem, data) == 0xC0, "SpellItem::data offset");
