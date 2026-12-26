// Source exposure: mixed (community headers; 2013 map names; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the set of copied members, their order and the offsets follow the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1dc660 TESActorBaseData::CopyComponent
// CI hash: 0x1dc660 ?CopyComponent@TESActorBaseData@@UEAAXPEAVBaseFormComponent@@@Z
// Adapted bodies: TESActorBaseData::CopyComponent from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_8_f4.cpp:207 (CC0-1.0)
// form: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kBaseDataChanged, source: GUESS(low)
#include "TESActorBaseData_1dc660.h"

// Marks the base data as changed on the actor base that this part belongs to.
inline void TESActorBaseData::AddFormChange()
{
    constexpr std::uint32_t kBaseDataChanged = 1 << 1;

    TESForm* form = static_cast<TESActorBase*>(this);
    if (form) {
        form->AddChange(kBaseDataChanged);
    }
}

// Takes over the base data, the factions, the death item, the voice and the template of another actor base.
void TESActorBaseData::CopyComponent(BaseFormComponent* a_rhs)
{
    TESActorBaseData* source = dynamic_cast<TESActorBaseData*>(a_rhs);
    if (source) {
        SetFlags(source->actorData.actorBaseFlags);
        SetMagickaOffset(source->actorData.magickaOffset);
        SetStaminaOffset(source->actorData.staminaOffset);
        SetHealthOffset(source->actorData.healthOffset);
        SetLevel(source->actorData.level);
        SetCalcLevelMin(source->actorData.calcLevelMin);
        SetCalcLevelMax(source->actorData.calcLevelMax);
        SetSpeedMult(source->actorData.speedMult);
        SetBaseDisposition(source->actorData.baseDisposition);
        CopyFactions(*source);
        deathItem = source->deathItem;
        voiceType = source->GetVoiceType();
        baseTemplateForm = source->baseTemplateForm;
        actorData.templateUseFlags = source->actorData.templateUseFlags;
        actorData.bleedoutOverride = source->actorData.bleedoutOverride;
    }
}
