// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// TESObjectREFR_2e2150, CountBody, flags, KeepsStill, CountsMarked, object, RuntimeType_2e2150, name, parent, Object_2e2150, Slot00, Slot01, GetRuntimeType, IsKindOf: GUESS(low) STANDIN
// Body_2e2150, g_bodyType_3337678, AsBody, Simulated_2e2150, simulated, motionType, IsActive, ActiveFlag_2e2150, value, BodyTally_2e2150, Census_2e2150, owner, active, inactive, moving, tally, marked: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct RuntimeType_2e2150
{
    const char* name;  // 00
    const RuntimeType_2e2150* parent;  // 08
};

struct Object_2e2150
{
    virtual void Slot00();
    virtual void Slot01();
    virtual const RuntimeType_2e2150* GetRuntimeType() const;  // 02

    // Whether the object's runtime type is a_type or derives from it.
    bool IsKindOf(const RuntimeType_2e2150* a_type) const
    {
        for (const RuntimeType_2e2150* type = GetRuntimeType(); type; type = type->parent) {
            if (type == a_type) {
                return true;
            }
        }
        return false;
    }
};

struct ActiveFlag_2e2150
{
    std::uint8_t value;  // 00
};

// The simulated body a wrapper object holds.
struct Simulated_2e2150
{
    ActiveFlag_2e2150 IsActive() const;  // callee at 0xb4b240, declared only

    std::uint8_t unk000[0x160];
    std::uint8_t motionType;  // 160
};

struct Body_2e2150 : Object_2e2150
{
    std::uint8_t unk08[0x8];
    Simulated_2e2150* simulated;  // 10
    std::uint8_t unk18[0x8];
    bool KeepsStill() const
    {
        return (flags >> 9) & 1;
    }

    std::uint16_t flags;  // 20
};

extern const RuntimeType_2e2150 g_bodyType_3337678;

inline Body_2e2150* AsBody(Object_2e2150* a_object)
{
    return a_object->IsKindOf(&g_bodyType_3337678) ? static_cast<Body_2e2150*>(a_object) : nullptr;
}

struct BodyTally_2e2150
{
    std::uint8_t flags;  // 00
    std::uint8_t unk01[0x3];
    std::int32_t active;  // 04
    std::int32_t inactive;  // 08
    std::int32_t moving;  // 0C
    std::uint8_t unk10[0x10];
    const void* owner;  // 20
};

struct Census_2e2150
{
    std::uint8_t unk00[0x10];
    BodyTally_2e2150* tally;  // 10
    std::int32_t marked;  // 18
};

struct TESObjectREFR_2e2150
{
    void CountBody(Census_2e2150* a_census);  // compared: 0x2e2150

    std::uint8_t unk00[0x18];
    bool CountsMarked() const
    {
        return (flags >> 10) & 1;
    }

    std::uint16_t flags;  // 18
    std::uint8_t unk1A[0x6];
    Object_2e2150* object;  // 20
};
