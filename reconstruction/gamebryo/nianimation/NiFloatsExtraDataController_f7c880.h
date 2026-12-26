// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's RTTI; locations in the Fallout siblings reported by the origin check, not opened).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiFloatsExtraDataController::Update: CRASHLOGGER_PDB(59818@2026.10.24); its prototype lists no parameter, the compared function takes the update data and reads its time
// NiFloatsExtraDataController, NiFloatsExtraData, NiFloatsExtraData::SetValue, NiTimeController, NiInterpolator, NiObjectNET, NiObject, NiRefObject, NiUpdateData: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTimeController::ShouldSkipUpdate, HasFlagBit, g_invalidTime, Slot01..Slot36: GUESS(low)
// NiTimeController::ComputeScaledTime, NiInterpolator::AlwaysUpdate, time, lastTime, flags, scaledTime, target, a_time, a_interpTarget, a_value: GUESS(low)
// IncRefCount, DecRefCount, DeleteThis, refCount, unk0C, unk12, unk2C, unk34, unk40, interpolator, unk50, extraData, floatsExtraDataIndex, a_index, a_data, a_flags, a_bit, currentFlags, computed: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140130000_8_o2.cpp:120 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:31 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:25 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140670000_f_f4_mbsfixedstring.cpp:599 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern const float g_invalidTime;

struct NiUpdateData
{
    float time;  // 00
};

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Takes one reference, atomically.
    void IncRefCount()
    {
        // Atomic reference count increment.
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&refCount));
    }

    // Drops one reference and deletes the object when none is left.
    void DecRefCount()
    {
        // Atomic reference count decrement.
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount)) == 0)
        {
            DeleteThis();
        }
    }

    // volatile: reference count updated atomically by interlocked operations.
    volatile std::uint32_t refCount;  // 08
    std::uint32_t          unk0C;     // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");
static_assert(offsetof(NiRefObject, refCount) == 0x08, "NiRefObject::refCount offset");

class NiObject : public NiRefObject
{
public:
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

class NiObjectNET : public NiObject
{
};

class NiFloatsExtraData : public NiObject
{
public:
    void SetValue(std::int32_t a_index, float a_value);  // external: 0xf11850
};

class NiInterpolator : public NiObject
{
public:
    virtual void Slot25();                                                            // 25
    virtual void Slot26();                                                            // 26
    virtual void Slot27();                                                            // 27
    virtual void Slot28();                                                            // 28
    virtual bool Update(float a_time, NiObjectNET* a_interpTarget, float& a_value);   // 29 (+0x148)
    virtual void Slot2A();                                                            // 2A
    virtual void Slot2B();                                                            // 2B
    virtual void Slot2C();                                                            // 2C
    virtual void Slot2D();                                                            // 2D
    virtual void Slot2E();                                                            // 2E
    virtual void Slot2F();                                                            // 2F
    virtual void Slot30();                                                            // 30
    virtual void Slot31();                                                            // 31
    virtual void Slot32();                                                            // 32
    virtual void Slot33();                                                            // 33
    virtual void Slot34();                                                            // 34
    virtual void Slot35();                                                            // 35
    virtual void Slot36();                                                            // 36
    virtual bool AlwaysUpdate() const;                                                // 37 (+0x1B8)

    float lastTime;  // 10
};
static_assert(sizeof(NiInterpolator) == 0x18, "NiInterpolator size");

class NiTimeController : public NiObject
{
public:
    virtual void  Slot25();                           // 25
    virtual void  Slot26();                           // 26
    virtual void  Update(const NiUpdateData& a_data); // 27
    virtual void  Slot28();                           // 28
    virtual void  Slot29();                           // 29
    virtual void  Slot2A();                           // 2A
    virtual float ComputeScaledTime(float a_time);    // 2B (+0x158)

    // Whether the flag at the given bit index is set.
    static bool HasFlagBit(std::uint16_t a_flags, unsigned int a_bit)
    {
        return ((a_flags >> a_bit) & 1u) != 0;
    }

    // Decides from the flags and the time whether this update is skipped, and records the scaled time.
    bool ShouldSkipUpdate(const NiUpdateData& a_data)
    {
        std::uint16_t currentFlags = flags;
        if (HasFlagBit(currentFlags, 5))
        {
            scaledTime = g_invalidTime;
            return false;
        }
        if (!HasFlagBit(currentFlags, 3))
        {
            return true;
        }
        if (a_data.time == lastTime && !HasFlagBit(currentFlags, 7))
        {
            return true;
        }
        if (HasFlagBit(currentFlags, 6))
        {
            float computed = ComputeScaledTime(a_data.time);
            if (computed == scaledTime && !HasFlagBit(flags, 7))
            {
                return true;
            }
            scaledTime = computed;
            currentFlags = flags;
        }
        flags = static_cast<std::uint16_t>(currentFlags & ~0x0080u);
        return false;
    }

    std::uint16_t flags;        // 10
    std::uint8_t  unk12[0x16];  // 12
    float         lastTime;     // 28
    std::uint32_t unk2C;        // 2C
    float         scaledTime;   // 30
    std::uint32_t unk34;        // 34
    NiObjectNET*  target;       // 38
    std::uint8_t  unk40[0x08];  // 40
};
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");
static_assert(offsetof(NiTimeController, flags) == 0x10, "flags offset");
static_assert(offsetof(NiTimeController, lastTime) == 0x28, "lastTime offset");
static_assert(offsetof(NiTimeController, scaledTime) == 0x30, "scaledTime offset");
static_assert(offsetof(NiTimeController, target) == 0x38, "target offset");

class NiFloatsExtraDataController : public NiTimeController
{
public:
    void Update(const NiUpdateData& a_data) override;  // compared: 0xf7c880

    NiInterpolator*    interpolator;          // 48
    std::uint8_t       unk50[0x08];           // 50
    NiFloatsExtraData* extraData;             // 58
    std::int32_t       floatsExtraDataIndex;  // 60
};
static_assert(offsetof(NiFloatsExtraDataController, interpolator) == 0x48, "interpolator offset");
static_assert(offsetof(NiFloatsExtraDataController, extraData) == 0x58, "extraData offset");
static_assert(offsetof(NiFloatsExtraDataController, floatsExtraDataIndex) == 0x60, "floatsExtraDataIndex offset");
