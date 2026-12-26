// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: ReferenceEffect::UpdateParentCell is adapted from the Fallout 4 decompilation; offsets, slots, sizes and constants are read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c70000_c_f4.cpp:844
// Adapted bodies: ReferenceEffect::UpdateParentCell from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c70000_c_f4.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReferenceEffect, BSTempEffect: EXE_RTTI
// TESObjectCELL::GetCell3D: CRASHLOGGER_PDB(59818@2026.10.24)
// ReferenceEffect::UpdateParentCell, ReferenceEffect::controller, ReferenceEffect::target, BSTempEffect::cell, NiAVObject::parent, NiNode::AttachChild, NiNode::children, NiTObjectArray, TESObjectREFR::parentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTObjectArray::capacity, NiTObjectArray::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there the accessors of the members _capacity and _size
// NiTObjectArray::data, NiTObjectArray::growthSize: GUESS(low); CommonLibSSE-NG names the members _data and _growthSize
// NiTObjectArray::GetAt, NiTObjectArray::freeIndex: GUESS(low); CommonLibSSE-NG names the member _freeIdx
// TESObjectCELL::GetDynamicNode: GUESS(low); DynamicNode in the Fallout 4 body
// TESForm, TESObjectREFR, ObjectRefHandle, TESObjectCELL, NiAVObject, NiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the parts used here are declared
// TESObjectCELL::kDynamicNodeIndex, ReferencePointer, Slot00 to Slot39, unk08 to unk38: GUESS(low); placeholders for the parts not used here and local names
// BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"

class NiNode;

class NiAVObject
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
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
    virtual void Slot13();  // 13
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
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34

    std::uint8_t unk08[0x28];  // 08
    NiNode*      parent;       // 30
    std::uint8_t unk38[0xD8];  // 38
};
static_assert(offsetof(NiAVObject, parent) == 0x30, "NiAVObject::parent offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiTObjectArray
{
public:
    virtual ~NiTObjectArray();  // 00

    NiAVObject* GetAt(std::uint16_t a_index) const { return a_index < size ? data[a_index] : nullptr; }

    NiAVObject**  data;        // 08
    std::uint16_t capacity;    // 10
    std::uint16_t freeIndex;   // 12
    std::uint16_t size;        // 14
    std::uint16_t growthSize;  // 16
};
static_assert(sizeof(NiTObjectArray) == 0x18, "NiTObjectArray size");

class NiNode : public NiAVObject
{
public:
    virtual void AttachChild(NiAVObject* a_child, bool a_firstAvail);  // 35

    NiTObjectArray children;  // 110
};
static_assert(offsetof(NiNode, children) == 0x110, "NiNode::children offset");

class TESObjectCELL
{
public:
    static constexpr std::uint16_t kDynamicNodeIndex = 4;

    NiNode* GetCell3D() const;  // callee at 0x2be360, declared only

    NiNode* GetDynamicNode() const
    {
        const NiNode* const root = GetCell3D();
        return root ? static_cast<NiNode*>(root->children.GetAt(kDynamicNodeIndex)) : nullptr;
    }
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t   unk30[0x30];  // 30
    TESObjectCELL* parentCell;   // 60
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ReferencePointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class BSTempEffect
{
public:
    virtual ~BSTempEffect();  // 00

    std::uint8_t   unk08[0x10];  // 08
    TESObjectCELL* cell;         // 18
    std::uint8_t   unk20[0x10];  // 20
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");

class ReferenceEffect : public BSTempEffect
{
public:
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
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
    virtual void Slot13();  // 13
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
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void UpdateParentCell(NiAVObject* a_object);  // 3A; compared: 0x5db710

    void*           controller;  // 30
    ObjectRefHandle target;      // 38
};
static_assert(offsetof(ReferenceEffect, cell) == 0x18, "ReferenceEffect::cell offset");
static_assert(offsetof(ReferenceEffect, target) == 0x38, "ReferenceEffect::target offset");
