// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's class tables; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: declarations from the community headers, checked against the pinned image listing; the helpers follow missileprojectile.cpp:665 and merged headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/combat/missileprojectile.cpp:665
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007c0000_o2.cpp:40873
// MissileProjectile, Projectile, BGSProjectile: EXE_RTTI
// Process3D, data, Projectile::Unk_A2, Projectile::Unk_A3, Projectile::Unk_A4, Projectile::Unk_A5, Projectile::Unk_A7, Projectile::Unk_A8: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRTTI_NiNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSProjectileData, types, gravity, speed, range, light, muzzleFlashLight, tracerChance, livingTime, distanceMoved, scale, flags, GetProjectileBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Projectile::sub_140752ED0: CRASHLOGGER_PDB(59818@2026.10.24)
// IsKindOf, rtti, type: GUESS(low); as the merged gamebryo/nimain/NiAVObject_1061220.h spells it
// GetChildAt, IsTracer, kIsTracerBit, Function7ffa80, a_node, a_index, a_offset, a_unk1, a_unk2, a_unk3: GUESS(low)
// Adapted bodies: IsKindOf, from the merged NiAVObject_1061220.h; GetChildAt is written for the calls of missileprojectile.cpp:665.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007c0000_o2.cpp:13697 resembles IsKindOf (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f80000_e_o2.cpp:409 resembles IsKindOf (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_5_f4.cpp:442 resembles Projectile::GetProjectileBase (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BGSPreloadable: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of a projectile record as the run-time type information of the image has them
// BaseFormComponent: declared and labelled in the included headers
// Projectile::Unk_A6: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../gamebryo/nimain/NiAVObject_6a30c0.h"
#include "../skyrim_shared/refs/TESObjectREFR_785fe0.h"

extern const NiRTTI NiRTTI_NiNode;  // data at 0x331c4c8

// Tells whether a type is the given one or derives from it.
inline bool IsKindOf(const NiRTTI* rtti, const NiRTTI* type)
{
    while (rtti) {
        if (rtti == type) {
            return true;
        }
        rtti = rtti->baseRTTI;
    }
    return false;
}

// The child at a_index, or null when the node has fewer.
inline NiAVObject* GetChildAt(const NiNode* a_node, std::uint32_t a_index)
{
    return a_node->children.GetSize() > a_index ? a_node->children.GetAt(a_index).get() : nullptr;
}

// Partial view: the members after the tracer chance are left out.
struct BGSProjectileData
{
    std::uint16_t flags;             // 00
    std::uint16_t types;             // 02
    float         gravity;           // 04
    float         speed;             // 08
    float         range;             // 0C
    void*         light;             // 10
    void*         muzzleFlashLight;  // 18
    float         tracerChance;      // 20
};
static_assert(offsetof(BGSProjectileData, tracerChance) == 0x20, "BGSProjectileData::tracerChance offset");

// Partial view: the functions are left out.
class BGSPreloadable : public BaseFormComponent
{
};

// The base object of a projectile.
class BGSProjectile :
    public TESBoundObject,            // 00
    public TESFullName,               // 30
    public TESModel,                  // 40
    public BGSPreloadable,            // 68
    public BGSDestructibleObjectForm  // 70
{
public:
    BGSProjectileData data;  // 80
};
static_assert(offsetof(BGSProjectile, data) == 0x80, "BGSProjectile::data offset");

class Projectile : public TESObjectREFR
{
public:
    static constexpr std::uint32_t kIsTracerBit = 4;

    ~Projectile() override;  // 00
    virtual void Unk_A2();  // A2
    virtual void Unk_A3();  // A3
    virtual void Unk_A4();  // A4
    virtual void Unk_A5();  // A5
    virtual void Unk_A6();  // A6
    virtual void Unk_A7();  // A7
    virtual void Unk_A8();  // A8
    virtual void Process3D();  // A9

    void sub_140752ED0(bool a_unk1, bool a_unk2, bool a_unk3);  // callee at 0x801760
    void Function7ffa80(const NiPoint3& a_offset);              // callee at 0x7ffa80; guess: moves the shot by an offset in its own axes

    // The base object, which is a projectile record.
    BGSProjectile* GetProjectileBase() const { return static_cast<BGSProjectile*>(data.objectReference); }

    // Tells whether this shot is drawn as a tracer.
    bool IsTracer() const { return (flags >> kIsTracerBit) & 1; }

    std::uint64_t unk0A0[31];     // 0A0
    float         range;          // 198
    float         livingTime;     // 19C
    std::uint64_t unk1A0[5];      // 1A0
    float         distanceMoved;  // 1C8
    std::uint32_t unk1CC;         // 1CC
    float         scale;          // 1D0
    std::uint32_t flags;          // 1D4
    std::uint64_t unk1D8;         // 1D8
};
static_assert(offsetof(Projectile, range) == 0x198, "Projectile::range offset");
static_assert(offsetof(Projectile, flags) == 0x1D4, "Projectile::flags offset");
static_assert(sizeof(Projectile) == 0x1E0, "Projectile size");

class MissileProjectile : public Projectile
{
public:
    ~MissileProjectile() override;  // 00
    void Process3D() override;      // A9, as in the class table of the image; compared: 0x7f2150; CrashLogger gives the address the name of another class
};
