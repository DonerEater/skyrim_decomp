// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Projectile_7fc140, TESObjectREFR_7fc140, TESObjectLIGH_7fc140, TESBoundObject_7fc140, NiLight_7fc140: GUESS(low) STANDIN; partial views of TESObjectREFR, TESObjectLIGH, TESBoundObject and NiLight, declaring what the code uses
// AttachLight, IsDeleted, Get3D, GenDynamic, DeleteThis, pBaseObject, spLight, flags, pLight, refCount, apRefr, apNode, abA, abB, abC: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// NiAVObject_7fc140, AtomicDecrement_7fc140, v, count, unk08, unk18, unk48, Unk_00 to Unk_6F: GUESS(low)
// unk00, light, newLight, old: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

class TESObjectREFR_7fc140;
struct NiAVObject_7fc140;

// Partial view of NiLight: refCount.
class NiLight_7fc140
{
public:
    virtual void Unk_00();  // 00
    virtual void DeleteThis();  // 01

    long refCount;  // 08
};

// Partial view of TESObjectLIGH.
struct TESObjectLIGH_7fc140
{
    NiLight_7fc140* GenDynamic(TESObjectREFR_7fc140* apRefr, NiAVObject_7fc140* apNode, bool abA, bool abB, bool abC);  // Not reconstructed here; guess: makes the light for a reference
};

// Partial view of TESBoundObject: pLight; the unknown members only keep the places.
struct TESBoundObject_7fc140
{
    std::uint64_t         unk00[18];  // 00
    TESObjectLIGH_7fc140* pLight;     // 90
};

// Partial view of TESObjectREFR: flags; the unknown members only keep the places.
class TESObjectREFR_7fc140
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void Unk_1C();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void Unk_20();  // 20
    virtual void Unk_21();  // 21
    virtual void Unk_22();  // 22
    virtual void Unk_23();  // 23
    virtual void Unk_24();  // 24
    virtual void Unk_25();  // 25
    virtual void Unk_26();  // 26
    virtual void Unk_27();  // 27
    virtual void Unk_28();  // 28
    virtual void Unk_29();  // 29
    virtual void Unk_2A();  // 2A
    virtual void Unk_2B();  // 2B
    virtual void Unk_2C();  // 2C
    virtual void Unk_2D();  // 2D
    virtual void Unk_2E();  // 2E
    virtual void Unk_2F();  // 2F
    virtual void Unk_30();  // 30
    virtual void Unk_31();  // 31
    virtual void Unk_32();  // 32
    virtual void Unk_33();  // 33
    virtual void Unk_34();  // 34
    virtual void Unk_35();  // 35
    virtual void Unk_36();  // 36
    virtual void Unk_37();  // 37
    virtual void Unk_38();  // 38
    virtual void Unk_39();  // 39
    virtual void Unk_3A();  // 3A
    virtual void Unk_3B();  // 3B
    virtual void Unk_3C();  // 3C
    virtual void Unk_3D();  // 3D
    virtual void Unk_3E();  // 3E
    virtual void Unk_3F();  // 3F
    virtual void Unk_40();  // 40
    virtual void Unk_41();  // 41
    virtual void Unk_42();  // 42
    virtual void Unk_43();  // 43
    virtual void Unk_44();  // 44
    virtual void Unk_45();  // 45
    virtual void Unk_46();  // 46
    virtual void Unk_47();  // 47
    virtual void Unk_48();  // 48
    virtual void Unk_49();  // 49
    virtual void Unk_4A();  // 4A
    virtual void Unk_4B();  // 4B
    virtual void Unk_4C();  // 4C
    virtual void Unk_4D();  // 4D
    virtual void Unk_4E();  // 4E
    virtual void Unk_4F();  // 4F
    virtual void Unk_50();  // 50
    virtual void Unk_51();  // 51
    virtual void Unk_52();  // 52
    virtual void Unk_53();  // 53
    virtual void Unk_54();  // 54
    virtual void Unk_55();  // 55
    virtual void Unk_56();  // 56
    virtual void Unk_57();  // 57
    virtual void Unk_58();  // 58
    virtual void Unk_59();  // 59
    virtual void Unk_5A();  // 5A
    virtual void Unk_5B();  // 5B
    virtual void Unk_5C();  // 5C
    virtual void Unk_5D();  // 5D
    virtual void Unk_5E();  // 5E
    virtual void Unk_5F();  // 5F
    virtual void Unk_60();  // 60
    virtual void Unk_61();  // 61
    virtual void Unk_62();  // 62
    virtual void Unk_63();  // 63
    virtual void Unk_64();  // 64
    virtual void Unk_65();  // 65
    virtual void Unk_66();  // 66
    virtual void Unk_67();  // 67
    virtual void Unk_68();  // 68
    virtual void Unk_69();  // 69
    virtual void Unk_6A();  // 6A
    virtual void Unk_6B();  // 6B
    virtual void Unk_6C();  // 6C
    virtual void Unk_6D();  // 6D
    virtual void Unk_6E();  // 6E
    virtual void Unk_6F();  // 6F
    virtual NiAVObject_7fc140* Get3D();  // 70
    // guess: tells whether the reference is deleted, from its flags.
    bool IsDeleted() const
    {
        return (flags >> 5) & 1;
    }

    std::uint64_t unk08;  // 08
    std::uint32_t flags;  // 10
};
static_assert(sizeof(TESObjectREFR_7fc140) == 0x18, "TESObjectREFR_7fc140 size");

// What the code uses of Projectile: pBaseObject and spLight; the unknown members only keep the places.
class Projectile_7fc140 : public TESObjectREFR_7fc140
{
public:
    void AttachLight();

    std::uint64_t          unk18[5];     // 18
    TESBoundObject_7fc140* pBaseObject;  // 40
    std::uint64_t          unk48[25];    // 48
    NiLight_7fc140*        spLight;      // 110
};

// Drops one from the count and returns what is left.
inline long AtomicDecrement_7fc140(long* v)
{
    long count = _InterlockedDecrement(v);  // the count is shared between threads
    return count;
}
