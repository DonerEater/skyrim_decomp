// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: TESQuest_3d5680::CanRefBeAlias, TESObjectREFR_3d5680::GetFormID, TESObjectREFR_3d5680::IsDeleted, TESObjectREFR_3d5680::IsDisabled, TESObjectREFR_3d5680::IsDestroyed.
// bResult, pActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// TESQuest_3d5680::CanRefBeAlias, IsFormReserved, IsDead, IsDeleted, IsDisabled, IsDestroyed, GetFormID, GetRefRespawns, ShouldReset, GetHoursPassed, iFormFlags, iFormID, cFormType, apRef, abAllowDead, abAllowDisabled, abAllowReserved, abAllowDestroyed, auiFormID, abNotEssential, auiCurrent, abIgnoreProcess: GUESS(low); as in the adapted body, in a class named here or with an address added here
// TESQuest_3d5680, TESObjectREFR_3d5680, Actor_3d5680, Calendar_3d5680, IsUnk18Bit0, unk08, unk18, Unk_00 to Unk_98, g_calendar21a05d0, kActorFormType: STANDIN GUESS(low); partial views of the classes with these names; of the names chosen here the unk and Unk_ ones say the place, the others the use
#pragma once

#include <cstddef>
#include <cstdint>

// Partial view of TESObjectREFR: the form header it starts with and its table up to the last slot that is called.
class TESObjectREFR_3d5680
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
    virtual void Unk_70();  // 70
    virtual void Unk_71();  // 71
    virtual void Unk_72();  // 72
    virtual void Unk_73();  // 73
    virtual void Unk_74();  // 74
    virtual void Unk_75();  // 75
    virtual void Unk_76();  // 76
    virtual void Unk_77();  // 77
    virtual void Unk_78();  // 78
    virtual void Unk_79();  // 79
    virtual void Unk_7A();  // 7A
    virtual void Unk_7B();  // 7B
    virtual void Unk_7C();  // 7C
    virtual void Unk_7D();  // 7D
    virtual void Unk_7E();  // 7E
    virtual void Unk_7F();  // 7F
    virtual void Unk_80();  // 80
    virtual void Unk_81();  // 81
    virtual void Unk_82();  // 82
    virtual void Unk_83();  // 83
    virtual void Unk_84();  // 84
    virtual void Unk_85();  // 85
    virtual void Unk_86();  // 86
    virtual void Unk_87();  // 87
    virtual void Unk_88();  // 88
    virtual void Unk_89();  // 89
    virtual void Unk_8A();  // 8A
    virtual void Unk_8B();  // 8B
    virtual void Unk_8C();  // 8C
    virtual void Unk_8D();  // 8D
    virtual void Unk_8E();  // 8E
    virtual void Unk_8F();  // 8F
    virtual void Unk_90();  // 90
    virtual void Unk_91();  // 91
    virtual void Unk_92();  // 92
    virtual void Unk_93();  // 93
    virtual void Unk_94();  // 94
    virtual void Unk_95();  // 95
    virtual void Unk_96();  // 96
    virtual void Unk_97();  // 97
    virtual void Unk_98();  // 98
    virtual bool IsDead(bool abNotEssential) const;  // 99

    // Tells whether the reference comes back after a reset; the callee at 0x2f3830.
    bool GetRefRespawns() const;

    // Returns the form's number.
    std::uint32_t GetFormID() const
    {
        return iFormID;
    }

    // Tells whether the form is marked as deleted.
    bool IsDeleted() const
    {
        return ((iFormFlags >> 5) & 1) != 0;
    }

    // Tells whether the lowest bit of the second flag word is set.
    bool IsUnk18Bit0() const
    {
        return (unk18 & 1) != 0;
    }

    // Tells whether the reference is disabled.
    bool IsDisabled() const
    {
        return ((iFormFlags >> 11) & 1) != 0;
    }

    // Tells whether the reference is destroyed.
    bool IsDestroyed() const
    {
        return ((iFormFlags >> 23) & 1) != 0;
    }

    std::uint64_t unk08;       // 08
    std::uint32_t iFormFlags;  // 10
    std::uint32_t iFormID;     // 14
    std::uint16_t unk18;       // 18
    std::uint8_t  cFormType;   // 1A
};
static_assert(offsetof(TESObjectREFR_3d5680, iFormFlags) == 0x10, "TESObjectREFR_3d5680::iFormFlags offset");
static_assert(offsetof(TESObjectREFR_3d5680, cFormType) == 0x1A, "TESObjectREFR_3d5680::cFormType offset");

// Partial view of Actor.
class Actor_3d5680 : public TESObjectREFR_3d5680
{
public:
    // Tells whether the actor is due for a reset at the given hour; the callee at 0x6a0e40.
    bool ShouldReset(std::uint32_t auiCurrent, bool abIgnoreProcess) const;
};

// Partial view of Calendar.
class Calendar_3d5680
{
public:
    // Returns the number of whole hours that have passed; the callee at 0x646040.
    std::uint32_t GetHoursPassed() const;
};

// Partial view of TESQuest.
class TESQuest_3d5680
{
public:
    // Tells whether a form number is on the list of reserved forms; the callee at 0x3d5810.
    static bool IsFormReserved(std::uint32_t auiFormID);
    // Tells whether a quest may fill an alias with the reference: it must exist and pass every test that the caller has not waived.
    static bool CanRefBeAlias(TESObjectREFR_3d5680* apRef, bool abAllowDead, bool abAllowDisabled, bool abAllowReserved, bool abAllowDestroyed);
};

extern Calendar_3d5680* g_calendar21a05d0;  // data at 0x21a05d0
