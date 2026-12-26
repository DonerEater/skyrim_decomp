// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSEffectShaderProperty, PrecacheTextures: CRASHLOGGER_PDB(59818@2026.10.24)
// BSEffectShaderProperty_11890d0: GUESS(low) STANDIN; named after BSEffectShaderProperty
// EffectPass_11890d0, EffectConsts_11890d0, g_effectConsts_11890d0, flagC0, ptrE0, slots3D8, pass498, flag4A0, field4A4, ptr4A8, field674: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct EffectPass_11890d0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23(void* a_slot, const float* a_consts, std::uint32_t a_mask);
    virtual void Slot24(void* a_ptr, std::uint32_t a_flags);
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35(void* a_ptr, std::uint32_t a_arg2, float a_arg3, bool a_arg4);
};

struct EffectConsts_11890d0
{
    float values[4];
};
static_assert(sizeof(EffectConsts_11890d0) == 0x10, "EffectConsts_11890d0 size");

extern const __declspec(align(16)) EffectConsts_11890d0 g_effectConsts_11890d0;

class BSEffectShaderProperty_11890d0
{
public:
    void PrecacheTextures(std::uint32_t a_mode);

    std::uint8_t        unk00[0xC0];   // 00
    bool                flagC0;        // C0
    std::uint8_t        unkC1[0x1F];   // C1
    void*               ptrE0;         // E0
    std::uint8_t        unkE8[0x2F0];  // E8
    void*               slots3D8[22];  // 3D8
    std::uint8_t        unk488[0x10];  // 488
    EffectPass_11890d0* pass498;       // 498
    bool                flag4A0;       // 4A0
    std::uint8_t        unk4A1[0x03];  // 4A1
    std::uint32_t       field4A4;      // 4A4
    void*               ptr4A8;        // 4A8
    std::uint8_t        unk4B0[0x1C4]; // 4B0
    std::uint32_t       field674;      // 674
};
static_assert(offsetof(BSEffectShaderProperty_11890d0, flagC0) == 0xC0, "BSEffectShaderProperty_11890d0::flagC0 offset");
static_assert(offsetof(BSEffectShaderProperty_11890d0, ptrE0) == 0xE0, "BSEffectShaderProperty_11890d0::ptrE0 offset");
static_assert(offsetof(BSEffectShaderProperty_11890d0, slots3D8) == 0x3D8, "BSEffectShaderProperty_11890d0::slots3D8 offset");
static_assert(offsetof(BSEffectShaderProperty_11890d0, pass498) == 0x498, "BSEffectShaderProperty_11890d0::pass498 offset");
static_assert(offsetof(BSEffectShaderProperty_11890d0, flag4A0) == 0x4A0, "BSEffectShaderProperty_11890d0::flag4A0 offset");
static_assert(offsetof(BSEffectShaderProperty_11890d0, field4A4) == 0x4A4, "BSEffectShaderProperty_11890d0::field4A4 offset");
static_assert(offsetof(BSEffectShaderProperty_11890d0, ptr4A8) == 0x4A8, "BSEffectShaderProperty_11890d0::ptr4A8 offset");
static_assert(offsetof(BSEffectShaderProperty_11890d0, field674) == 0x674, "BSEffectShaderProperty_11890d0::field674 offset");
