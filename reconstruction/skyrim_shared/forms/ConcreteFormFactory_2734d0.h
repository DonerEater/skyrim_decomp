// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. InitializeData follows the merged TESObjectLIGH_273a80.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, model and destructible components, texture bases and the CreateImpl body: from TESForm_2636c0.h, ConcreteFormFactory_322f30.h and ConcreteFormFactory.h, labelled there
// BGSMessageIcon, TESWeightForm, TESValueForm, BGSEquipType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again on the shared BaseFormComponent of TESForm_2636c0.h, because no merged header has them on that base
// BGSMessageIcon::BGSMessageIcon: GUESS(low); the callee at 0x1d9150
// TESWeightForm::TESWeightForm, TESValueForm::TESValueForm, BGSEquipType::BGSEquipType: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls each of them ctor
// GetEquipSlot, SetEquipSlot, a_slot, icon, weight, value, equipSlot, BGSEquipSlot, BGSLensFlare, BGSSoundDescriptorForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectLIGH: STANDIN EXE_RTTI; the product named by the factory's type descriptor, which also gives its bases and their offsets. Declared again because the merged TESObjectLIGH_273a80.h leaves its components out
// TESObjectLIGH::TESObjectLIGH: EXE_RTTI; the constructor takes its class name. CrashLogger has no name for 0x2737c0
// NiColor, red, green, blue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the light starts it at zero, and the merged NiColor_ef2e80.h and ConcreteFormFactory_321f10.h give it no constructor
// OBJ_LIGH, time, radius, color, flags, fallofExponent, fov, nearDistance, flickerPeriodRecip, flickerIntensityAmplitude, flickerMovementAmplitude: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged TESObjectLIGH_273a80.h defines it next to a light without components
// InitializeData, data, fade, sound, emittanceColor, lensFlare: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk0C, unk10C, unk124: GUESS(low); the community headers treat them as padding
// kLightFormType: GUESS(low); the Light form type, which the shared enumeration leaves out
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "ConcreteFormFactory.h"
#include "ConcreteFormFactory_322f30.h"
#include "TESForm_2636c0.h"

class BGSEquipSlot;
class BGSLensFlare;
class BGSSoundDescriptorForm;

// The form type of a light.
constexpr FormType kLightFormType = static_cast<FormType>(0x1F);

class BGSMessageIcon : public BaseFormComponent
{
public:
    BGSMessageIcon();                                       // callee at 0x1d9150
    ~BGSMessageIcon() override;                             // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    TESIcon icon;  // 08
};
static_assert(sizeof(BGSMessageIcon) == 0x18, "BGSMessageIcon size");

class TESWeightForm : public BaseFormComponent
{
public:
    TESWeightForm();                                        // callee at 0x1f3700
    ~TESWeightForm() override;                              // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    float weight;         // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(TESWeightForm) == 0x10, "TESWeightForm size");

class TESValueForm : public BaseFormComponent
{
public:
    TESValueForm();                                         // callee at 0x1f3480
    ~TESValueForm() override;                               // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    std::int32_t value;   // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(TESValueForm) == 0x10, "TESValueForm size");

class BGSEquipType : public BaseFormComponent
{
public:
    BGSEquipType();                                         // callee at 0x1d7200
    ~BGSEquipType() override;                               // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual BGSEquipSlot* GetEquipSlot() const;             // 04
    virtual void SetEquipSlot(BGSEquipSlot* a_slot);        // 05

    BGSEquipSlot* equipSlot;  // 08
};
static_assert(sizeof(BGSEquipType) == 0x10, "BGSEquipType size");

class NiColor
{
public:
    // Starts as black.
    NiColor() :
        red(0.0f),
        green(0.0f),
        blue(0.0f)
    {
    }

    float red;    // 0
    float green;  // 4
    float blue;   // 8
};
static_assert(sizeof(NiColor) == 0xC, "NiColor size");

struct OBJ_LIGH
{
    std::int32_t time;                // 00
    std::uint32_t radius;             // 04
    std::uint32_t color;              // 08
    std::uint32_t flags;              // 0C
    float fallofExponent;             // 10
    float fov;                        // 14
    float nearDistance;               // 18
    float flickerPeriodRecip;         // 1C
    float flickerIntensityAmplitude;  // 20
    float flickerMovementAmplitude;   // 24
};
static_assert(sizeof(OBJ_LIGH) == 0x28, "OBJ_LIGH size");

class TESObjectLIGH :
    public TESBoundAnimObject,
    public TESFullName,
    public TESModelTextureSwap,
    public TESIcon,
    public BGSMessageIcon,
    public TESWeightForm,
    public TESValueForm,
    public BGSDestructibleObjectForm,
    public BGSEquipType
{
public:
    TESObjectLIGH();                                    // compared: 0x2737c0
    ~TESObjectLIGH() override;                          // 00
    void InitializeData() override;                     // 04
    BGSEquipSlot* GetEquipSlot() const override;        // 04 of BGSEquipType
    void SetEquipSlot(BGSEquipSlot* a_slot) override;   // 05 of BGSEquipType

    OBJ_LIGH data;                  // E0
    float fade;                     // 108
    std::uint32_t unk10C;           // 10C
    BGSSoundDescriptorForm* sound;  // 110
    NiColor emittanceColor;         // 118
    std::uint32_t unk124;           // 124
    BGSLensFlare* lensFlare;        // 128
};
static_assert(offsetof(TESObjectLIGH, data) == 0xE0, "TESObjectLIGH::data offset");
static_assert(offsetof(TESObjectLIGH, sound) == 0x110, "TESObjectLIGH::sound offset");
static_assert(offsetof(TESObjectLIGH, emittanceColor) == 0x118, "TESObjectLIGH::emittanceColor offset");
static_assert(offsetof(TESObjectLIGH, lensFlare) == 0x128, "TESObjectLIGH::lensFlare offset");
static_assert(sizeof(TESObjectLIGH) == 0x130, "the allocation size the creator requests");

// Sets the start values of a light: no sound, no lens flare, a view angle of 90, full fade and cleared light data.
inline void TESObjectLIGH::InitializeData()
{
    sound = nullptr;
    std::memset(&data, 0, sizeof(data));
    data.nearDistance = 0.001f;
    fade = 1.0f;
    data.fov = 90.0f;
    lensFlare = nullptr;
}
