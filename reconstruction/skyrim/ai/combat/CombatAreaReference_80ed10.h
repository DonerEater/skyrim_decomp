// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations; F3 sibling, only as the resemblance named below; the pinned image listing; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// CombatAreaReference, CombatAreaRadius, CombatArea, CombatObject, NiRefObject: EXE_RTTI
// AITimer: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject::DeleteThis, CombatObject::GetObjectType, CombatObject::SaveGame, CombatObject::LoadGame, NiPoint3, x, y, z, AITimer::aiTimer, AITimer::timer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR, CreateRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// niRefObjectTotalCount, AreaLocation, position, space, location, radius, refCount, unk0C, unk10, areaForm, unk20, unk28, unk2C, unk2D, reference, unk54: GUESS(low); the names of the merged CombatAreaStandard_80f1f0.h and CombatAreaReference_80ef80.h, neither of which has the constructors needed here
// GetAreaLocation, RefHandle2f60c0, value, g_aiTime324430c, a_owner, a_ref, a_radius, a_location, a_rhs, a_buffer: GUESS(low)
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b5cbe0.cpp:35 resembles NiRefObject::NiRefObject (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class TESForm;

extern "C" long niRefObjectTotalCount;  // 0x331c620

struct AITimer
{
    AITimer() : aiTimer(0.0f), timer(0.0f) {}

    float aiTimer;  // 00
    float timer;    // 04
};

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08

    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }
};

// A position and the space that holds it.
struct AreaLocation
{
    NiPoint3 position;  // 00
    TESForm* space;     // 10
};
static_assert(sizeof(AreaLocation) == 0x18, "AreaLocation size");

class NiRefObject
{
public:
    // Counts every live reference-counted object.
    NiRefObject() : refCount(0)
    {
        _InterlockedIncrement(&niRefObjectTotalCount);  // atomic: shared across threads
    }

    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class CombatObject : public NiRefObject
{
public:
    virtual std::uint32_t GetObjectType() = 0;       // 02
    virtual void          SaveGame(void* a_buffer);  // 03
    virtual void          LoadGame(void* a_buffer);  // 04
};

class CombatArea : public CombatObject
{
public:
    explicit CombatArea(void* a_owner) : unk10(a_owner), areaForm(nullptr), unk28(1), unk2C(1), unk2D(1) {}

    void*         unk10;     // 10
    TESForm*      areaForm;  // 18
    AITimer       unk20;     // 20
    std::uint32_t unk28;     // 28
    std::uint8_t  unk2C;     // 2C
    std::uint8_t  unk2D;     // 2D
};
static_assert(offsetof(CombatArea, unk2D) == 0x2D, "CombatArea::unk2D offset");

class CombatAreaRadius : public CombatArea
{
public:
    CombatAreaRadius(void* a_owner, const AreaLocation& a_location, float a_radius) : CombatArea(a_owner)
    {
        location = a_location;
        radius = a_radius;
    }

    AreaLocation location;  // 30
    float        radius;    // 48
};
static_assert(offsetof(CombatAreaRadius, radius) == 0x48, "CombatAreaRadius::radius offset");

struct RefHandle2f60c0
{
    RefHandle2f60c0() : value(0) {}
    RefHandle2f60c0(const RefHandle2f60c0& a_rhs) : value(a_rhs.value) {}

    RefHandle2f60c0& operator=(const RefHandle2f60c0& a_rhs)
    {
        value = a_rhs.value;
        return *this;
    }

    std::uint32_t value;  // 00
};

class TESObjectREFR
{
public:
    AreaLocation    GetAreaLocation() const;  // compared callee: 0x2f0b70
    RefHandle2f60c0 CreateRefHandle();        // compared callee: 0x2f60c0
};

extern float g_aiTime324430c;  // 0x324430c

class CombatAreaReference : public CombatAreaRadius
{
public:
    CombatAreaReference(void* a_owner, TESObjectREFR* a_ref, float a_radius);  // compared: 0x80ed10

    std::uint32_t GetObjectType() override;  // 02, declared only

    RefHandle2f60c0 reference;  // 50
    AITimer         unk54;      // 54
};
static_assert(offsetof(CombatAreaReference, reference) == 0x50, "CombatAreaReference::reference offset");
static_assert(offsetof(CombatAreaReference, unk54) == 0x54, "CombatAreaReference::unk54 offset");
