// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReferenceHolder2f6900, ReferenceHolder2f6900::reference, Run2f6900, Function301930, a_object, a_bound, a_flag, a_always, a_reference, unk08, unk18, unk1C, unk20, unk28, unk30, node, reference, owner, flag: GUESS(low)
// TESObjectREFR::Slot01 to TESObjectREFR::Slot6F, NiObject::Slot01 to NiObject::Slot04: GUESS(low); named after their slot
// CheckWithinMultiBoundTask: EXE_RTTI
// TESForm, TESObjectREFR, TESObjectREFR::Get3D2, NiObject, NiObject::AsFadeNode, BSFadeNode, NiAVObject, BSFadeNode::userData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses
// BSPointerHandleSmartPointer, HandleManager17ebe0, BSPointerHandle, BSHandleRefObject: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class NiAVObject;

class TESObjectREFR : public TESForm, public BSHandleRefObject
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
    virtual void Slot3A();  // 3A
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual NiAVObject* Get3D2() const;  // 70
};

class BSFadeNode;

class NiObject
{
public:
    virtual ~NiObject();       // 00
    virtual void    Slot01();  // 01
    virtual void    Slot02();  // 02
    virtual void    Slot03();  // 03
    virtual void    Slot04();  // 04
    virtual BSFadeNode* AsFadeNode();  // 05
};

class BSFadeNode : public NiObject
{
public:
    std::uint8_t   unk08[0xF0];  // 08
    TESObjectREFR* userData;     // F8
};
static_assert(offsetof(BSFadeNode, userData) == 0xF8, "BSFadeNode::userData offset");

bool Function301930(NiObject* a_object, NiObject* a_bound, bool* a_flag, bool a_always);  // callee at 0x301930

// Holds a reference for as long as it lives.
class ReferenceHolder2f6900
{
public:
    explicit ReferenceHolder2f6900(TESObjectREFR* a_reference) :
        reference(a_reference)
    {
        if (a_reference) {
            a_reference->IncRefCount();
        }
    }

    ~ReferenceHolder2f6900()
    {
        if (reference) {
            reference->DecRefCount();
        }
    }

    explicit operator bool() const { return reference != nullptr; }

private:
    TESObjectREFR* reference;  // 00
};

// Tells whether an object is within a multi bound.
class CheckWithinMultiBoundTask
{
public:
    virtual ~CheckWithinMultiBoundTask();  // 00
    virtual void Run2f6900();              // 01, compared: 0x2f6900

    std::uint8_t                   unk08[0x10];  // 08
    BSPointerHandle<TESObjectREFR> unk18;        // 18
    std::uint32_t                  unk1C;        // 1C
    NiObject*                      unk20;        // 20
    NiObject*                      unk28;        // 28
    bool                           unk30;        // 30
};
static_assert(offsetof(CheckWithinMultiBoundTask, unk30) == 0x30, "CheckWithinMultiBoundTask::unk30 offset");
