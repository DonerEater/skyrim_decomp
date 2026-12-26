// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. InitializeData follows the merged TESAmmo::InitializeData of TESAmmo.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, the components and the CreateImpl body: from ConcreteFormFactory_2734d0.h, TESForm_2636c0.h, ConcreteFormFactory_322f30.h and ConcreteFormFactory.h, labelled there
// BGSPickupPutdownSounds: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again on the shared BaseFormComponent of TESForm_2636c0.h, because no merged header has it on that base
// BGSPickupPutdownSounds::BGSPickupPutdownSounds: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls it ctor
// TESAmmo: STANDIN EXE_RTTI; the product named by the factory's type descriptor, which also gives its bases and their offsets. Declared again because the merged TESAmmo.h leaves its components out
// TESAmmo::TESAmmo: EXE_RTTI; the constructor takes its class name. CrashLogger has no name for 0x268780
// BGSProjectile, BGSSoundDescriptorForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as pointer types
// AMMO_DATA, projectile, flags, damage: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InitializeData, GetDefaultKeyword, data, shortDesc, pickupSound, putdownSound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ammoDefault: GUESS(low); the float global at 0x207a998, named and declared as in the merged TESAmmo.h
// Function20d150, a_obj, a_name: GUESS(low); the callee at 0x20d150 that presumably gives the text a new value, named as in the merged EffectSetting_14b150.cpp
// unk09, unk0A: GUESS(low); the community headers treat them as padding
// kAmmoFormType: GUESS(low); the Ammo form type, which the shared enumeration leaves out
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "ConcreteFormFactory.h"
#include "ConcreteFormFactory_2734d0.h"

class BGSProjectile;

// The form type of ammunition.
constexpr FormType kAmmoFormType = static_cast<FormType>(0x2A);

// The weight that ammunition starts with.
extern "C" float ammoDefault;

// Presumably gives the text a new value.
void Function20d150(Unk20d030* a_obj, const char* a_name);  // callee at 0x20d150

class BGSPickupPutdownSounds : public BaseFormComponent
{
public:
    BGSPickupPutdownSounds();                               // callee at 0x1db6b0
    ~BGSPickupPutdownSounds() override;                     // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    BGSSoundDescriptorForm* pickupSound;   // 08
    BGSSoundDescriptorForm* putdownSound;  // 10
};
static_assert(sizeof(BGSPickupPutdownSounds) == 0x18, "BGSPickupPutdownSounds size");

struct AMMO_DATA
{
    BGSProjectile* projectile;  // 00
    std::uint8_t flags;         // 08
    std::uint8_t unk09;         // 09
    std::uint16_t unk0A;        // 0A
    float damage;               // 0C
};
static_assert(sizeof(AMMO_DATA) == 0x10, "AMMO_DATA size");

class TESAmmo :
    public TESBoundObject,
    public TESFullName,
    public TESModelTextureSwap,
    public TESIcon,
    public BGSMessageIcon,
    public TESValueForm,
    public TESWeightForm,
    public BGSDestructibleObjectForm,
    public BGSPickupPutdownSounds,
    public TESDescription,
    public BGSKeywordForm
{
public:
    TESAmmo();                                       // compared: 0x268780
    ~TESAmmo() override;                             // 00
    void InitializeData() override;                  // 04
    BGSKeyword* GetDefaultKeyword() const override;  // 05 of BGSKeywordForm

    AMMO_DATA data;       // 110
    Unk20d030 shortDesc;  // 120
};
static_assert(offsetof(TESAmmo, data) == 0x110, "TESAmmo::data offset");
static_assert(offsetof(TESAmmo, shortDesc) == 0x120, "TESAmmo::shortDesc offset");
static_assert(sizeof(TESAmmo) == 0x128, "the allocation size the creator requests");

// Clears the ammunition data, sets the default weight and hands a null text to the short description.
inline void TESAmmo::InitializeData()
{
    std::memset(&data, 0, sizeof(data));
    weight = ammoDefault;
    Function20d150(&shortDesc, nullptr);
}
