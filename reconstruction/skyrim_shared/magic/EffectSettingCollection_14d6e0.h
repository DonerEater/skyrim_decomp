// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; sibling-build symbol names through the included headers; the pinned image listing).
// Code origin: declarations after the cited sibling and community headers; offsets from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_2_f4.cpp:7 (the declaration of EffectSettingCollection::CreateDefaultEffect)
// EffectSettingCollection::CreateDefaultEffect, EffectSetting::flags, baseCost, associatedSkill, resistVariable, secondaryAVWeight, archetype, primaryAV, castingType, delivery, secondaryAV: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_formID, a_editorID, a_name, a_associatedSkill, a_baseCost, a_primaryAV, a_secondaryAV, a_secondaryAVWeight, a_flags, a_resistVariable, a_archetype, a_castingType, a_delivery: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// EffectSetting, TESDataHandler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EffectSettingCollection: CRASHLOGGER_PDB(59818@2026.10.24)
// LookupFormByID, EffectSetting::Function14b150, TESDataHandler::AddForm, g_dataHandler, kNoActorValue, unk20, unk70, unk80, unkC8, unkE4: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "declarations/TESForm.h"

// The number that stands for no actor value.
constexpr std::int32_t kNoActorValue = -1;

// The definition of one magic effect.
class EffectSetting : public TESForm
{
public:
    EffectSetting();  // callee at 0x149d30

    // Forms come from the general heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    void Function14b150(const char* a_name);  // callee at 0x14b150; gives the effect its shown name

    std::uint8_t  unk20[0x48];         // 20
    std::uint32_t flags;               // 68
    float         baseCost;            // 6C
    std::uint8_t  unk70[0x8];          // 70
    std::int32_t  associatedSkill;     // 78
    std::int32_t  resistVariable;      // 7C
    std::uint8_t  unk80[0x3C];         // 80
    float         secondaryAVWeight;   // BC
    std::int32_t  archetype;           // C0
    std::int32_t  primaryAV;           // C4
    std::uint8_t  unkC8[0x10];         // C8
    std::int32_t  castingType;         // D8
    std::int32_t  delivery;            // DC
    std::int32_t  secondaryAV;         // E0
    std::uint8_t  unkE4[0xB4];         // E4
};
static_assert(sizeof(EffectSetting) == 0x198, "EffectSetting size");

class TESDataHandler
{
public:
    bool AddForm(TESForm* a_form);  // callee at 0x1b6a70
};

extern TESDataHandler* g_dataHandler;  // data at 0x219ded8

TESForm* LookupFormByID(FormID a_formID);  // callee at 0x1e5860

class EffectSettingCollection
{
public:
    // Makes one of the effects the game itself needs; null when its form number is taken.
    static EffectSetting* CreateDefaultEffect(FormID a_formID, const char* a_editorID, const char* a_name, std::int32_t a_associatedSkill, float a_baseCost, std::int32_t a_primaryAV, std::int32_t a_secondaryAV, float a_secondaryAVWeight, std::uint32_t a_flags, std::int32_t a_resistVariable, std::int32_t a_archetype, std::int32_t a_castingType, std::int32_t a_delivery);  // compared: 0x14d6e0
};
