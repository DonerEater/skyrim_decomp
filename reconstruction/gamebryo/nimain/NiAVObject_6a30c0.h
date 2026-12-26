// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: declarations after the merged gamebryo/nimain/NiNode_ee1330.h and the community headers, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiTObjectArray::GetSize and GetAt, from the merged gamebryo/nimain/NiNode_ee1330.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiTObjectArray.h:51 resembles NiTObjectArray::GetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderconstantmap_decls.h:200 resembles NiTObjectArray::GetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140192910.cpp:215 resembles NiTObjectArray::GetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiBound.h:12 (the two views of the radius)
// The merged NiNode_ee1330.h declares these classes too; it brings its own counted pointer and string, which the headers in skyrim_shared/refs cannot take.
// NiExtraData, NiTimeController, bhkBlendCollisionObject, NiCollisionObject, NiAVObject, NiNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// TESObjectREFR, NiObject, NiObjectNET: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// NiRTTI, NiRTTI::name, NiRTTI::baseRTTI, NiUpdateData, NiUpdateData::time, NiUpdateData::flags, NiObject::GetRTTI, NiObject::AsBhkBlendCollisionObject, NiObjectNET::name, NiObjectNET::controllers, NiObjectNET::extra, NiObjectNET::extraDataSize, NiCollisionObject::sceneObject, NiBound, NiBound::center, NiBound::radius, NiAVObject::kHidden, NiAVObject::UpdateWorldData, NiAVObject::parent, NiAVObject::parentIndex, NiAVObject::collisionObject, NiAVObject::local, NiAVObject::world, NiAVObject::previousWorld, NiAVObject::worldBound, NiAVObject::flags, NiAVObject::userData, NiAVObject::fadeAmount, NiAVObject::lastUpdatedFrameCounter, NiAVObject::flags02, NiTObjectArray, NiTObjectArray::_data, NiTObjectArray::_capacity, NiTObjectArray::_freeIdx, NiTObjectArray::_size, NiTObjectArray::_growthSize, NiNode::DetachChild2, NiNode::children, a_data, a_key, a_child, NiTObjectArray::GetSize, NiTObjectArray::GetAt: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObject::Slot*, NiCollisionObject::Slot*, NiAVObject::Slot*, NiAVObject::unk*, NiNode::Slot*, a_culled, a_index: GUESS(low)
// NiAVObject::GetExtraDataByName: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject::SetAppCulled, NiBound::radiusBits: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "NiPoint3_7ab700.h"
#include "NiPointer_2df840.h"

class NiAVObject;
class NiExtraData;
class NiNode;
class NiTimeController;
class TESObjectREFR;
class bhkBlendCollisionObject;

// The type record of a class.
class NiRTTI
{
public:
    const char*   name;      // 00
    const NiRTTI* baseRTTI;  // 08
};

struct NiUpdateData
{
    float         time;   // 00
    std::uint32_t flags;  // 04
};

class NiObject : public NiRefObject
{
public:
    virtual const NiRTTI* GetRTTI() const;  // 02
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
    virtual bhkBlendCollisionObject* AsBhkBlendCollisionObject();  // 13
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

// An object with a name.
class NiObjectNET : public NiObject
{
public:
    BSFixedString     name;           // 10
    NiTimeController* controllers;    // 18
    NiExtraData**     extra;          // 20
    std::uint16_t     extraDataSize;  // 28
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

// What an object in the scene collides with.
class NiCollisionObject : public NiObject
{
public:
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29

    NiAVObject* sceneObject;  // 10
};
static_assert(sizeof(NiCollisionObject) == 0x18, "NiCollisionObject size");

// A sphere around an object.
struct NiBound
{
    NiPoint3 center;  // 00
    union
    {
        float        radius;      // 0C
        std::int32_t radiusBits;  // 0C, the radius as a whole word; merged units test it that way, as gamebryo/nimain/NiNode_ee1560.cpp does
    };
};

// An object with a place in the scene.
class NiAVObject : public NiObjectNET
{
public:
    // Set on an object that is not to be drawn.
    static constexpr std::uint32_t kHidden = 1u << 0;

    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void UpdateWorldData(NiUpdateData* a_data);  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34

    NiExtraData* GetExtraDataByName(const BSFixedString& a_key) const;  // callee at 0xeeae90

    // Hides or shows the object.
    void SetAppCulled(bool a_culled)
    {
        if (a_culled) {
            flags |= kHidden;
        } else {
            flags &= ~kHidden;
        }
    }

    NiNode*                      parent;                   // 030
    std::uint32_t                parentIndex;              // 038
    std::uint32_t                unk03C;                   // 03C
    NiPointer<NiCollisionObject> collisionObject;          // 040
    NiTransform                  local;                    // 048
    NiTransform                  world;                    // 07C
    NiTransform                  previousWorld;            // 0B0
    NiBound                      worldBound;               // 0E4
    std::uint32_t                flags;                    // 0F4
    TESObjectREFR*               userData;                 // 0F8
    float                        fadeAmount;               // 100
    std::uint32_t                lastUpdatedFrameCounter;  // 104
    std::uint8_t                 unk108;                   // 108
    std::uint8_t                 flags02;                  // 109
    std::uint16_t                unk10A;                   // 10A
};
static_assert(offsetof(NiAVObject, world) == 0x7C, "NiAVObject::world offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// An array of objects.
template <class T>
class NiTObjectArray
{
public:
    virtual ~NiTObjectArray();  // 00

    // One past the last place in use.
    std::uint32_t GetSize() const { return _freeIdx; }
    const T& GetAt(std::uint32_t a_index) const { return _data[a_index]; }

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};

// An object with others below it.
class NiNode : public NiAVObject
{
public:
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void DetachChild2(NiAVObject* a_child);  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D

    NiTObjectArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");
