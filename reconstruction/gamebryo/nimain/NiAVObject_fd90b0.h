// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included shared headers).
// Code origin: declarations follow the community classes; bases and slot counts were checked against the image's class tables; the bodies named under Adapted bodies follow the cited siblings
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The scene classes the units of this folder tree share. The merged gamebryo/nimain/NiAVObject.h brings a counted pointer without a destructor, so it cannot stand beside gamebryo/nimain/NiPointer.h.
// Adapted bodies: NiNode::GetChild (tes_ob1_variant.cpp:3574); NiNode::CompactChildArray (f4blk_1407c0000_2_f4.cpp:265); NiAVObject::SetCollisionObject (the merged gamebryo/nimain/NiCollisionObject_156aec0.h, MIT); NiObject::IsKindOf (the merged skyrim_shared/refs/NiNode_2e6190.h); NiTArray::UpdateSize (f4blk_1407c0000_2_f4.cpp:182); NiTArray::RemoveAll (tesobjectrefr.cpp:33692)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140050000_3_o2.cpp:231 (NiObject::IsKindOf, the same walk; read after the match)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c26e0.cpp:139 (NiTArray::UpdateSize, the same body)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_2_f4.cpp:265
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:33692
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tes_ob1_variant.cpp:3574
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:25926 resembles NiObject::IsKindOf (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiObject, NiObject::GetRTTI, NiObject::AsNode, NiObject::AsBhkBlendCollisionObject, NiObjectNET, NiObjectNET::name, NiObjectNET::controllers, NiObjectNET::extra, NiObjectNET::extraDataSize, NiAVObject, NiAVObject::GetObjectByName, NiAVObject::parent, NiAVObject::parentIndex, NiAVObject::collisionObject, NiAVObject::local, NiAVObject::world, NiAVObject::previousWorld, NiAVObject::worldBound, NiAVObject::flags, NiAVObject::userData, NiAVObject::fadeAmount, NiAVObject::lastUpdatedFrameCounter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// NiNode, NiNode::DetachChildAt1, NiNode::children, NiCollisionObject, NiCollisionObject::Unk_25, NiCollisionObject::sceneObject, NiExtraData, NiRTTI, NiRTTI::name, NiRTTI::baseRTTI, BSNiNode, BSValueNode, BSValueNode::flags, BSValueNode::value, BSValueNode::associatedObject, a_name, a_idx, a_childOut: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// NiTArray, NiTArray::_data, NiTArray::_capacity, NiTArray::_freeIdx, NiTArray::_size, NiTArray::_growthSize, NiTObjectArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObject::IsKindOf, NiTArray::Compact, NiTArray::UpdateSize, NiNode::CompactChildArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiTArray::RemoveAll, NiNode::DetachAllChildren, GetChild: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiAVObject::MarkCollisionObjectsSyncOnUpdateRecursive, NiAVObject::FindCollisionObjectRecursive, NiAVObject::UpdateObjectUpwards: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObjectNET::maxSize, NiAVObject::GetCollisionObject, bhkCollisionObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::GetBoneFromName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged gamebryo/nimain/NiAVObject.h
// NiObject::Slot04 to NiObject::Slot24, NiAVObject::Slot25 to NiAVObject::Slot34, NiNode::kNoParentIndex, NiNode::Slot35 to NiNode::Slot3D, NiCollisionObject::Slot26 to NiCollisionObject::Slot29, NiAVObject::SetCollisionObject, a_collision, a_target, a_index, NiObjectNET::unk2C, NiAVObject::unk3C, NiTArray::GetArrayCount, NiTArray::GetEffectiveCount, a_type, a_sync, a_forced, a_root: GUESS(low)
// NiRefObject, NiPointer: from gamebryo/nimain/NiPointer.h; BSFixedString: from bscore/BSFixedString.h; NiPoint3, NiTransform, NiBound: from gamebryo/nimain/NiPoint3_7fe600.h; labelled there
// NiAVObject::unk108, a_object, a_flag, a_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTimeController, bhkBlendCollisionObject, bhkNiCollisionObject, BSMasterParticleSystem: EXE_RTTI; used through pointers only
// NiUpdateData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "gamebryo/nimain/NiPoint3_7fe600.h"
#include "gamebryo/nimain/NiPointer.h"

class BSMasterParticleSystem;
class NiAVObject;
class NiExtraData;
class NiNode;
class NiTimeController;
class NiUpdateData;
class TESObjectREFR;
class bhkBlendCollisionObject;
class bhkCollisionObject;
class bhkNiCollisionObject;

// The run-time type record of a scene class: its name and the record of its base class.
class NiRTTI
{
public:
    const char*   name;      // 00
    const NiRTTI* baseRTTI;  // 08
};

// Partial view: the slots that no unit uses are named by number.
class NiObject : public NiRefObject
{
public:
    ~NiObject() override;  // 00
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual NiNode* AsNode();  // 03
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09();
    virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual bhkBlendCollisionObject* AsBhkBlendCollisionObject();  // 13
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();

    // Tells whether the object is of a class or of one derived from it.
    bool IsKindOf(const NiRTTI* a_type) const
    {
        for (const NiRTTI* type = GetRTTI(); type; type = type->baseRTTI) {
            if (type == a_type) {
                return true;
            }
        }
        return false;
    }
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

// What ties a scene object to its body in the physics world. Partial view: the slots that no unit uses are named by number.
class NiCollisionObject : public NiObject
{
public:
    virtual void Unk_25(NiAVObject* a_target);  // 25; guess: tells the object which scene object it belongs to
    virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29();

    NiAVObject* sceneObject;  // 10
};
static_assert(offsetof(NiCollisionObject, sceneObject) == 0x10, "NiCollisionObject::sceneObject offset");

class NiObjectNET : public NiObject
{
public:
    ~NiObjectNET() override;  // 00

    BSFixedString     name;           // 10
    NiTimeController* controllers;    // 18
    NiExtraData**     extra;          // 20
    std::uint16_t     extraDataSize;  // 28
    std::uint16_t     maxSize;        // 2A
    std::uint32_t     unk2C;          // 2C
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

// Partial view: the slots that no unit uses are named by number.
class NiAVObject : public NiObjectNET
{
public:
    ~NiAVObject() override;  // 00
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29();
    virtual NiAVObject* GetObjectByName(const BSFixedString& a_name);  // 2A
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34();

    void UpdateObjectUpwards(NiUpdateData& a_data);  // callee at 0xee0930

    // Links the collision object to this object, and this object to it.
    void SetCollisionObject(NiCollisionObject* a_collision)
    {
        collisionObject = a_collision;
        if (collisionObject && collisionObject->sceneObject != this) {
            collisionObject->Unk_25(this);
        }
    }

    static bool MarkCollisionObjectsSyncOnUpdateRecursive(NiAVObject* a_object, bool a_sync, bool a_forced);  // callee at 0x104ca70
    static bhkNiCollisionObject* FindCollisionObjectRecursive(NiAVObject* a_root);                          // callee at 0x1052030
    static NiAVObject* GetBoneFromName(NiAVObject* a_root, const BSFixedString& a_name, bool a_flag);

    bhkCollisionObject* GetCollisionObject() const;  // callee at 0x405a50

    NiNode*                      parent;                   // 030
    std::uint32_t                parentIndex;              // 038
    std::uint32_t                unk3C;                    // 03C
    NiPointer<NiCollisionObject> collisionObject;          // 040
    NiTransform                  local;                    // 048
    NiTransform                  world;                    // 07C
    NiTransform                  previousWorld;            // 0B0
    NiBound                      worldBound;               // 0E4
    std::uint32_t                flags;                    // 0F4
    TESObjectREFR*               userData;                 // 0F8
    float                        fadeAmount;               // 100
    std::uint32_t                lastUpdatedFrameCounter;  // 104
    std::uint64_t                unk108;                   // 108
};
static_assert(offsetof(NiAVObject, parent) == 0x30, "NiAVObject::parent offset");
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "NiAVObject::worldBound offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// An array that may have gaps: it keeps its extent and its number of elements apart.
template <class T>
class NiTArray
{
public:
    virtual ~NiTArray();  // 00

    // The number of places in use, empty ones included.
    std::uint32_t GetArrayCount() const { return _freeIdx; }
    // The number of places that hold something.
    std::uint16_t GetEffectiveCount() const { return _size; }

    void Compact();  // callee at 0x21fa20, for the children of a node

    // Shortens the extent by the empty places at the end.
    void UpdateSize()
    {
        while (_freeIdx > 0) {
            if (_data[_freeIdx - 1] != T(nullptr)) {
                break;
            }
            --_freeIdx;
        }
    }

    // Empties every place.
    void RemoveAll()
    {
        for (std::uint16_t i = 0; i < _freeIdx; ++i) {
            _data[i] = T(nullptr);
        }
        _freeIdx = 0;
        _size = 0;
    }

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};

template <class T>
class NiTObjectArray : public NiTArray<T>
{
};
static_assert(sizeof(NiTObjectArray<NiPointer<NiAVObject>>) == 0x18, "NiTObjectArray size");

// Partial view: the slots that no unit uses are named by number.
class NiNode : public NiAVObject
{
public:
    static constexpr std::uint32_t kNoParentIndex = 0xFFFFFFFF;  // the index of an object without a parent

    ~NiNode() override;  // 00
    virtual void Slot35(); virtual void Slot36(); virtual void Slot37(); virtual void Slot38();
    virtual void DetachChildAt1(std::uint32_t a_idx, NiPointer<NiAVObject>& a_childOut);  // 39
    virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D();

    void DetachAllChildren();  // callee at 0xee2030

    // The child at an index, which may be missing.
    NiAVObject* GetChild(std::uint32_t a_index) const { return children._data[a_index].get(); }

    // Closes the gaps between the children and tells each one its new place.
    void CompactChildArray()
    {
        children.Compact();
        children.UpdateSize();
        for (std::uint32_t i = 0; i < children._freeIdx; ++i) {
            NiAVObject* child = children._data[i];
            if (child) {
                child->parentIndex = i;
            }
        }
    }

    NiTObjectArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(offsetof(NiNode, children) == 0x110, "NiNode::children offset");
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

// Partial view: the slots are left out.
class BSNiNode : public NiNode
{
public:
    ~BSNiNode() override;  // 00
};

// A node that stands for a numbered add-on.
class BSValueNode : public BSNiNode
{
public:
    ~BSValueNode() override;  // 00

    std::uint8_t                      flags;             // 128
    std::uint32_t                     value;             // 12C
    NiPointer<BSMasterParticleSystem> associatedObject;  // 130
};
static_assert(sizeof(BSValueNode) == 0x138, "BSValueNode size");
