// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; its run-time type information; CrashLogger PDB layout hints).
// Code origin: original reconstruction from the pinned image listing.
// NiProperty_f11c70, NiFogProperty_f11c70: EXE_RTTI STANDIN; NiProperty and NiFogProperty
// name, controllers, extra, extraDataSize, maxSize: CRASHLOGGER_PDB(59818@2026.10.24)
// IsEqual, GetFog, GetFogFunction, refCount, unk0C, unk2C, flags, unk32, depth, colorR, colorG, colorB, unk44, unk48, unk4C, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Stand-in base property declaring the base IsEqual check and NiObjectNET fields.
class NiProperty_f11c70
{
public:
    virtual ~NiProperty_f11c70();
    bool IsEqual(const NiProperty_f11c70* a_other) const;

    std::uint32_t refCount;       // 08
    std::uint32_t unk0C;          // 0C
    const char*   name;           // 10
    void*         controllers;    // 18
    void**        extra;          // 20
    std::uint16_t extraDataSize;  // 28
    std::uint16_t maxSize;        // 2A
    std::uint32_t unk2C;          // 2C
};
static_assert(sizeof(NiProperty_f11c70) == 0x30, "NiProperty_f11c70 size");

// Stand-in view of NiFogProperty for IsEqual.
class NiFogProperty_f11c70 : public NiProperty_f11c70
{
public:
    bool IsEqual(const NiFogProperty_f11c70* a_other) const;

    bool GetFog() const { return (flags & 1) != 0; }
    std::uint16_t GetFogFunction() const { return (flags & 6) >> 1; }

    std::uint16_t flags;     // 30
    std::uint16_t unk32;     // 32
    float         depth;     // 34
    float         colorR;    // 38
    float         colorG;    // 3C
    float         colorB;    // 40
    float         unk44;     // 44
    float         unk48;     // 48
    float         unk4C;     // 4C
};
static_assert(offsetof(NiFogProperty_f11c70, flags) == 0x30, "flags offset");
static_assert(offsetof(NiFogProperty_f11c70, depth) == 0x34, "depth offset");
static_assert(offsetof(NiFogProperty_f11c70, colorR) == 0x38, "colorR offset");
static_assert(offsetof(NiFogProperty_f11c70, unk4C) == 0x4C, "unk4C offset");
static_assert(sizeof(NiFogProperty_f11c70) == 0x50, "NiFogProperty_f11c70 size");
