// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim_shared/actors/Character_6a00c0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f10000_9_o2.cpp:392
// Adapted bodies: Function789a20, from src/f4staging/f4blk_140f10000_9_o2.cpp (0x140f19450) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// ref, actor, process: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AsCharacterType: GUESS(low)
// a_ref, flags, formType, currentProcess, actorFlags, IsDeleted, IsDisabled, IsRefreshPending, a_other, a_actor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file named in the .cpp, in a class named here
// Owner789a20, Owner789a20::Function789a20, kCharacterType, kNoValue, kDeletedBit, kDisabledBit, kRefreshBit, unk08, unk14, unk1B, unk100, Unk_01 to Unk_E2, Check99, CheckE3, Function69ff80, Function6e7fc0, Function6a00c0, Function7253c0: GUESS(low)
// a_flag: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file named in the .cpp, in a class named here
// PlayerCharacter, PlayerCharacter::singleton: from skyrim_shared/actors/Character_6a00c0.h, labelled there
// Actor_789a20, Process_789a20: GUESS(low) STANDIN; partial views of an actor and its process, with only what the code uses
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/actors/Character_6a00c0.h"

class Actor_789a20;

struct Process_789a20
{
    // Not reconstructed here; guess: registers the actor with its process again.
    void Function6e7fc0(Actor_789a20* a_actor);
    // The unit of 0x7253c0 has it on a placeholder class for the same process; declared again for the class the actor holds.
    std::uint32_t Function7253c0();  // callee at 0x7253c0
};

// Slots Unk_01 and up, up to the two used ones, are placeholders that only keep the offsets.
class Actor_789a20
{
public:
    static constexpr std::uint8_t  kCharacterType = 0x3E;

    // Returns this pointer when the form type is the character type, else null (main's AsActor has this form).
    Actor_789a20* AsCharacterType()
    {
        return formType == kCharacterType ? this : nullptr;
    }

    static constexpr std::uint32_t kDeletedBit = 5;
    static constexpr std::uint32_t kDisabledBit = 11;
    static constexpr std::uint32_t kRefreshBit = 28;

    virtual ~Actor_789a20();  // 00
    virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04(); virtual void Unk_05();
    virtual void Unk_06(); virtual void Unk_07(); virtual void Unk_08(); virtual void Unk_09(); virtual void Unk_0A();
    virtual void Unk_0B(); virtual void Unk_0C(); virtual void Unk_0D(); virtual void Unk_0E(); virtual void Unk_0F();
    virtual void Unk_10(); virtual void Unk_11(); virtual void Unk_12(); virtual void Unk_13(); virtual void Unk_14();
    virtual void Unk_15(); virtual void Unk_16(); virtual void Unk_17(); virtual void Unk_18(); virtual void Unk_19();
    virtual void Unk_1A(); virtual void Unk_1B(); virtual void Unk_1C(); virtual void Unk_1D(); virtual void Unk_1E();
    virtual void Unk_1F(); virtual void Unk_20(); virtual void Unk_21(); virtual void Unk_22(); virtual void Unk_23();
    virtual void Unk_24(); virtual void Unk_25(); virtual void Unk_26(); virtual void Unk_27(); virtual void Unk_28();
    virtual void Unk_29(); virtual void Unk_2A(); virtual void Unk_2B(); virtual void Unk_2C(); virtual void Unk_2D();
    virtual void Unk_2E(); virtual void Unk_2F(); virtual void Unk_30(); virtual void Unk_31(); virtual void Unk_32();
    virtual void Unk_33(); virtual void Unk_34(); virtual void Unk_35(); virtual void Unk_36(); virtual void Unk_37();
    virtual void Unk_38(); virtual void Unk_39(); virtual void Unk_3A(); virtual void Unk_3B(); virtual void Unk_3C();
    virtual void Unk_3D(); virtual void Unk_3E(); virtual void Unk_3F(); virtual void Unk_40(); virtual void Unk_41();
    virtual void Unk_42(); virtual void Unk_43(); virtual void Unk_44(); virtual void Unk_45(); virtual void Unk_46();
    virtual void Unk_47(); virtual void Unk_48(); virtual void Unk_49(); virtual void Unk_4A(); virtual void Unk_4B();
    virtual void Unk_4C(); virtual void Unk_4D(); virtual void Unk_4E(); virtual void Unk_4F(); virtual void Unk_50();
    virtual void Unk_51(); virtual void Unk_52(); virtual void Unk_53(); virtual void Unk_54(); virtual void Unk_55();
    virtual void Unk_56(); virtual void Unk_57(); virtual void Unk_58(); virtual void Unk_59(); virtual void Unk_5A();
    virtual void Unk_5B(); virtual void Unk_5C(); virtual void Unk_5D(); virtual void Unk_5E(); virtual void Unk_5F();
    virtual void Unk_60(); virtual void Unk_61(); virtual void Unk_62(); virtual void Unk_63(); virtual void Unk_64();
    virtual void Unk_65(); virtual void Unk_66(); virtual void Unk_67(); virtual void Unk_68(); virtual void Unk_69();
    virtual void Unk_6A(); virtual void Unk_6B(); virtual void Unk_6C(); virtual void Unk_6D(); virtual void Unk_6E();
    virtual void Unk_6F(); virtual void Unk_70(); virtual void Unk_71(); virtual void Unk_72(); virtual void Unk_73();
    virtual void Unk_74(); virtual void Unk_75(); virtual void Unk_76(); virtual void Unk_77(); virtual void Unk_78();
    virtual void Unk_79(); virtual void Unk_7A(); virtual void Unk_7B(); virtual void Unk_7C(); virtual void Unk_7D();
    virtual void Unk_7E(); virtual void Unk_7F(); virtual void Unk_80(); virtual void Unk_81(); virtual void Unk_82();
    virtual void Unk_83(); virtual void Unk_84(); virtual void Unk_85(); virtual void Unk_86(); virtual void Unk_87();
    virtual void Unk_88(); virtual void Unk_89(); virtual void Unk_8A(); virtual void Unk_8B(); virtual void Unk_8C();
    virtual void Unk_8D(); virtual void Unk_8E(); virtual void Unk_8F(); virtual void Unk_90(); virtual void Unk_91();
    virtual void Unk_92(); virtual void Unk_93(); virtual void Unk_94(); virtual void Unk_95(); virtual void Unk_96();
    virtual void Unk_97(); virtual void Unk_98();
    virtual bool Check99(bool a_flag);  // 99
    virtual void Unk_9A(); virtual void Unk_9B(); virtual void Unk_9C(); virtual void Unk_9D(); virtual void Unk_9E();
    virtual void Unk_9F(); virtual void Unk_A0(); virtual void Unk_A1(); virtual void Unk_A2(); virtual void Unk_A3();
    virtual void Unk_A4(); virtual void Unk_A5(); virtual void Unk_A6(); virtual void Unk_A7(); virtual void Unk_A8();
    virtual void Unk_A9(); virtual void Unk_AA(); virtual void Unk_AB(); virtual void Unk_AC(); virtual void Unk_AD();
    virtual void Unk_AE(); virtual void Unk_AF(); virtual void Unk_B0(); virtual void Unk_B1(); virtual void Unk_B2();
    virtual void Unk_B3(); virtual void Unk_B4(); virtual void Unk_B5(); virtual void Unk_B6(); virtual void Unk_B7();
    virtual void Unk_B8(); virtual void Unk_B9(); virtual void Unk_BA(); virtual void Unk_BB(); virtual void Unk_BC();
    virtual void Unk_BD(); virtual void Unk_BE(); virtual void Unk_BF(); virtual void Unk_C0(); virtual void Unk_C1();
    virtual void Unk_C2(); virtual void Unk_C3(); virtual void Unk_C4(); virtual void Unk_C5(); virtual void Unk_C6();
    virtual void Unk_C7(); virtual void Unk_C8(); virtual void Unk_C9(); virtual void Unk_CA(); virtual void Unk_CB();
    virtual void Unk_CC(); virtual void Unk_CD(); virtual void Unk_CE(); virtual void Unk_CF(); virtual void Unk_D0();
    virtual void Unk_D1(); virtual void Unk_D2(); virtual void Unk_D3(); virtual void Unk_D4(); virtual void Unk_D5();
    virtual void Unk_D6(); virtual void Unk_D7(); virtual void Unk_D8(); virtual void Unk_D9(); virtual void Unk_DA();
    virtual void Unk_DB(); virtual void Unk_DC(); virtual void Unk_DD(); virtual void Unk_DE(); virtual void Unk_DF();
    virtual void Unk_E0(); virtual void Unk_E1(); virtual void Unk_E2();
    virtual bool CheckE3();  // E3

    // Returns whether the deleted bit of the form flags is set.
    bool IsDeleted() const { return (flags >> kDeletedBit) & 1; }

    // Returns whether the disabled bit of the form flags is set.
    bool IsDisabled() const { return (flags >> kDisabledBit) & 1; }

    // Returns whether the refresh bit of the actor flags is set.
    bool IsRefreshPending() const { return (actorFlags >> kRefreshBit) & 1; }

    // The unit of 0x6a00c0 has it on a class without the form type, the flags and the table slots used here; declared again
    // for this view.
    bool Function6a00c0();  // callee at 0x6a00c0

    // Not reconstructed here; guess: tests the actor against another one.
    bool Function69ff80(PlayerCharacter* a_other);

    std::uint8_t    unk08[0x08];     // 08
    std::uint32_t   flags;           // 10
    std::uint8_t    unk14[0x06];     // 14
    std::uint8_t    formType;        // 1A
    std::uint8_t    unk1B[0xDD];     // 1B
    Process_789a20* currentProcess;  // F8
    std::uint8_t    unk100[0x104];   // 100
    std::uint32_t   actorFlags;      // 204
};
static_assert(offsetof(Actor_789a20, formType) == 0x1A, "formType offset");
static_assert(offsetof(Actor_789a20, currentProcess) == 0xF8, "currentProcess offset");
static_assert(offsetof(Actor_789a20, actorFlags) == 0x204, "actorFlags offset");

class Owner789a20
{
public:

    static constexpr std::uint32_t kNoValue = 0xFFFFFFFF;

    // Always returns 1. For a character-type object that is not the player, has a process, is neither deleted nor disabled and
    // fails both slot tests: when Function6a00c0 and Function69ff80 answer false, the refresh bit is unset and the process value
    // is kNoValue, has the process register the actor; then clears the refresh bit.
    static std::uint32_t Function789a20(Actor_789a20** a_ref);  // compared: 0x789a20
};
