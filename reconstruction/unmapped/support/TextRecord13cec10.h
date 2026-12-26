// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: the record and its defaulted move follow TextRecord13ce6a0 of unmapped/support/TextRecord13f24a0.h of pull request 4172 at 718529bc42, and its text type follows MovedText of unmapped/support/MovedText.h there; the instantiation follows TextRecord139e940_139f0e0.cpp of pull request 4148 at 45c50e6b17 (both same contributor, CC0-1.0); members, offsets and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TextRecord13cec10, NumberedText13cec10, Part13cf4c0, FixedText13cc0a0, TextRecordAllocator13cec10: GUESS(low) STANDIN; the original owners are unknown
// MovedText13cec10, N, Unknown2, String, kSilentGrowth13cec10: GUESS(low) STANDIN; that the record holds a class derived from the library string is a guess, see below
// text10, text558, text5A8, text5F8, numbered008, part070, fixed648, length, characters, a_other: GUESS(low)
// unk00, unk08, unk000, unk5A0, unk5F0, unk640, unk758: GUESS(low)
// bnet::impl::FixedString, bnet::impl::StdAllocator: EXE_RTTI; from unmapped/support/FixedString_1349f30.h and StdAllocator.h, labelled there
// Adapted bodies: the defaulted move of the record and the move constructor of MovedText13cec10, from TextRecord13ce6a0 and MovedText of pull request 4172 at 718529bc42 (same contributor, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <utility>

#include "FixedString_1349f30.h"

// The third template argument of the strings whose append does not report that a text moves to the heap. guess: the only string the type
// information names has 1 there and does report it, and an append without the report exists for the size used here.
constexpr int kSilentGrowth13cec10 = 0;

// The text the record holds: up to N - 1 characters in place, a longer one in a block. guess: the move fits a class derived from the
// string, which passes the text on, and not a member that is the string itself. What else that class has is not known.
template <std::size_t N, int Unknown2 = 1>
class MovedText13cec10 : public bnet::impl::FixedString<N, 1, Unknown2, bnet::impl::StdAllocator<char>>
{
public:
    using String = bnet::impl::FixedString<N, 1, Unknown2, bnet::impl::StdAllocator<char>>;

    // Takes the text of a_other and leaves it empty.
    // noexcept: the exception data of 0x137c3c0, which moves one such text, marks it as a function that cannot throw.
    MovedText13cec10(MovedText13cec10&& a_other) noexcept :
        String(std::move(a_other))
    {
    }
};
static_assert(sizeof(MovedText13cec10<0x28>) == 0x48, "MovedText13cec10<0x28> size");

// Two numbers and a text.
struct NumberedText13cec10
{
    std::uint32_t                                unk00;   // 00
    std::uint64_t                                unk08;   // 08
    MovedText13cec10<0x32, kSilentGrowth13cec10> text10;  // 10
};
static_assert(offsetof(NumberedText13cec10, unk08) == 0x08, "NumberedText13cec10::unk08 offset");
static_assert(offsetof(NumberedText13cec10, text10) == 0x10, "NumberedText13cec10::text10 offset");
static_assert(sizeof(NumberedText13cec10) == 0x68, "NumberedText13cec10 size");

// A part of the record that is only moved by a call here.
struct Part13cf4c0
{
    // noexcept: the exception data of 0x13cf4c0 marks it as a function that cannot throw.
    Part13cf4c0(Part13cf4c0&& a_other) noexcept;  // callee at 0x13cf4c0

    std::uint64_t unk000[0x9D];  // 000
};
static_assert(sizeof(Part13cf4c0) == 0x4E8, "Part13cf4c0 size");

// Text in a fixed buffer of 0x100 characters.
struct FixedText13cc0a0
{
    // noexcept: the exception data of 0x13cc0a0 marks it as a function that cannot throw.
    FixedText13cc0a0(FixedText13cc0a0&& a_other) noexcept;  // callee at 0x13cc0a0

    std::uint64_t unk000;             // 000
    std::uint64_t length;             // 008
    char          characters[0x100];  // 010
};
static_assert(offsetof(FixedText13cc0a0, length) == 0x08, "FixedText13cc0a0::length offset");
static_assert(offsetof(FixedText13cc0a0, characters) == 0x10, "FixedText13cc0a0::characters offset");
static_assert(sizeof(FixedText13cc0a0) == 0x110, "FixedText13cc0a0 size");

// A large record of numbers and texts. The merged Obj13ce670 (Obj13ce670.h), Element13ced80 (Owner13ced80_13ced80.h) and
// Element13ce4d0 (InlineStore13ce4d0.h) are views of the same record; none of them has the texts as members that can be moved.
class TextRecord13cec10
{
public:
    // Copies the numbers and takes over the texts and the parts, in the order of the members.
    TextRecord13cec10(TextRecord13cec10&& a_other) = default;

    std::uint32_t          unk000;       // 000
    NumberedText13cec10    numbered008;  // 008
    Part13cf4c0            part070;      // 070
    MovedText13cec10<0x28> text558;      // 558
    std::uint64_t          unk5A0;       // 5A0
    MovedText13cec10<0x24> text5A8;      // 5A8
    std::uint64_t          unk5F0;       // 5F0
    MovedText13cec10<0x24> text5F8;      // 5F8
    std::uint64_t          unk640;       // 640
    FixedText13cc0a0       fixed648;     // 648
    std::uint64_t          unk758;       // 758
};
static_assert(offsetof(TextRecord13cec10, numbered008) == 0x08, "TextRecord13cec10::numbered008 offset");
static_assert(offsetof(TextRecord13cec10, part070) == 0x70, "TextRecord13cec10::part070 offset");
static_assert(offsetof(TextRecord13cec10, text558) == 0x558, "TextRecord13cec10::text558 offset");
static_assert(offsetof(TextRecord13cec10, unk5A0) == 0x5A0, "TextRecord13cec10::unk5A0 offset");
static_assert(offsetof(TextRecord13cec10, text5A8) == 0x5A8, "TextRecord13cec10::text5A8 offset");
static_assert(offsetof(TextRecord13cec10, unk5F0) == 0x5F0, "TextRecord13cec10::unk5F0 offset");
static_assert(offsetof(TextRecord13cec10, text5F8) == 0x5F8, "TextRecord13cec10::text5F8 offset");
static_assert(offsetof(TextRecord13cec10, unk640) == 0x640, "TextRecord13cec10::unk640 offset");
static_assert(offsetof(TextRecord13cec10, fixed648) == 0x648, "TextRecord13cec10::fixed648 offset");
static_assert(offsetof(TextRecord13cec10, unk758) == 0x758, "TextRecord13cec10::unk758 offset");
static_assert(sizeof(TextRecord13cec10) == 0x760, "TextRecord13cec10 size");

// guess: the allocator is the library's own or one that inherits this step from it, as the allocator of the merged StdAllocator.h does.
using TextRecordAllocator13cec10 = std::allocator<TextRecord13cec10>;
