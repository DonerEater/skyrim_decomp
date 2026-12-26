// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESClass, TESDescription: EXE_RTTI; reduced to what the constructor touches
// CLASS_DATA, data, bleedoutDefault, voicePoints: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDescription::unk08, CLASS_DATA::unk00, CLASS_DATA::unk20, pad74, g_defaultBleedout20a13a8, g_defaultVoicePoints20a12a0: GUESS(low)
// ConcreteFormFactory, CreateImpl: from the included header, labelled there
// TESForm, TESFullName, TESTexture, BaseFormComponent: from the included headers, labelled there
#pragma once

#include <cstring>

#include "skyrim_shared/forms/TESObjectMISC_2866c0.h"

extern float g_defaultBleedout20a13a8;             // 0x20a13a8
extern std::uint32_t g_defaultVoicePoints20a12a0;  // 0x20a12a0

class TESDescription : public BaseFormComponent
{
public:
    TESDescription();  // callee at 0x1e1200, declared only
    ~TESDescription() override;

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(TESDescription) == 0x10, "TESDescription size");

struct CLASS_DATA
{
    std::uint8_t unk00[0x18];   // 00
    float bleedoutDefault;      // 18
    std::uint32_t voicePoints;  // 1C
    std::uint32_t unk20;        // 20
};
static_assert(sizeof(CLASS_DATA) == 0x24, "CLASS_DATA size");

// The merged headers of the class have no constructor.
class TESClass : public TESForm, public TESFullName, public TESDescription, public TESTexture
{
public:
    // Starts a character class with the default settings.
    TESClass()
    {
        formType = 0xA;
        std::memset(&data, 0, sizeof(data));
        data.bleedoutDefault = g_defaultBleedout20a13a8;
        data.voicePoints = g_defaultVoicePoints20a12a0;
    }
    ~TESClass() override;

    CLASS_DATA data;      // 50
    std::uint32_t pad74;  // 74
};
static_assert(sizeof(TESClass) == 0x78, "TESClass size");

template <>
TESForm* ConcreteFormFactory<TESClass, 10>::CreateImpl();  // compared: 0x3b2510
