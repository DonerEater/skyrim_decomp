// Source exposure: mixed (community declarations; sibling source f3_decomp through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the byte order helpers are in the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EffectSettingData and its members: from skyrim_shared/magic/EffectSetting.h; SwapBytes: from skyrim_shared/forms/EffectShaderData_26ad90.h, labelled there
// EffectSettingData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// EffectSettingData_14ba30, EffectSettingData_14ba30::SwapEndian: GUESS(low); the owner is a guess from the converted offsets and sizes, which are those of this record, and from the neighbouring functions of EffectSetting
#pragma once

#include "../forms/EffectShaderData_26ad90.h"
#include "EffectSetting.h"

// The merged EffectSettingData with one more function.
struct EffectSettingData_14ba30 : EffectSettingData
{
    // Turns the record from the file's byte order into the machine's, or back.
    void SwapEndian();  // compared: 0x14ba30
};
static_assert(sizeof(EffectSettingData_14ba30) == 0xF0, "EffectSettingData_14ba30 size");
