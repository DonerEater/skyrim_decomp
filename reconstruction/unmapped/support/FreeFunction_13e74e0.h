// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function13e74e0, TextPiece13e74e0, TextPieces13e74e0, text, length, a_text, a_length, a_other, a_separator, a_pieces, start, i: GUESS(low) STANDIN
// FixedVector and its members: labelled in the included FixedVector_139e5c0.h
#pragma once

#include <cstddef>

#include "FixedVector_139e5c0.h"

// One piece of a longer text, given by its start and its length.
// The merged TextPiece13e7760 has the same two members, but no constructors.
// guess: a copy constructor written out by hand, one member after the other, as in the merged TwoFields127af60.
struct TextPiece13e74e0
{
    TextPiece13e74e0(const char* a_text, std::size_t a_length) :
        text(a_text),
        length(a_length)
    {
    }

    TextPiece13e74e0(const TextPiece13e74e0& a_other) :
        text(a_other.text),
        length(a_other.length)
    {
    }

    const char* text;    // 00
    std::size_t length;  // 08
};
static_assert(sizeof(TextPiece13e74e0) == 0x10, "TextPiece13e74e0 size");

using TextPieces13e74e0 = FixedVector<TextPiece13e74e0, 10>;
static_assert(offsetof(TextPieces13e74e0, count) == 0x18, "TextPieces13e74e0::count offset");
static_assert(offsetof(TextPieces13e74e0, storage) == 0x20, "TextPieces13e74e0::storage offset");

void Function13e74e0(const char* a_text, char a_separator, TextPieces13e74e0& a_pieces);  // compared: 0x13e74e0
