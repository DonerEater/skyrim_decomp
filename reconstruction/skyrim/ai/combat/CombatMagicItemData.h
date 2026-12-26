// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code).
// Code origin: original
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_4_o2.cpp declares CombatMagicEffectData::createItem, CombatMagicEffectData::minimumCastTime, CombatMagicItemData::attacker, CombatMagicItemData::bestEffect, CombatMagicItemData::bestEffectData, CombatMagicItemData::bestEffectScore, CombatMagicItemData::combatController, CombatMagicItemData::isConcentration, CombatMagicItemData::isSelf, CombatMagicItemData::magic, CombatMagicItemData::target, CombatMagicItemData::totalScore (read for names only; no code was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141040000_2_f4.cpp declares CombatInventoryItemTorch::maxRange, CombatMagicItemData::CalculateCost (read for names only; no code was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141040000_1_o2.cpp declares CombatInventoryItemRanged::maxRange (read for names only; no code was adapted from it; CC0-1.0)
// Adapted bodies: none
// BGSDefaultObjectManager::GetRightHandEquip: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// EnchantmentItem, CombatInventoryItemRanged, CombatInventoryItemRanged::CombatInventoryItemRanged, CombatInventoryItemRanged::operator new, CombatInventoryItemTorch, CombatInventoryItemTorch::CombatInventoryItemTorch, CombatInventoryItemTorch::operator new, BGSDefaultObjectManager, CombatMagicItemData, CombatMagicItemData::CombatMagicItemData: EXE_RTTI STANDIN; only the members used here are declared, the bases between them are left out
// CombatInventoryItemRanged::ammo, CombatInventoryItemRanged::minRange, CombatInventoryItemRanged::maxRange, CombatInventoryItemRanged::Function82d6e0, BGSDefaultObjectManager::Function38fa50, g_unarmedWeapon, CombatMagicEffectData::unk00, CombatMagicItemData::unk00: GUESS(low); the offsets, sizes, order and constants are from the listing
// CombatInventoryItemRanged::CalculateScore, CombatInventoryItemTorch::CalculateScore, CombatInventoryItemTorch::maxRange, CombatMagicEffectData::minimumCastTime, CombatMagicEffectData::createItem, CombatMagicItemData::GatherData, CombatMagicItemData::CalculateCost, CombatMagicItemData::CreateMagicItem, CombatMagicItemData::magic, CombatMagicItemData::combatController, CombatMagicItemData::attacker, CombatMagicItemData::target, CombatMagicItemData::bestEffect, CombatMagicItemData::bestEffectScore, CombatMagicItemData::bestEffectData, CombatMagicItemData::totalScore, CombatMagicItemData::isSelf, CombatMagicItemData::isConcentration: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); members are spelled there with a type prefix (spPath, fReach)
// CombatMagicEffectData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; only the members used here are declared
// Setting: declared here only; labelled in Setting.h
#pragma once

#include "../../../bscore/MemoryManager.h"
#include "CombatInventory.h"

// The items an actor can fight with and what decides whether they are listed.

class EnchantmentItem : public MagicItem
{
};

// How a weapon that shoots is listed and rated for one fight.
class CombatInventoryItemRanged : public CombatInventoryItem
{
public:
    CombatInventoryItemRanged(TESForm* a_weapon, TESForm* a_ammo, float a_itemScore, float a_minRange, float a_maxRange);  // callee at 0x82d690

    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void* Function82d6e0() const;  // callee at 0x82d6e0

    static float CalculateScore(CombatController* a_controller, TESForm* a_weapon, TESForm* a_ammo);                 // compared: 0x82d7b0
    static float CalculateScore(CombatController* a_controller, TESForm* a_weapon, TESForm* a_ammo, float a_range);  // compared: 0x82d8b0

    TESForm* ammo;      // 30
    float    minRange;  // 38
    float    maxRange;  // 3C
};
static_assert(sizeof(CombatInventoryItemRanged) == 0x40, "CombatInventoryItemRanged size");

class CombatInventoryItemTorch : public CombatInventoryItem
{
public:
    CombatInventoryItemTorch(TESForm* a_item, float a_itemScore, float a_maxRange);  // callee at 0x82e2a0

    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    static float CalculateScore(CombatController* a_controller, TESForm* a_torch);  // callee at 0x82e420

    float maxRange;  // 30
};
static_assert(sizeof(CombatInventoryItemTorch) == 0x38, "CombatInventoryItemTorch size");

class BGSDefaultObjectManager
{
public:
    static BGSEquipSlot* GetRightHandEquip();  // callee at 0x38fa40
    static BGSEquipSlot* Function38fa50();     // callee at 0x38fa50
};

extern TESObjectWEAP* g_unarmedWeapon;  // data at 0x31df2c0

class Setting;

// How the combat AI treats one kind of effect.
struct CombatMagicEffectData
{
    std::uint64_t  unk00[2];                 // 00
    const Setting* minimumCastTime;    // 10
    void*          createItem;               // 18
};
static_assert(sizeof(CombatMagicEffectData) == 0x20, "CombatMagicEffectData size");

// Finds the effect of a magic item that counts most in a fight, and makes the combat item for it.
class CombatMagicItemData
{
public:
    CombatMagicItemData(MagicItem* a_magicItem, CombatController* a_controller);  // callee at 0x832a90

    bool                      GatherData();     // compared: 0x832b20
    float                     CalculateCost();  // compared: 0x832f60
    CombatInventoryItemMagic* CreateMagicItem(CombatInventoryItem::TYPE a_type, TESForm* a_item, float a_score);  // callee at 0x832ed0

    void*                  unk00[2];          // 00; the base of the class, a visitor of the effects that starts with its table
    MagicItem*             magic;             // 10
    CombatController*      combatController;  // 18
    NiPointer<Actor>       attacker;          // 20
    NiPointer<Actor>       target;            // 28
    Effect*                bestEffect;        // 30
    float                  bestEffectScore;   // 38
    CombatMagicEffectData* bestEffectData;    // 40
    float                  totalScore;        // 48
    bool                   isSelf;            // 4C
    bool                   isConcentration;   // 4D
};
static_assert(sizeof(CombatMagicItemData) == 0x50, "CombatMagicItemData size");
