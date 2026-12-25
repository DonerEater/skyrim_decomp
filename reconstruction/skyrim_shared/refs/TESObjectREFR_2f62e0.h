// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESObjectREFR, TESObjectREFR::Function2f62e0: GUESS(low)
// PDB note: the CrashLogger name for 0x2f62e0 is hkbGenerator::Deactivate, with a context as its only parameter and no result. The function reads three arguments and passes a result on, so that name is not used; the owner is taken from the next named functions.
// NiMatrix3, NiAVObject, world, rotate: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTransform, NiMatrix3::ToEulerAngles, entry, unk00: GUESS(low); as in the merged unit skyrim/camera/FirstPersonState_8f5970.h, which does not use the result of ToEulerAngles
#pragma once

#include <cstddef>
#include <cstdint>

class NiMatrix3
{
public:
    // Writes the three angles of the rotation; false if they are not unique.
    bool ToEulerAngles(float& a_x, float& a_y, float& a_z) const;  // callee at 0xedf800

    float entry[3][3];  // 00
};

struct NiTransform
{
    NiMatrix3 rotate;  // 00
};

struct NiAVObject
{
    std::uint8_t unk00[0x7C];  // 00
    NiTransform  world;        // 7C
};
static_assert(offsetof(NiAVObject, world) == 0x7C, "NiAVObject::world offset");

class TESObjectREFR
{
public:
    bool Function2f62e0(const NiAVObject* a_object, float& a_y, float& a_x) const;  // compared: 0x2f62e0
};
