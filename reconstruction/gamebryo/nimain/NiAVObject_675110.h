// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; merged units; the image's run-time type information; the pinned image listing).
// Code origin: declarations; the one-line setters of NiAVObject and the bodies of NiBound follow the sources named under Adapted bodies
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiAVObject::SetTranslate, ::SetRotate and ::SetScale, from the cited f4blk_141c20000_6_f2.cpp; NiAVObject::Has and ::Set, from the cited f4blk_1427d0000_0_f2.cpp; NiBound::HasNoRadius, after the test in the cited f4g_140faf550.cpp; NiBound::SetCenterAndRadius, from the merged gamebryo/nimain/NiNode_ee24d0.h and the cited boltshader.cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_6_f2.cpp:182
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427d0000_0_f2.cpp:172
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140faf550.cpp:210 (the integer test of a radius)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:59
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiBound.h:44
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nigeometry_decls.h:262
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ba0000_4_o2.cpp:109 resembles NiBound::SetCenterAndRadius (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428d0000_9_f5_mnipoint3a-nipoint3copy-nipoint3ops-nipoint3-nirefobject.cpp:101 resembles NiAVObject::SetTranslate (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiNode, NiCullingProcess, NiCollisionObject, TESObjectREFR: EXE_RTTI
// NiObject, NiObjectNET, NiAVObject: STANDIN EXE_RTTI; the slot counts are those of the classes' virtual tables in the image
// CreateClone, a_cloning, NiCloningProcess, name, controllers, extra, extraDataSize, maxSize, NiExtraData, NiTimeController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// parent, parentIndex, collisionObject, local, world, previousWorld, worldBound, NiAVObject::flags, userData, fadeAmount, lastUpdatedFrameCounter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); counted pointers are written as plain ones
// NiAVObject::OnVisible, a_process: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the second argument is what the image passes
// NiUpdateData, NiUpdateData::time, ::flags: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); as in the merged gamebryo/nimain/NiAVObject.h
// UpdateObjectUpwards: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBound, center, radius: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Merge, SetCenterAndRadius, radiusBits: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as in the merged gamebryo/nimain/NiNode_ee24d0.h
// SetTranslate, SetScale, Has, Set: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiBound::HasNoRadius, SetRotate, a_translate, a_rotate, a_scale, a_other, a_center, a_radius, a_bit, Slot02 to Slot33, unk2C: GUESS(low)
// a_data, NiAVObject::unk03C, ::unk108: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_alphaGroupIndex: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "gamebryo/nimain/NiPoint3_675110.h"
#include "gamebryo/nimain/NiRefObject_786350.h"

class NiCloningProcess;
class NiCollisionObject;
class NiCullingProcess;
class NiExtraData;
class NiNode;
class NiTimeController;
class TESObjectREFR;

// The time and the options of one update of the scene.
class NiUpdateData
{
public:
    // Starts at time zero with no flags.
    NiUpdateData() : time(0.0f), flags(0) {}

    float         time;   // 00
    std::uint32_t flags;  // 04
};

// Slots without a used name are placeholders.
class NiObject : public NiRefObject
{
public:
    virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D();
    virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16();
    virtual NiObject* CreateClone(NiCloningProcess& a_cloning);  // 17
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D();
    virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24();
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

// An object with a name.
class NiObjectNET : public NiObject
{
public:
    BSFixedString     name;           // 10
    NiTimeController* controllers;    // 18
    NiExtraData**     extra;          // 20
    std::uint16_t     extraDataSize;  // 28
    std::uint16_t     maxSize;        // 2A
    std::uint32_t     unk2C;          // 2C
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

// A bounding sphere.
struct NiBound
{
    // Grows this sphere until it holds the other one too.
    void Merge(const NiBound* a_other);

    // Takes over a centre and a radius.
    void SetCenterAndRadius(const NiPoint3& a_center, float a_radius)
    {
        center = a_center;
        radius = a_radius;
    }

    // Tells whether the sphere is empty. The radius is read as an integer, as in the test at the cited f4g_140faf550.cpp:210.
    bool HasNoRadius() const { return radiusBits == 0; }

    NiPoint3 center;  // 00
    union
    {
        float        radius;      // 0C
        std::int32_t radiusBits;  // 0C; the same four bytes, read as an integer
    };
};
static_assert(sizeof(NiBound) == 0x10, "NiBound size");

// An object with a place in the scene.
class NiAVObject : public NiObjectNET
{
public:
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33();
    virtual void OnVisible(NiCullingProcess& a_process, std::int32_t a_alphaGroupIndex);  // 34

    void                UpdateObjectUpwards(NiUpdateData& a_data);  // callee at 0xee0930

    void SetTranslate(const NiPoint3& a_translate) { local.translate = a_translate; }
    void SetRotate(NiQuaternion a_rotate) { a_rotate.ToRotation(local.rotate); }
    void SetScale(float a_scale) { local.scale = a_scale; }

    // Reads one flag bit.
    bool Has(std::uint32_t a_bit) const { return ((flags >> a_bit) & 1) != 0; }
    // Raises one flag bit.
    void Set(std::uint32_t a_bit) { flags |= 1u << a_bit; }

    NiNode*            parent;                   // 030
    std::uint32_t      parentIndex;              // 038
    std::uint32_t      unk03C;                   // 03C
    NiCollisionObject* collisionObject;          // 040
    NiTransform        local;                    // 048
    NiTransform        world;                    // 07C
    NiTransform        previousWorld;            // 0B0
    NiBound            worldBound;               // 0E4
    std::uint32_t      flags;                    // 0F4
    TESObjectREFR*     userData;                 // 0F8
    float              fadeAmount;               // 100
    std::uint32_t      lastUpdatedFrameCounter;  // 104
    std::uint32_t      unk108[2];                // 108
};
static_assert(offsetof(NiAVObject, local) == 0x48, "NiAVObject::local offset");
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "NiAVObject::worldBound offset");
static_assert(offsetof(NiAVObject, flags) == 0xF4, "NiAVObject::flags offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");
