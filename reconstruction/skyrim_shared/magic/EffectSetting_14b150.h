// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSKeyword: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EffectSetting, EffectSetting::~EffectSetting, EffectSetting::HasKeyword, EffectSetting::ClearData, EffectSetting::Load, EffectSetting::InitItemImpl, EffectSetting::Copy, EffectSetting::GetObjectTypeName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function14b150, a_name, unk20, unk30: GUESS(low)
// fullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Unit20d3d0: declared in the included header
#pragma once

#include <cstdint>
#include "declarations/TESForm.h"
#include "../../unmapped/support/Unit20d3d0.h"

class BGSKeyword;

class EffectSetting : public TESForm
{
public:
    virtual ~EffectSetting() ;  // 00
    virtual bool HasKeyword(const BGSKeyword* a_keyword) const ;  // 04
    virtual void ClearData() ;  // 05
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual void InitItemImpl() ;  // 13
    virtual void Copy(TESForm* a_srcForm) ;  // 2F
    virtual const char* GetObjectTypeName() const ;  // 39
    void Function14b150(const char* a_name);  // compared: 0x14b150

    void*        unk20;            // 20; the table of the base class that holds the name
    Unit20d3d0   fullName;         // 28
    std::uint8_t unk30[0x168];     // 30
};
static_assert(offsetof(EffectSetting, fullName) == 0x28, "EffectSetting::fullName offset");
static_assert(sizeof(EffectSetting) == 0x198, "EffectSetting size");

// Function20d150: GUESS(low)
void Function20d150(Unit20d3d0* a_obj, const char* a_name);  // callee at 0x20d150
