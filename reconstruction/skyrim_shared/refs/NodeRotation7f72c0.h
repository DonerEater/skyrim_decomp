// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NodeRotation7f72c0, rotation, reference, unk28, Matrix7f72c0, entry, Object3D7f72c0, unk000, localRotation, Reference7f72c0, HandleManager5d03f0, HandleManager5d03f0::GetSmartPointer, RefHandle5d03f0, RefPtr5d03f0, a_reference, a_handle, a_out: GUESS(low)
// Get3D: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the reference slot 0x70 that returns the loaded node
// TESForm, TESObjectREFR: from skyrim_shared/actors/Actor_679a70.h, labelled there
// BSPointerHandle, BSPointerHandleLookup, BSPointerHandleSmartPointer, NiPointer: from BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPointerHandleLookup.h"

struct Matrix7f72c0
{
    float entry[3][3];  // 00
};
static_assert(sizeof(Matrix7f72c0) == 0x24, "Matrix7f72c0 size");

struct Object3D7f72c0
{
    std::uint8_t unk000[0x48];    // 000
    Matrix7f72c0 localRotation;  // 048
};
static_assert(offsetof(Object3D7f72c0, localRotation) == 0x48, "Object3D7f72c0::localRotation offset");

class Form7f72c0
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
    virtual Object3D7f72c0* Get3D();  // 70

    std::uint8_t unk08[0x18];  // 08
};

// The slots up to Get3D belong to the first base, so the counted base follows at 0x20.
class Reference7f72c0 : public Form7f72c0, public BSHandleRefObject
{
};

// The second lookup of plain reference handles, in the form of the managers of BSPointerHandleLookup.h.
template <class T>
class HandleManager5d03f0
{
public:
    using value_type = T;

    // noinline: own body at 0x5d03f0; the image calls it out of line from every function that uses this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

using RefHandle5d03f0 = BSPointerHandle<Reference7f72c0>;
using RefPtr5d03f0 = BSPointerHandleSmartPointer<HandleManager5d03f0<Reference7f72c0>>;

// A reference together with the rotation its node had when this was made.
class NodeRotation7f72c0
{
public:
    // The rotation stays unset while the reference has no node.
    explicit NodeRotation7f72c0(const RefHandle5d03f0& a_reference);  // compared: 0x7f72c0

    Matrix7f72c0    rotation;   // 00
    RefHandle5d03f0 reference;  // 24
    std::uint32_t   unk28;      // 28
};
static_assert(offsetof(NodeRotation7f72c0, reference) == 0x24, "NodeRotation7f72c0::reference offset");
