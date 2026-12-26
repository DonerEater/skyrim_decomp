// Source exposure: mixed (community headers; CrashLogger PDB layouts; the pinned image listing; solved units of this project).
// Code origin: original reconstruction from the pinned image listing, except GFxMovieRoot::HasFlagBit, which follows the solved GFxASCharacter_d36b00.h; names are labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GFxMovieRoot::HasFlagBit from the solved GFxASCharacter_d36b00.h.
// GFxASCharacter, GFxASCharacter::~GFxASCharacter, Unk_01 to Unk_14: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a flat partial view, only the slots of the first table up to the one that is called
// GFxASCharacter::unk0D8, GFxMovieRoot: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views with the PDB offsets
// GFxMovieRoot::Flag, kDirty, GFxMovieRoot::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetMovieRoot, HasFlagBit, a_bit, GFxASCharacter::flags: GUESS(low); as in the solved units of 0xd37130 and 0xd36b00
// Functiond37060, Functiond32580, SetFlagBit, a_set, a_enable, kFlagBit12, kFlagBit20, kFlagBit21, unk0000, unk008: GUESS(low)
// unk0E0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// The types of the included header are declared and labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscaleform/GMemoryHeap_3275ae0.h"

class GFxMovieRoot
{
public:
    enum Flag : std::uint32_t
    {
        kDirty = 1 << 10
    };

    static constexpr std::uint32_t kFlagBit21 = 21;

    // True if bit a_bit of the root flags is set.
    bool HasFlagBit(std::uint32_t a_bit) const { return ((flags >> a_bit) & 1u) != 0; }

    std::uint8_t  unk0000[0x25E0];  // 0000
    std::uint32_t flags;            // 25E0
};
static_assert(offsetof(GFxMovieRoot, flags) == 0x25E0, "GFxMovieRoot::flags offset");

class GFxASCharacter
{
public:
    static constexpr std::uint32_t kFlagBit12 = 12;
    static constexpr std::uint32_t kFlagBit20 = 20;

    virtual ~GFxASCharacter();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual bool Unk_04();  // 04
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
    virtual GFxMovieRoot* GetMovieRoot();  // 15

    void Functiond37060(bool a_enable);  // compared: 0xd37060
    void Functiond32580();               // callee at 0xd32580

    // Sets or clears bit a_bit of the character flags.
    void SetFlagBit(std::uint32_t a_bit, bool a_set)
    {
        if (a_set) {
            flags |= 1u << a_bit;
        } else {
            flags &= ~(1u << a_bit);
        }
    }

    std::uint8_t  unk008[0xD0];  // 008
    void*         unk0D8;        // 0D8
    std::uint64_t unk0E0;        // 0E0
    std::uint32_t flags;         // 0E8
};
static_assert(offsetof(GFxASCharacter, unk0D8) == 0xD8, "GFxASCharacter::unk0D8 offset");
static_assert(offsetof(GFxASCharacter, flags) == 0xE8, "GFxASCharacter::flags offset");
