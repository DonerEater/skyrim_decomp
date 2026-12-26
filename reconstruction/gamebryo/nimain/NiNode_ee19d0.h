// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via gamebryo/nimain/NiPointer.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// NiRefObject, NiPointer, DecRefCount, IncRefCount, DeleteThis: declared and labelled in the included gamebryo/nimain/NiPointer.h
// NiNode_ee19d0, NiAVObject_ee19d0, NiTimeController_ee19d0, NiUpdateData_ee19d0, NiTObjectArray_ee19d0: GUESS(low) STANDIN
// ClearParent, RemoveAll, next, unk10, unk20, unk3C, unkF8: GUESS(low)
// parent, parentIndex, controllers, flags, time, children, _data, _capacity, _freeIdx, _size, _growthSize: CRASHLOGGER_PDB(59818@2026.10.24)
// Slot02..Slot2F: GUESS(low); unnamed virtual slots kept for slot order
// kHidden, kSelectiveUpdate, kSelectiveUpdateTransforms, kSelectiveUpdateController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); here bit numbers, not masks
// SetDirty, IsDirty, GetFlag: GUESS(low)
// wasDirty, controller, childFlags, count, child: GUESS(low)
// Update, SetSelectiveUpdateFlags, UpdateRigidDownwardPass, UpdateWorldData, a_selectiveUpdate, a_selectiveUpdateTransforms, a_rigid: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "gamebryo/nimain/NiPointer.h"

#include <cstddef>
#include <cstdint>

class NiNode_ee19d0;

// Per-update parameters passed down the scene graph.
struct NiUpdateData_ee19d0
{
    // Sets or clears the dirty bit.
    void SetDirty(bool a_dirty)
    {
        if (a_dirty) {
            flags |= 1;
        } else {
            flags &= ~1u;
        }
    }

    bool IsDirty() const { return (flags & 1) != 0; }

    float time;           // 00
    std::uint32_t flags;  // 04
};
static_assert(sizeof(NiUpdateData_ee19d0) == 0x8, "NiUpdateData_ee19d0 size");

// A controller attached to a scene object; controllers form a singly linked list.
class NiTimeController_ee19d0 : public NiRefObject
{
public:
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Update(NiUpdateData_ee19d0& a_data);  // 27

    std::uint8_t unk10[0x30];  // 10
    NiTimeController_ee19d0* next;      // 40
};
static_assert(offsetof(NiTimeController_ee19d0, next) == 0x40, "next offset");

// A scene-graph object: the part of its layout the node code touches.
class NiAVObject_ee19d0 : public NiRefObject
{
public:
    ~NiAVObject_ee19d0() override;  // 00
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void SetSelectiveUpdateFlags(bool& a_selectiveUpdate, bool a_selectiveUpdateTransforms, bool& a_rigid);  // 2B
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void UpdateRigidDownwardPass(NiUpdateData_ee19d0& a_data, std::uint32_t a_flags);  // 2E
    virtual void Slot2F();
    virtual void UpdateWorldData(NiUpdateData_ee19d0* a_data);  // 30

    // Object state bits, numbered from the low end.
    enum : std::uint32_t
    {
        kHidden = 0,
        kSelectiveUpdate = 1,
        kSelectiveUpdateTransforms = 2,
        kSelectiveUpdateController = 3,
    };

    bool GetFlag(std::uint32_t a_bit) const { return ((flags >> a_bit) & 1) != 0; }

    // Unlinks the object from its parent node.
    void ClearParent()
    {
        parent = nullptr;
        parentIndex = 0xFFFFFFFF;
    }

    std::uint8_t unk10[0x8];                          // 10
    NiPointer<NiTimeController_ee19d0> controllers;   // 18
    std::uint8_t unk20[0x10];                         // 20
    NiNode_ee19d0* parent;                            // 30
    std::uint32_t parentIndex;                        // 38
    std::uint8_t unk3C[0xB8];                         // 3C
    std::uint32_t flags;                              // F4
    std::uint8_t unkF8[0x18];                         // F8
};
static_assert(offsetof(NiAVObject_ee19d0, controllers) == 0x18, "controllers offset");
static_assert(offsetof(NiAVObject_ee19d0, parent) == 0x30, "parent offset");
static_assert(offsetof(NiAVObject_ee19d0, flags) == 0xF4, "flags offset");
static_assert(sizeof(NiAVObject_ee19d0) == 0x110, "NiAVObject_ee19d0 size");

// The node's child array: reference-counted pointers with 16-bit bookkeeping.
template <class T>
class NiTObjectArray_ee19d0
{
public:
    virtual ~NiTObjectArray_ee19d0() { delete[] _data; }  // 00

    // Releases every child reference and empties the array.
    void RemoveAll()
    {
        for (std::uint16_t i = 0; i < _freeIdx; ++i) {
            _data[i] = nullptr;
        }
        _freeIdx = 0;
        _size = 0;
    }

    NiPointer<T>* _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};

class NiNode_ee19d0 : public NiAVObject_ee19d0
{
public:
    ~NiNode_ee19d0() override;  // compared: 0xee19d0
    void UpdateRigidDownwardPass(NiUpdateData_ee19d0& a_data, std::uint32_t a_flags) override;  // compared: 0xee2a40

    NiTObjectArray_ee19d0<NiAVObject_ee19d0> children;  // 110
};
static_assert(offsetof(NiNode_ee19d0, children) == 0x110, "children offset");
static_assert(sizeof(NiNode_ee19d0) == 0x128, "NiNode_ee19d0 size");
