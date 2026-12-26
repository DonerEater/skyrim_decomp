// Source exposure: mixed (the pinned image listing; community headers; run-time type names; through NiPoint3_f23b90.h, the other sibling decompilations and community headers; the public Fallout 4 sibling decompilation through the origin check only; CrashLogger PDB names and symbol names of sibling builds through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c70000_5_f4.cpp:283 resembles CreateObject (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c70000_5_f4.cpp:170 resembles NiPSysPlanarCollider::operator new (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// NiPSysPlanarCollider, NiPSysCollider: EXE_RTTI
// refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a member of NiRefObject there
// NiPSysCollider::ProcessClone: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// CreateDefault, CreateObject, colliderObject, bounce, modifier, width, height, axisX, axisY, kParticleMemoryContext, a_bounce, a_flagA, a_flagB, a_modifier, a_object, a_width, a_height, a_axisX, a_axisY: GUESS(low)
// PlaneFb6f90, normal, constant, TransformFb6f90, rotate, translate, scale: GUESS(low) STANDIN
// unkNN; NN is the offset: GUESS(low) STANDIN
// g_unitX20ced48, g_unitY20ced58: GUESS(low)
// Adapted bodies: ProcessClone, after the merged twin unmapped/support/NiLookAtController_f7fa80.cpp
#pragma once

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"
#include "../nimain/NiPoint3_f23b90.h"
#include "NiPSysGravityModifier_f9d470.h"

// Something that particles bounce off. The table is partial; the calls to ProcessClone here are direct. The names of the
// members are guesses from the constructor.
class NiPSysCollider
{
public:
    virtual ~NiPSysCollider();  // 00

    void ProcessClone(NiCloningProcess* a_cloning);  // callee at 0xfc1fe0

    std::uint32_t   refCount;  // 08
    std::uint32_t   unk0C;     // 0C
    float           bounce;    // 10
    bool            unk14;     // 14
    bool            unk15;     // 15
    NiPSysModifier* modifier;  // 18
    NiPoint3        unk20;     // 20
    std::uint32_t   unk2C;     // 2C
    void*           unk30;     // 30
    void*           unk38;     // 38
};
static_assert(offsetof(NiPSysCollider, modifier) == 0x18, "NiPSysCollider modifier offset");
static_assert(sizeof(NiPSysCollider) == 0x40, "NiPSysCollider size");

// The directions of the two sides of a new plane.
extern const NiPoint3 g_unitX20ced48;  // data at 0x20ced48
extern const NiPoint3 g_unitY20ced58;  // data at 0x20ced58

struct PlaneFb6f90
{
    NiPoint3 normal;    // 00
    float    constant;  // 0C
};

struct TransformFb6f90
{
    float    rotate[3][3];  // 00
    NiPoint3 translate;     // 24
    float    scale;         // 30
};
static_assert(sizeof(TransformFb6f90) == 0x34, "TransformFb6f90 size");

// A rectangle that particles bounce off. The merged unmapped/support/NiPSysPlanarCollider_fb5be0.h has another partial view.
class NiPSysPlanarCollider : public NiPSysCollider
{
public:
    static constexpr std::uint32_t kParticleMemoryContext = 0x42;

    NiPSysPlanarCollider(float a_bounce, bool a_flagA, bool a_flagB, NiPSysModifier* a_modifier, NiAVObject* a_object, float a_width, float a_height,
                         NiPoint3 a_axisX, NiPoint3 a_axisY);  // callee at 0xfb5ea0
    ~NiPSysPlanarCollider() override;                          // 00

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    static NiPSysPlanarCollider* CreateDefault();    // compared: 0xfb5d60
    static NiPSysPlanarCollider* CreateObject();     // compared: 0xfb7070
    void ProcessClone(NiCloningProcess* a_cloning);  // compared: 0xfb6f90

    NiAVObject*     colliderObject;  // 040
    float           width;           // 048
    float           height;          // 04C
    NiPoint3        axisX;           // 050
    NiPoint3        axisY;           // 05C
    float           unk68;           // 068
    float           unk6C;           // 06C
    PlaneFb6f90     unk70;           // 070
    NiPoint3        unk80;           // 080
    float           unk8C[3][3];     // 08C
    TransformFb6f90 unkB0;           // 0B0
    TransformFb6f90 unkE4;           // 0E4
};
static_assert(offsetof(NiPSysPlanarCollider, colliderObject) == 0x40, "NiPSysPlanarCollider colliderObject offset");
static_assert(offsetof(NiPSysPlanarCollider, unkB0) == 0xB0, "NiPSysPlanarCollider unkB0 offset");
static_assert(sizeof(NiPSysPlanarCollider) == 0x118, "NiPSysPlanarCollider size");
