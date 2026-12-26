// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; sibling-build symbol names through the included headers; the pinned image listing).
// Code origin: adapted from the cited sibling; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14d6e0 EffectSettingCollection::CreateDefaultEffect
// CI hash: 0x14d6e0 ?CreateDefaultEffect@EffectSettingCollection@@SAPEAVEffectSetting@@IPEBD0HMHHMIHHHH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_2_f4.cpp:7 EffectSettingCollection::CreateDefaultEffect (CC0-1.0)
// Adapted bodies: EffectSettingCollection::CreateDefaultEffect from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
#include "EffectSettingCollection_14d6e0.h"

// Fills a new effect from the arguments and hands it to the data handler.
EffectSetting* EffectSettingCollection::CreateDefaultEffect(FormID a_formID, const char* a_editorID, const char* a_name, std::int32_t a_associatedSkill, float a_baseCost, std::int32_t a_primaryAV, std::int32_t a_secondaryAV, float a_secondaryAVWeight, std::uint32_t a_flags, std::int32_t a_resistVariable, std::int32_t a_archetype, std::int32_t a_castingType, std::int32_t a_delivery)
{
    if (LookupFormByID(a_formID)) {
        return nullptr;
    }
    EffectSetting* effect = new EffectSetting();
    effect->SetFormID(a_formID, true);
    effect->SetFormEditorID(a_editorID);
    effect->flags = a_flags;
    effect->Function14b150(a_name);
    effect->baseCost = a_baseCost;
    effect->primaryAV = a_primaryAV;
    effect->secondaryAV = a_secondaryAV;
    effect->secondaryAVWeight = a_secondaryAV == kNoActorValue ? 0.0f : a_secondaryAVWeight;
    effect->associatedSkill = a_associatedSkill;
    effect->resistVariable = a_resistVariable;
    effect->archetype = a_archetype;
    effect->castingType = a_castingType;
    effect->delivery = a_delivery;
    g_dataHandler->AddForm(effect);
    return effect;
}
