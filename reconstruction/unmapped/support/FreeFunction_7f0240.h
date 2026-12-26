// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Effect7f0240, Ref7f0240, Source7f0240, Handle7f0240, HandleEntryPoint7f0240, GetHandle, IgnoresCaster, Refresh7f09d0, Refresh7f17c0, Refresh7f1cc0, Init, native, unk000, unk120, item118, flags144, unk00, casterHandle18, targetHandle1c, sourceHandle20, unk24, item30, unk38, magnitude50, baseMagnitude54, unk58, scale6c, a_caster, a_target, a_source, a_magnitude, a_point, a_item, a_value, a_force, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A 32-bit handle that refers to a reference.
struct Handle7f0240
{
    Handle7f0240& operator=(const Handle7f0240& a_other)
    {
        native = a_other.native;
        return *this;
    }

    std::uint32_t native;  // 00
};

// A reference that can be handed out as a handle.
class Ref7f0240
{
public:
    Handle7f0240 GetHandle();  // callee at 0x687400
};

// The object the effect comes from.
class Source7f0240
{
public:
    Handle7f0240 GetHandle();  // callee at 0x2f60c0

    bool IgnoresCaster() const
    {
        return ((flags144 >> 7) & 1) != 0;
    }

    std::uint8_t  unk000[0x118];  // 000
    void*         item118;        // 118
    std::uint8_t  unk120[0x24];   // 120
    std::uint32_t flags144;       // 144
};
static_assert(offsetof(Source7f0240, item118) == 0x118, "Source7f0240::item118 offset");
static_assert(offsetof(Source7f0240, flags144) == 0x144, "Source7f0240::flags144 offset");

// Lets the caster's perks adjust a value for an item and a target.
void HandleEntryPoint7f0240(std::uint32_t a_point, Ref7f0240* a_caster, void* a_item, Ref7f0240* a_target, float* a_value);  // callee at 0x38cff0

class Effect7f0240
{
public:
    void Init(Ref7f0240* a_caster, Ref7f0240* a_target, Source7f0240* a_source, float a_magnitude);  // compared: 0x7f0240

    void Refresh7f09d0(bool a_force);  // callee at 0x7f09d0
    void Refresh7f17c0();               // callee at 0x7f17c0
    void Refresh7f1cc0();               // callee at 0x7f1cc0

    std::uint8_t  unk00[0x18];      // 00
    Handle7f0240  casterHandle18;   // 18
    Handle7f0240  targetHandle1c;   // 1C
    Handle7f0240  sourceHandle20;   // 20
    std::uint8_t  unk24[0x0C];      // 24
    void*         item30;           // 30
    std::uint8_t  unk38[0x18];      // 38
    float         magnitude50;      // 50
    float         baseMagnitude54;  // 54
    std::uint8_t  unk58[0x14];      // 58
    float         scale6c;          // 6C
};
static_assert(offsetof(Effect7f0240, item30) == 0x30, "Effect7f0240::item30 offset");
static_assert(offsetof(Effect7f0240, magnitude50) == 0x50, "Effect7f0240::magnitude50 offset");
static_assert(offsetof(Effect7f0240, scale6c) == 0x6C, "Effect7f0240::scale6c offset");
