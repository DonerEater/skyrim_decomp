// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the header NullCheckedLogForwarders.h).
// Code origin: original, written from the pinned image listing on the merged fixed texts of FixedText1271270.h and FixedText1379590.h.
// SPDX-License-Identifier: CC0-1.0
// MovableText13f2610: from TextWithWords13f2610.h, labelled there
// FixedText1379590, Append, length, text: declared and labelled in FixedText1379590.h
// MovableText13d3550, TextRecord1263140, TextRecord13d3550: GUESS(low) STANDIN; records that start with a text
#pragma once

#include "../buffers/FixedText1379590.h"
#include "TextWithWords13f2610.h"

// The shorter fixed text with a move, which empties the text it reads from; as MovableText13f2610 for the longer one.
class MovableText13d3550 : public FixedText1379590
{
public:
    // noexcept: the move only copies between the two fixed buffers; the compared exception data has a terminate state around it
    MovableText13d3550(MovableText13d3550&& a_other) noexcept
    {
        length = 0;
        text[0] = 0;
        Append(a_other.text, a_other.length);
        a_other.length = 0;
        a_other.text[0] = 0;
    }
};

// Not declared noexcept, both of them: their exception data does not mark them as functions that cannot throw.
class TextRecord1263140
{
public:
    TextRecord1263140(TextRecord1263140&& a_other);

    MovableText13f2610 text;  // 00
};

class TextRecord13d3550
{
public:
    TextRecord13d3550(TextRecord13d3550&& a_other);

    MovableText13d3550 text;  // 00
};
