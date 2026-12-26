// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling bodies; the worn items are a call here, and offsets, slots and the object index come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e10000_3_f4.cpp:248
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor_magic.cpp:689
// TESActorBaseData, TESContainer, TESActorBase: STANDIN EXE_RTTI; partial views, TESActorBase without its base classes behind the spell list
// ACTOR_BASE_DATA, actorBaseFlags, magickaOffset, staminaOffset, level, calcLevelMin, calcLevelMax, speedMult, baseDisposition, templateUseFlags, healthOffset, bleedoutOverride, actorData, deathItem, voiceType, baseTemplateForm, templateForms, factions, TESLevItem, BGSVoiceType, containerObjects, numContainerObjects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsPermanentSpell, type: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kEveryActorAbility: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/B/BGSDefaultObjectManager.h
// BGSDefaultObjectManager, BGSDefaultObjectManager::GetDefaultObject: CRASHLOGGER_PDB(59818@2026.10.24); the class is a partial view
// a_spell, a_index, actorRace, unk14: GUESS(low)
// Actor: from skyrim_shared/refs/TESObjectREFR_69ff80.h; SpellItem, SpellType: from skyrim_shared/magic/MagicItem_6d63e0.h; SpellData, TESSpellList: from skyrim_shared/forms/TESForm_3f2180.h; TESRace: from skyrim_shared/actors/TESRace_6f6240.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/actors/TESRace_6f6240.h"
#include "skyrim_shared/magic/MagicItem_6d63e0.h"
#include "skyrim_shared/refs/TESObjectREFR_69ff80.h"

class BGSVoiceType;
class TESLevItem;

// The numbers of an actor base.
struct ACTOR_BASE_DATA
{
    std::uint32_t actorBaseFlags;    // 00
    std::int16_t  magickaOffset;     // 04
    std::int16_t  staminaOffset;     // 06
    std::uint16_t level;             // 08
    std::uint16_t calcLevelMin;      // 0A
    std::uint16_t calcLevelMax;      // 0C
    std::uint16_t speedMult;         // 0E
    std::uint16_t baseDisposition;   // 10
    std::uint16_t templateUseFlags;  // 12
    std::int16_t  healthOffset;      // 14
    std::int16_t  bleedoutOverride;  // 16
};
static_assert(sizeof(ACTOR_BASE_DATA) == 0x18, "ACTOR_BASE_DATA size");

// The part of an actor base that its templates can fill in.
class TESActorBaseData : public BaseFormComponent
{
public:
    ACTOR_BASE_DATA actorData;         // 08
    TESLevItem*     deathItem;         // 20
    BGSVoiceType*   voiceType;         // 28
    TESForm*        baseTemplateForm;  // 30
    TESForm**       templateForms;     // 38
    std::uint64_t   factions[3];       // 40, an array of factions and ranks
};
static_assert(sizeof(TESActorBaseData) == 0x58, "TESActorBaseData size");

class TESContainer : public BaseFormComponent
{
public:
    void**        containerObjects;     // 08
    std::uint32_t numContainerObjects;  // 10
    std::uint32_t unk14;                // 14
};
static_assert(sizeof(TESContainer) == 0x18, "TESContainer size");

// What actors of one kind are made from.
// Partial view: the base classes TESAIForm, TESFullName, ActorValueOwner, BGSDestructibleObjectForm, BGSSkinForm, BGSKeywordForm, BGSAttackDataForm and BGSPerkRankArray are left out.
class TESActorBase :
    public TESBoundAnimObject,  // 000
    public TESActorBaseData,    // 030
    public TESContainer,        // 088
    public TESSpellList         // 0A0
{
};

// Partial view: the base classes TESForm and BSTSingletonImplicit are left out.
class BGSDefaultObjectManager
{
public:
    static TESForm* GetDefaultObject(std::uint32_t a_index);  // callee at 0x154440
};
