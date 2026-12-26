// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing; CrashLogger PDB names, through a merged header).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: the TESObjectTREE constructor, from its merged twin 0x287d00 (reconstruction/unmapped/support/TESObjectTREE_287d00.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectTREE, TESProduceForm: EXE_RTTI
// trunkFlexibility88, branchFlexibility8C, trunkAmplitude90, frontAmplitude94, backAmplitude98, sideAmplitude9C, frontFrequencyA0, backFrequencyA4, sideFrequencyA8, leafFlexibilityAC, leafAmplitudeB0, leafFrequencyB4, baseDataB8, treeTypeC0, unkC4: GUESS(low); the member names of the merged unmapped/support/TESObjectTREE_287d00.h
// TESProduceForm::unk08: GUESS(low)
// ConcreteFormFactory, CreateImpl: from the included header, labelled there
// TESForm, TESBoundObject, TESModel, TESFullName, BaseFormComponent: from the included headers, labelled there
#pragma once

#include "skyrim_shared/forms/TESObjectMISC_2866c0.h"

class TESProduceForm : public BaseFormComponent
{
public:
    TESProduceForm();  // callee at 0x1ee440, declared only
    ~TESProduceForm() override;

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESProduceForm) == 0x20, "TESProduceForm size");

// The merged class has its constructor in another unit; the factory has a copy of it.
class TESObjectTREE : public TESBoundObject, public TESModel, public TESFullName, public TESProduceForm
{
public:
    // Starts a tree with the default settings for the wind.
    TESObjectTREE() : baseDataB8(nullptr)
    {
        formType = 0x26;
        trunkFlexibility88 = 1.0F;
        branchFlexibility8C = 1.0F;
        trunkAmplitude90 = 0.03F;
        frontAmplitude94 = 0.6F;
        backAmplitude98 = 0.2F;
        sideAmplitude9C = 0.4F;
        frontFrequencyA0 = 0.075F;
        backFrequencyA4 = 0.025F;
        sideFrequencyA8 = 0.035F;
        leafFlexibilityAC = 1.0F;
        leafAmplitudeB0 = 1.0F;
        leafFrequencyB4 = 1.0F;
        treeTypeC0 = 2;
    }
    ~TESObjectTREE() override;

    float trunkFlexibility88;   // 88
    float branchFlexibility8C;  // 8C
    float trunkAmplitude90;     // 90
    float frontAmplitude94;     // 94
    float backAmplitude98;      // 98
    float sideAmplitude9C;      // 9C
    float frontFrequencyA0;     // A0
    float backFrequencyA4;      // A4
    float sideFrequencyA8;      // A8
    float leafFlexibilityAC;    // AC
    float leafAmplitudeB0;      // B0
    float leafFrequencyB4;      // B4
    void* baseDataB8;           // B8
    std::uint32_t treeTypeC0;   // C0
    std::uint32_t unkC4;        // C4
};
static_assert(sizeof(TESObjectTREE) == 0xC8, "TESObjectTREE size");

template <>
TESForm* ConcreteFormFactory<TESObjectTREE, 38>::CreateImpl();  // compared: 0x287a00
