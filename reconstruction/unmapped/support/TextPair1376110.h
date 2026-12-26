// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB).
// Code origin: written from the pinned image listing; the constructor of a text follows the merged unmapped/support/InlineText_13d8820.cpp, with wide characters, another room and another append callee.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the constructors of the two texts and CopyText1376110, from reconstruction/unmapped/support/InlineText_13d8820.cpp
// TextPair1376110, first, second, a_first, a_second, a_text, a_count: GUESS(low) STANDIN; the class is not identified. Its texts have the room of a header name and a header value
// InlineText, Append: GUESS(low) STANDIN; declared in the included ServiceRequest.h
#pragma once

#include <cstddef>

#include "ServiceRequest.h"

template <>
void InlineText<wchar_t, 0x30>::Append(const wchar_t* a_text, std::size_t a_count);  // callee at 0x12ddcc0

template <>
InlineText<wchar_t, 0x30>::InlineText(const wchar_t* a_text);

template <>
void InlineText<wchar_t, 0xFD0>::Append(const wchar_t* a_text, std::size_t a_count);  // callee at 0x12ddef0

template <>
InlineText<wchar_t, 0xFD0>::InlineText(const wchar_t* a_text);

static_assert(sizeof(InlineText<wchar_t, 0x30>) == 0x80, "InlineText<wchar_t, 0x30> size");
static_assert(sizeof(InlineText<wchar_t, 0xFD0>) == 0x1FC0, "InlineText<wchar_t, 0xFD0> size");

// A short and a long text of wide characters. guess: a header, by the room of the two.
class TextPair1376110
{
public:
    // Copies both texts. The second one is read only after the first is copied, so it comes by reference.
    TextPair1376110(const wchar_t* a_first, const wchar_t* const& a_second);  // compared: 0x1376110

    InlineText<wchar_t, 0x30>  first;   // 00
    InlineText<wchar_t, 0xFD0> second;  // 80
};
static_assert(offsetof(TextPair1376110, second) == 0x80, "TextPair1376110::second offset");
static_assert(sizeof(TextPair1376110) == 0x2040, "TextPair1376110 size");
