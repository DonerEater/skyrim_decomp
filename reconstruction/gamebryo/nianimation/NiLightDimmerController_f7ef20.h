// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling FNV decompilation; a sibling body named below, found by the origin check after drafting; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_5_f4.cpp:449 (similar body: IsKindOf, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Code origin: original reconstruction from pinned-image observations and community headers.
// NiLightDimmerController, NiLightDimmerController::Update, NiUpdateData: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, NiObject, NiObjectNET, NiTimeController, NiInterpolator, NiLight, NiRTTI, DeleteThis, GetRTTI, ComputeScaledTime, AlwaysUpdate, flags, lastTime, scaledTime, target, fade, ambient, diffuse, Update1, Update3, GetActiveTimeRange, a_beginKeyTime, a_endKeyTime, a_interpTarget, baseRTTI, time: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiLightDimmerController::interpolator: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiLight::unk10, NiLight::unk128, NiInterpolator::unk14, a_time, a_value: GUESS(low)
// NiTimeController::ShouldSkipUpdate, g_invalidTime, g_niLightRTTI, NiDynamicCast, HasFlagBit: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:31728 resembles IsKindOf (not opened while drafting; nothing was adapted from it; CC0-1.0)
// refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../nimain/NiQuatTransform.h"

extern const float g_invalidTime;

class NiRTTI
{
public:
    const char* name;      // 00
    NiRTTI*     baseRTTI;  // 08
};

extern NiRTTI g_niLightRTTI;

struct NiUpdateData
{
    float time;  // 00
};

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    std::uint32_t refCount;     // 08
    std::uint32_t unk0C;        // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiObject : public NiRefObject
{
public:
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual void Unk_03();                  // 03
    virtual void Unk_04();                  // 04
    virtual void Unk_05();                  // 05
    virtual void Unk_06();                  // 06
    virtual void Unk_07();                  // 07
    virtual void Unk_08();                  // 08
    virtual void Unk_09();                  // 09
    virtual void Unk_0A();                  // 0A
    virtual void Unk_0B();                  // 0B
    virtual void Unk_0C();                  // 0C
    virtual void Unk_0D();                  // 0D
    virtual void Unk_0E();                  // 0E
    virtual void Unk_0F();                  // 0F
    virtual void Unk_10();                  // 10
    virtual void Unk_11();                  // 11
    virtual void Unk_12();                  // 12
    virtual void Unk_13();                  // 13
    virtual void Unk_14();                  // 14
    virtual void Unk_15();                  // 15
    virtual void Unk_16();                  // 16
    virtual void Unk_17();                  // 17
    virtual void Unk_18();                  // 18
    virtual void Unk_19();                  // 19
    virtual void Unk_1A();                  // 1A
    virtual void Unk_1B();                  // 1B
    virtual void Unk_1C();                  // 1C
    virtual void Unk_1D();                  // 1D
    virtual void Unk_1E();                  // 1E
    virtual void Unk_1F();                  // 1F
    virtual void Unk_20();                  // 20
    virtual void Unk_21();                  // 21
    virtual void Unk_22();                  // 22
    virtual void Unk_23();                  // 23
    virtual void Unk_24();                  // 24
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

class NiObjectNET : public NiObject
{
};

class NiLight : public NiObjectNET
{
public:
    std::uint8_t unk10[0x100];  // 10
    NiColor      ambient;       // 110
    NiColor      diffuse;       // 11C
    std::uint8_t unk128[0xC];   // 128
    float        fade;          // 134
};
static_assert(offsetof(NiLight, ambient) == 0x110, "ambient offset");
static_assert(offsetof(NiLight, fade) == 0x134, "fade offset");

class NiInterpolator : public NiObject
{
public:
    virtual bool Update1(float a_time, NiObjectNET* a_interpTarget, NiQuatTransform& a_value);// 25 (+0x128)
    virtual void Unk_26();                                                              // 26
    virtual bool Update3(float a_time, NiObjectNET* a_interpTarget, NiPoint3& a_value); // 27 (+0x138)
    virtual void Unk_28();                                                              // 28
    virtual bool Update(float a_time, NiObjectNET* a_interpTarget, float& a_value);     // 29 (+0x148)
    virtual void Unk_2A();                                                              // 2A
    virtual void Unk_2B();                                                              // 2B
    virtual void Unk_2C();                                                              // 2C
    virtual void Unk_2D();                                                              // 2D
    virtual void Unk_2E();                                                              // 2E
    virtual void Unk_2F();                                                              // 2F
    virtual void Unk_30();                                                              // 30
    virtual void Unk_31();                                                              // 31
    virtual void GetActiveTimeRange(float& a_beginKeyTime, float& a_endKeyTime) const;  // 32 (+0x190)
    virtual void Unk_33();                                                              // 33
    virtual void Unk_34();                                                              // 34
    virtual void Unk_35();                                                              // 35
    virtual void Unk_36();                                                              // 36
    virtual bool AlwaysUpdate() const;                                                  // 37 (+0x1B8)

    float         lastTime;  // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(NiInterpolator) == 0x18, "NiInterpolator size");

class NiTimeController : public NiObject
{
public:
    virtual void  Unk_25();                                 // 25
    virtual void  Unk_26();                                 // 26
    virtual void  Update(const NiUpdateData& a_data);       // 27
    virtual void  Unk_28();                                 // 28
    virtual void  Unk_29();                                 // 29
    virtual void  Unk_2A();                                 // 2A
    virtual float ComputeScaledTime(float a_time);          // 2B (+0x158)

    static bool HasFlagBit(std::uint16_t a_flags, unsigned int a_bit)
    {
        return ((a_flags >> a_bit) & 1u) != 0;
    }

    bool ShouldSkipUpdate(const NiUpdateData& a_data)
    {
        std::uint16_t currentFlags = flags;
        if (HasFlagBit(currentFlags, 5)) {
            scaledTime = g_invalidTime;
            return false;
        }
        if (!HasFlagBit(currentFlags, 3)) {
            return true;
        }
        if (a_data.time == lastTime && !HasFlagBit(currentFlags, 7)) {
            return true;
        }
        if (HasFlagBit(currentFlags, 6)) {
            float computed = ComputeScaledTime(a_data.time);
            if (computed == scaledTime && !HasFlagBit(flags, 7)) {
                return true;
            }
            scaledTime = computed;
            currentFlags = flags;
        }
        flags = static_cast<std::uint16_t>(currentFlags & ~0x0080u);
        return false;
    }

    std::uint16_t flags;         // 10
    std::uint8_t  unk12[0x16];   // 12
    float         lastTime;      // 28
    std::uint32_t unk2C;         // 2C
    float         scaledTime;    // 30
    std::uint32_t unk34;         // 34
    NiObjectNET*  target;        // 38
    std::uint8_t  unk40[0x08];   // 40
};
static_assert(offsetof(NiTimeController, flags) == 0x10, "flags offset");
static_assert(offsetof(NiTimeController, lastTime) == 0x28, "lastTime offset");
static_assert(offsetof(NiTimeController, scaledTime) == 0x30, "scaledTime offset");
static_assert(offsetof(NiTimeController, target) == 0x38, "target offset");
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");

class NiLightDimmerController : public NiTimeController
{
public:
    void Update(const NiUpdateData& a_data) override;  // compared: 0xf7ef20

    NiInterpolator* interpolator;  // 48
};
static_assert(offsetof(NiLightDimmerController, interpolator) == 0x48, "interpolator offset");

inline bool IsKindOf(const NiRTTI* a_rtti, const NiObject* a_object)
{
    const NiRTTI* rtti = a_object->GetRTTI();
    while (rtti) {
        if (rtti == a_rtti) {
            return true;
        }
        rtti = rtti->baseRTTI;
    }
    return false;
}

inline NiLight* NiDynamicCast(NiObject* a_object)
{
    return IsKindOf(&g_niLightRTTI, a_object) ? static_cast<NiLight*>(a_object) : nullptr;
}
