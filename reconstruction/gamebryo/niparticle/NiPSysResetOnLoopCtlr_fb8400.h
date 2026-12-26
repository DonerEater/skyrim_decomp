// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; base class layout from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysResetOnLoopCtlr, NiPSysResetOnLoopCtlr::Update: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiTimeController, NiTimeController::flags, ::lastTime, ::scaledTime, ::target, ::ComputeScaledTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiUpdateData_fb8400, NiParticleSystem_fb8400, resetSystem, resetLoopTime, HasFlagBit, DontDoUpdate: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <limits>

struct NiUpdateData_fb8400
{
    float time;  // 00
};

struct NiParticleSystem_fb8400
{
    std::uint8_t unk00[0x190];  // 000
    bool         resetSystem;   // 190
};
static_assert(offsetof(NiParticleSystem_fb8400, resetSystem) == 0x190, "resetSystem offset");

class NiObject_fb8400
{
public:
    virtual ~NiObject_fb8400();                   // 00
    virtual void VFunc01();                       // 01
    virtual void VFunc02();                       // 02
    virtual void VFunc03();                       // 03
    virtual void VFunc04();                       // 04
    virtual void VFunc05();                       // 05
    virtual void VFunc06();                       // 06
    virtual void VFunc07();                       // 07
    virtual void VFunc08();                       // 08
    virtual void VFunc09();                       // 09
    virtual void VFunc0A();                       // 0A
    virtual void VFunc0B();                       // 0B
    virtual void VFunc0C();                       // 0C
    virtual void VFunc0D();                       // 0D
    virtual void VFunc0E();                       // 0E
    virtual void VFunc0F();                       // 0F
    virtual void VFunc10();                       // 10
    virtual void VFunc11();                       // 11
    virtual void VFunc12();                       // 12
    virtual void VFunc13();                       // 13
    virtual void VFunc14();                       // 14
    virtual void VFunc15();                       // 15
    virtual void VFunc16();                       // 16
    virtual void VFunc17();                       // 17
    virtual void VFunc18();                       // 18
    virtual void VFunc19();                       // 19
    virtual void VFunc1A();                       // 1A
    virtual void VFunc1B();                       // 1B
    virtual void VFunc1C();                       // 1C
    virtual void VFunc1D();                       // 1D
    virtual void VFunc1E();                       // 1E
    virtual void VFunc1F();                       // 1F
    virtual void VFunc20();                       // 20
    virtual void VFunc21();                       // 21
    virtual void VFunc22();                       // 22
    virtual void VFunc23();                       // 23
    virtual void VFunc24();                       // 24
};
static_assert(sizeof(NiObject_fb8400) == 0x08, "NiObject_fb8400 size");

class NiTimeController_fb8400 : public NiObject_fb8400
{
public:
    virtual void  VFunc25();                             // 25
    virtual void  VFunc26();                             // 26
    virtual void  Update(NiUpdateData_fb8400& a_data);   // 27
    virtual void  VFunc28();                             // 28
    virtual bool  VFunc29() const;                       // 29
    virtual bool  VFunc2A() const;                       // 2A
    virtual float ComputeScaledTime(float a_time);       // 2B (+0x158)

    // Tests whether the given flag bit is set.
    static inline bool HasFlagBit(std::uint16_t a_flags, unsigned int a_bit)
    {
        return ((a_flags >> a_bit) & 1u) != 0;
    }

    // Clears transient flags and checks whether the controller update should be skipped.
    inline bool DontDoUpdate(const NiUpdateData_fb8400& a_data)
    {
        std::uint16_t currentFlags = static_cast<std::uint16_t>(flags & ~0x0006u);
        flags = currentFlags;
        if (!target || !HasFlagBit(currentFlags, 3)) {
            return true;
        }
        if (a_data.time == lastTime && !HasFlagBit(currentFlags, 7)) {
            return true;
        }
        if (HasFlagBit(currentFlags, 6)) {
            const float scaled = ComputeScaledTime(a_data.time);
            if (scaled == scaledTime && !HasFlagBit(flags, 7)) {
                return true;
            }
            scaledTime = scaled;
            currentFlags = flags;
        }
        flags = static_cast<std::uint16_t>(currentFlags & ~0x0080u);
        return false;
    }

    std::uint8_t             unk08[0x08];  // 08
    std::uint16_t            flags;        // 10
    std::uint8_t             unk12[0x16];  // 12
    float                    lastTime;     // 28
    std::uint32_t            unk2C;        // 2C
    float                    scaledTime;   // 30
    std::uint32_t            unk34;        // 34
    NiParticleSystem_fb8400* target;       // 38
    std::uint8_t             unk40[0x08];  // 40
};
static_assert(offsetof(NiTimeController_fb8400, flags) == 0x10, "flags offset");
static_assert(offsetof(NiTimeController_fb8400, lastTime) == 0x28, "lastTime offset");
static_assert(offsetof(NiTimeController_fb8400, scaledTime) == 0x30, "scaledTime offset");
static_assert(offsetof(NiTimeController_fb8400, target) == 0x38, "target offset");
static_assert(sizeof(NiTimeController_fb8400) == 0x48, "NiTimeController_fb8400 size");

class NiPSysResetOnLoopCtlr : public NiTimeController_fb8400
{
public:
    // Resets the target particle system when the scaled controller time wraps backward.
    void Update(NiUpdateData_fb8400& a_data) override;  // compared: 0xfb8400

    float resetLoopTime;  // 48
};
static_assert(offsetof(NiPSysResetOnLoopCtlr, resetLoopTime) == 0x48, "resetLoopTime offset");
