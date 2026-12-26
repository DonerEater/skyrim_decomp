// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; a sibling source location; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; TESWaterForm::InitializeData follows the merged unit for 0x306520, NiPoint3::operator[] follows CommonLibSSE-NG; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases and TESTexture: from TESForm_2636c0.h, labelled there
// TESWaterForm: STANDIN EXE_RTTI; the bases and their offsets come from the type information. Declared again because the merged TESWaterForm_306300.h and TESWaterForm_306520.h have no constructor for it or its members
// TESWaterForm::TESWaterForm: EXE_RTTI; the constructor is spelled from the class name whose tables it stores
// TESWaterForm::~TESWaterForm, TESWaterForm::InitializeData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// needUpdate, texScroll, alpha, TESWaterForm::flags, materialType, waterSound, TESWaterForm::data, waterWeatherControl, currentTextureSelect, frequencyX, frequencyY, octaves, amplitude, lacunarity, bias, gain, contactSpell, placeableAutoWater, placeableLODWater, waterShaderMaterial, imageSpace, linearVelocity, angularVelocity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// resetNoiseTextures: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at 0x23C here, while the community header has it at 0x238
// noiseTexture0, noiseTexture1, noiseTexture2, noiseTexture3, noiseTextureData0, noiseTextureData1, noiseTextureData2, noiseTextureData3: GUESS(low); the elements of two four-element arrays in the community header, which are separate members here
// TESAttackDamageForm, attackDamage, GetAttackDamage: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again on the shared BaseFormComponent of TESForm_2636c0.h, because the merged TESAttackDamageForm_1df080.h has it without that base
// TESAttackDamageForm::TESAttackDamageForm: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls it TESAttackDamageForm::ctor
// InitializeDataComponent, ClearDataComponent, CopyComponent, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WaterShaderData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the values are kept as raw bytes. Declared again because the merged one in TESWaterForm_306520.h has no constructor
// WaterShaderData::WaterShaderData, WaterShaderData::Function305f40, kDefaultAlpha, axis: GUESS(low); the callee at 0x305f40 is named as in the merged unit for 0x306520
// noexcept: 0x305f40 only stores numbers and calls nothing in the image, and the exception data here has no state for it; that the source marks it so is a guess
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiPoint3::NiPoint3, NiPoint3::operator[], NiColorA, NiColorA::red, NiColorA::green, NiColorA::blue, NiColorA::alpha, NiColorA::NiColorA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged BSShaderAccumulator_151dea0.h has them together with shader classes that this unit does not use
// NiPointer, NiPointer::NiPointer, NiPointer::~NiPointer, T, _ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged one in TESWaterForm_306300.h has no constructor
// BGSMaterialType, BGSSoundDescriptorForm, BSWaterShaderMaterial, NiTexture, SpellItem, TESImageSpace, TESObjectACTI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as pointer types
// kWaterFormType: GUESS(low); the community value of FormType::Water, which the shared enumeration leaves out
// g_unk331c458, g_unk331c45c, g_unk331c460: GUESS(low); three read-only numbers, named for their addresses as in the merged unit gamebryo/niparticle/NiPSysDragFieldModifier_fab9d0.h
// values, unk0A, unk0C, unk41, unk074, unk0BA, unk0BC, unk1F4, unk238, unk23D, a_index: GUESS(low); the raw bytes, members whose use is unknown and an index
// Adapted bodies: TESWaterForm::InitializeData from the merged unit for 0x306520 (skyrim_shared/world/TESWaterForm_306520); NiPoint3::operator[] from CharmedBaryon/CommonLibSSE-NG@b93280e (src/RE/N/NiPoint3.cpp:6, MIT); the TESAttackDamageForm declaration from TESObjectWEAP_289310.h of pull request 4577 at 5a0fb00bf7 (same contributor, MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a80000_o2.cpp:3643
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00a80000_o2.cpp:3614
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESForm_2636c0.h"

class BGSMaterialType;
class BGSSoundDescriptorForm;
class BSWaterShaderMaterial;
class NiTexture;
class SpellItem;
class TESImageSpace;
class TESObjectACTI;

constexpr FormType kWaterFormType = static_cast<FormType>(0x54);

extern const float g_unk331c458;
extern const float g_unk331c45c;
extern const float g_unk331c460;

class NiPoint3
{
public:
    // Starts at zero.
    NiPoint3() :
        x(0.0f),
        y(0.0f),
        z(0.0f)
    {
    }

    // Gives one coordinate by its number.
    float& operator[](std::size_t a_index) { return (&x)[a_index]; }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class NiColorA
{
public:
    // Starts at zero.
    NiColorA() :
        red(0.0f),
        green(0.0f),
        blue(0.0f),
        alpha(0.0f)
    {
    }

    float red;    // 0
    float green;  // 4
    float blue;   // 8
    float alpha;  // C
};
static_assert(sizeof(NiColorA) == 0x10, "NiColorA size");

template <class T>
class NiPointer
{
public:
    // Starts without an object.
    NiPointer() :
        _ptr(nullptr)
    {
    }
    ~NiPointer();

    T* _ptr;  // 0
};

class TESAttackDamageForm : public BaseFormComponent
{
public:
    TESAttackDamageForm();                                  // callee at 0x1df080
    ~TESAttackDamageForm() override;                        // callee at 0x1df0a0
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual std::uint16_t GetAttackDamage() const;          // 04

    std::uint16_t attackDamage;  // 08
    std::uint16_t unk0A;         // 0A
    std::uint32_t unk0C;         // 0C
};
static_assert(sizeof(TESAttackDamageForm) == 0x10, "TESAttackDamageForm size");

class WaterShaderData
{
public:
    // Starts with the values that the callee sets.
    WaterShaderData() { Function305f40(); }

    void Function305f40() noexcept;  // callee at 0x305f40

    std::uint8_t values[0xE8];  // 00
};
static_assert(sizeof(WaterShaderData) == 0xE8, "WaterShaderData size");

class TESWaterForm :
    public TESForm,
    public TESFullName,
    public TESAttackDamageForm
{
public:
    TESWaterForm();  // compared: 0x3060e0
    ~TESWaterForm() override;

    // Gives the record's own values their defaults (the same steps as at 0x306520).
    void InitializeData() override
    {
        alpha = kDefaultAlpha;
        flags = 0;
        waterSound = nullptr;
        materialType = nullptr;
        imageSpace = nullptr;
        angularVelocity.x = g_unk331c458;
        angularVelocity.y = g_unk331c45c;
        angularVelocity.z = g_unk331c460;
        for (std::size_t axis = 0; axis < 3; ++axis) {
            linearVelocity[axis] = angularVelocity[axis];
        }
        data.Function305f40();
        waterWeatherControl[0] = nullptr;
        waterWeatherControl[1] = nullptr;
        waterWeatherControl[2] = nullptr;
    }

    static constexpr std::int8_t kDefaultAlpha = 0x4B;

    bool needUpdate;                         // 040
    std::uint8_t unk41[3];                   // 041
    NiColorA texScroll[3];                   // 044
    std::uint32_t unk074;                    // 074
    TESTexture noiseTexture0;                // 078
    TESTexture noiseTexture1;                // 088
    TESTexture noiseTexture2;                // 098
    TESTexture noiseTexture3;                // 0A8
    std::int8_t alpha;                       // 0B8
    std::uint8_t flags;                      // 0B9
    std::uint16_t unk0BA;                    // 0BA
    std::uint32_t unk0BC;                    // 0BC
    BGSMaterialType* materialType;           // 0C0
    BGSSoundDescriptorForm* waterSound;      // 0C8
    WaterShaderData data;                    // 0D0
    TESWaterForm* waterWeatherControl[3];    // 1B8
    std::int32_t currentTextureSelect[2];    // 1D0
    std::uint32_t frequencyX;                // 1D8
    std::uint32_t frequencyY;                // 1DC
    std::int32_t octaves;                    // 1E0
    float amplitude;                         // 1E4
    float lacunarity;                        // 1E8
    float bias;                              // 1EC
    float gain;                              // 1F0
    std::uint32_t unk1F4;                    // 1F4
    SpellItem* contactSpell;                 // 1F8
    NiPointer<NiTexture> noiseTextureData0;  // 200
    NiPointer<NiTexture> noiseTextureData1;  // 208
    NiPointer<NiTexture> noiseTextureData2;  // 210
    NiPointer<NiTexture> noiseTextureData3;  // 218
    TESObjectACTI* placeableAutoWater;       // 220
    TESObjectACTI* placeableLODWater;        // 228
    BSWaterShaderMaterial* waterShaderMaterial;  // 230
    std::uint32_t unk238;                    // 238
    bool resetNoiseTextures;                 // 23C
    std::uint8_t unk23D[3];                  // 23D
    TESImageSpace* imageSpace;               // 240
    NiPoint3 linearVelocity;                 // 248
    NiPoint3 angularVelocity;                // 254
};
static_assert(offsetof(TESWaterForm, texScroll) == 0x44, "TESWaterForm::texScroll offset");
static_assert(offsetof(TESWaterForm, noiseTexture0) == 0x78, "TESWaterForm::noiseTexture0 offset");
static_assert(offsetof(TESWaterForm, alpha) == 0xB8, "TESWaterForm::alpha offset");
static_assert(offsetof(TESWaterForm, data) == 0xD0, "TESWaterForm::data offset");
static_assert(offsetof(TESWaterForm, waterWeatherControl) == 0x1B8, "TESWaterForm::waterWeatherControl offset");
static_assert(offsetof(TESWaterForm, contactSpell) == 0x1F8, "TESWaterForm::contactSpell offset");
static_assert(offsetof(TESWaterForm, resetNoiseTextures) == 0x23C, "TESWaterForm::resetNoiseTextures offset");
static_assert(offsetof(TESWaterForm, linearVelocity) == 0x248, "TESWaterForm::linearVelocity offset");
static_assert(sizeof(TESWaterForm) == 0x260, "TESWaterForm size");
