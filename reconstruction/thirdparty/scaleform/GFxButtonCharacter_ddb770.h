// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GFxButtonCharacter: GUESS(medium) STANDIN; the table that has this function is the one of the merged GFxButtonCharacter_dd6d20.h, which declares its slots up to 1B only
// GFxMovieRoot, rootFlags, flags, parent, unk0000, unk008, unk038, IsBitSet, HasFlag, SetFlag, a_flags, Functionddb770: GUESS(low)
// kFlagBit0, kFlagBit3, kRootFlagBit10, kRootFlagBit11, a_set, a_bit, a_value, root, second: GUESS(low)
// GetMovieRoot, Slot00 to Slot4A: GUESS(low); slot names unknown but for one
#pragma once

#include <cstddef>
#include <cstdint>

// The root of a movie, up to the last member used.
class GFxMovieRoot
{
public:
    static constexpr std::uint32_t kRootFlagBit10 = 10;  // set here
    static constexpr std::uint32_t kRootFlagBit11 = 11;  // read here

    std::uint8_t  unk0000[0x25E0];  // 0000
    std::uint32_t rootFlags;        // 25E0
};
static_assert(offsetof(GFxMovieRoot, rootFlags) == 0x25E0, "GFxMovieRoot::rootFlags offset");

// A button on the stage.
class GFxButtonCharacter
{
public:
    static constexpr std::uint32_t kFlagBit0 = 0;  // follows the argument
    static constexpr std::uint32_t kFlagBit3 = 3;  // set when the first is off and the root has its bit 11

    virtual void          Slot00();      // 00
    virtual void          Slot01();      // 01
    virtual void          Slot02();      // 02
    virtual void          Slot03();      // 03
    virtual void          Slot04();      // 04
    virtual void          Slot05();      // 05
    virtual void          Slot06();      // 06
    virtual void          Slot07();      // 07
    virtual void          Slot08();      // 08
    virtual void          Slot09();      // 09
    virtual void          Slot0A();      // 0A
    virtual void          Slot0B();      // 0B
    virtual void          Slot0C();      // 0C
    virtual void          Slot0D();      // 0D
    virtual void          Slot0E();      // 0E
    virtual void          Slot0F();      // 0F
    virtual void          Slot10();      // 10
    virtual void          Slot11();      // 11
    virtual void          Slot12();      // 12
    virtual void          Slot13();      // 13
    virtual void          Slot14();      // 14
    virtual GFxMovieRoot* GetMovieRoot();  // 15, compared as GFxCharacter::GetMovieRoot
    virtual void          Slot16();      // 16
    virtual void          Slot17();      // 17
    virtual void          Slot18();      // 18
    virtual void          Slot19();      // 19
    virtual void          Slot1A();      // 1A
    virtual void          Slot1B();      // 1B
    virtual void          Slot1C();      // 1C
    virtual void          Slot1D();      // 1D
    virtual void          Slot1E();      // 1E
    virtual void          Slot1F();      // 1F
    virtual void          Slot20();      // 20
    virtual void          Slot21();      // 21
    virtual void          Slot22();      // 22
    virtual void          Slot23();      // 23
    virtual void          Slot24();      // 24
    virtual void          Slot25();      // 25
    virtual void          Slot26();      // 26
    virtual void          Slot27();      // 27
    virtual void          Slot28();      // 28
    virtual void          Slot29();      // 29
    virtual void          Slot2A();      // 2A
    virtual void          Slot2B();      // 2B
    virtual void          Slot2C();      // 2C
    virtual void          Slot2D();      // 2D
    virtual void          Slot2E();      // 2E
    virtual void          Slot2F();      // 2F
    virtual void          Slot30();      // 30
    virtual void          Slot31();      // 31
    virtual void          Slot32();      // 32
    virtual void          Functionddb770(bool a_set);  // 33, compared: 0xddb770
    virtual void          Slot34();      // 34
    virtual void          Slot35();      // 35
    virtual void          Slot36();      // 36
    virtual void          Slot37();      // 37
    virtual void          Slot38();      // 38
    virtual void          Slot39();      // 39
    virtual void          Slot3A();      // 3A
    virtual void          Slot3B();      // 3B
    virtual void          Slot3C();      // 3C
    virtual void          Slot3D();      // 3D
    virtual void          Slot3E();      // 3E
    virtual void          Slot3F();      // 3F
    virtual void          Slot40();      // 40
    virtual void          Slot41();      // 41
    virtual void          Slot42();      // 42
    virtual void          Slot43();      // 43
    virtual void          Slot44();      // 44
    virtual void          Slot45();      // 45
    virtual void          Slot46();      // 46
    virtual void          Slot47();      // 47
    virtual void          Slot48();      // 48
    virtual void          Slot49();      // 49
    virtual void          Slot4A();      // 4A, compared as Characterdd97a0::Functiondd97a0

    static bool IsBitSet(std::uint32_t a_flags, std::uint32_t a_bit) { return ((a_flags >> a_bit) & 1) != 0; }

    bool HasFlag(std::uint32_t a_bit) const { return IsBitSet(flags, a_bit); }

    void SetFlag(std::uint32_t a_bit, bool a_value)
    {
        if (a_value) {
            flags |= 1u << a_bit;
        } else {
            flags &= ~(1u << a_bit);
        }
    }

    std::uint8_t        unk008[0x28];  // 008
    GFxButtonCharacter* parent;        // 030, any character; only its flags are read
    std::uint8_t        unk038[0xB0];  // 038
    std::uint32_t       flags;         // 0E8
};
static_assert(offsetof(GFxButtonCharacter, parent) == 0x30, "GFxButtonCharacter::parent offset");
static_assert(offsetof(GFxButtonCharacter, flags) == 0xE8, "GFxButtonCharacter::flags offset");
