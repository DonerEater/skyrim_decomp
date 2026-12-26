// Source exposure: mixed (the pinned image listing; run-time type names through the included headers).
// Code origin: written from the pinned image listing; the shape follows Url13e5900 in unmapped/support/Url13e5900.h.
// SPDX-License-Identifier: CC0-1.0
// TextAndHandle1457c10, Construct1457c10, a_to, a_from, Source1457c10, Slot01, Clone, text, source, a_other: GUESS(low) STANDIN; the original class is unknown
// CopiedText, bnet::UniquePtr: declared and labelled in the included headers; that the members are of these types is a guess
#pragma once

#include <cstddef>
#include <new>

#include "CopiedText.h"
#include "UniquePtr.h"

// CopiedText<char, 0x20>::Append: callee at 0x12ae090

// guess: something that can make a copy of itself.
class Source1457c10
{
public:
    virtual ~Source1457c10();                             // 00
    virtual void Slot01();                                // 01
    virtual bnet::UniquePtr<Source1457c10> Clone() const;  // 02
};

// A short text and an object that is copied with it.
class TextAndHandle1457c10
{
public:
    // Copies the text and lets the object copy itself.
    TextAndHandle1457c10(const TextAndHandle1457c10& a_other) :
        text(a_other.text),
        source(a_other.source->Clone())
    {
    }

    CopiedText<char, 0x20>         text;    // 00
    bnet::UniquePtr<Source1457c10> source;  // 40
};
static_assert(offsetof(TextAndHandle1457c10, source) == 0x40, "TextAndHandle1457c10::source offset");

// Makes a copy of a_from in the memory at a_to and returns it.
TextAndHandle1457c10* Construct1457c10(TextAndHandle1457c10* a_to, const TextAndHandle1457c10& a_from);  // compared: 0x1457c10
