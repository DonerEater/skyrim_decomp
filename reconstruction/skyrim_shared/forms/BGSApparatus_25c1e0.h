// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSApparatus, TESQualityForm, TESDescription: EXE_RTTI; reduced to what the constructor touches
// TESQualityForm::unk08, TESDescription::unk08: GUESS(low)
// ConcreteFormFactory, CreateImpl: from the included header, labelled there
// TESForm, TESObjectMISC, BaseFormComponent: from the included headers, labelled there
#pragma once

#include "skyrim_shared/forms/TESObjectMISC_2866c0.h"

class TESQualityForm : public BaseFormComponent
{
public:
    TESQualityForm();  // callee at 0x1ef610, declared only
    ~TESQualityForm() override;

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(TESQualityForm) == 0x10, "TESQualityForm size");

class TESDescription : public BaseFormComponent
{
public:
    TESDescription();  // callee at 0x1e1200, declared only
    ~TESDescription() override;

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(TESDescription) == 0x10, "TESDescription size");

// The merged headers of the class have no constructor.
class BGSApparatus : public TESObjectMISC, public TESQualityForm, public TESDescription
{
public:
    // Starts an alchemical apparatus.
    BGSApparatus()
    {
        formType = 0x21;
        Function1e60b0(true);
    }
    ~BGSApparatus() override;
};
static_assert(sizeof(BGSApparatus) == 0x120, "BGSApparatus size");

template <>
TESForm* ConcreteFormFactory<BGSApparatus, 33>::CreateImpl();  // compared: 0x25c1e0
