// Source exposure: mixed (the pinned image listing; community declarations through GFxSprite.h).
// Code origin: adapted from the merged unit thirdparty/scaleform/GFxSprite (0xd64780 and 0xd64890), checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Characterdd97a0, Characterdd97a0::Functiondd97a0, Characterdd97a0::Functiondd98d0, Characterdd97a0::Slot00 to Characterdd97a0::Slot15: STANDIN GUESS(low); the class has no type information, and the names of the virtual slots are not known
// kFlag04, kFlag08, kFlag04Bit, kFlag08Bit, kChildFlagBit, kInputFlagBit, unk08, flagsE8, unkEC, children, childCount: GUESS(low)
// Functiond36b00, Functiond310b0, a_child, a_movie: GUESS(low); declared as in GFxSprite.cpp
// state, movie, i, childPtr, child, set, childFlags, input, kind: GUESS(low)
// GFxChild, GFxMovieRoot: from GFxSprite.h, labelled there
#pragma once

#include "GFxSprite.h"

#include <cstddef>
#include <cstdint>

// Presumably takes a character out of a list of the movie root (callee at 0xd36b00, declared only).
void Functiond36b00(GFxChild* a_child, GFxMovieRoot* a_movie);

// Presumably puts a character into a list of the movie root (callee at 0xd310b0, declared only).
void Functiond310b0(GFxChild* a_child, GFxMovieRoot* a_movie);

// A character with a list of child characters, perhaps a button (a guess).
class Characterdd97a0
{
public:
    // Flags of flagsE8, here and in the children; what they mean is not known. Tests read one bit by its position,
    // changes use the mask.
    static constexpr std::uint32_t kChildFlagBit = 7;     // in flags96 of a child
    static constexpr std::uint32_t kInputFlagBit = 0x13;  // in flagsE8
    static constexpr std::uint32_t kFlag04Bit = 2;
    static constexpr std::uint32_t kFlag08Bit = 3;
    static constexpr std::uint32_t kFlag04 = 1u << kFlag04Bit;
    static constexpr std::uint32_t kFlag08 = 1u << kFlag08Bit;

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
    virtual GFxMovieRoot* Slot15();  // 15

    // Hand one flag of this character on to the children.
    void Functiondd97a0();  // compared: 0xdd97a0
    void Functiondd98d0();  // compared: 0xdd98d0

    std::uint8_t  unk08[0xE0];  // 08
    std::uint32_t flagsE8;      // E8
    std::uint8_t  unkEC[0x34];  // EC
    GFxChild**    children;     // 120
    std::uint64_t childCount;   // 128
};
static_assert(offsetof(Characterdd97a0, flagsE8) == 0xE8, "flagsE8 offset");
static_assert(offsetof(Characterdd97a0, children) == 0x120, "children offset");
static_assert(offsetof(Characterdd97a0, childCount) == 0x128, "childCount offset");
