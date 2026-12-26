// Source exposure: mixed (the pinned image listing; type names of the image and of CrashLogger's PDB, through unmapped/support/FixedString_1349f30.h, unmapped/support/FixedString_141d140.h and unmapped/support/FixedVectorOf_12a1a60.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the text and the vector are those of the included headers.
// WideString141d140: from unmapped/support/FixedString_141d140.h, labelled there
// bnet::impl::FixedString::data, ::size: from unmapped/support/FixedString_1349f30.h, labelled there
// FixedVectorOf, FixedVectorOf::Append: from unmapped/support/FixedVectorOf_12a1a60.h, labelled there
// Header1420330, Headers1420330, TextView1420330, HeaderView1420330, HeaderViews1420330: GUESS(low) STANDIN; that they are the headers of a web request is a guess from the names that the function which fills Headers1420330 gives them
// Headers1420330::size, ::begin, ::end, count, headers, characters, length, name, nameLength, value, valueLength: GUESS(low)
// Function1420330, a_text, a_name, a_value, a_header, a_headers, result: GUESS(low)
// std::size_t: the standard library's own names
#pragma once

#include <cstddef>
#include <cstdint>

#include "FixedString_1349f30.h"
#include "FixedString_141d140.h"
#include "FixedVectorOf_12a1a60.h"

// Where a text is and how long it is; the text is not copied.
struct TextView1420330
{
    // Views a_text, which has to live as long as the view is used. The view of a header makes its value view through it.
    TextView1420330(const WideString141d140& a_text) :
        characters(a_text.data()),
        length(a_text.size())
    {
    }

    const wchar_t* characters;  // 00
    std::size_t    length;      // 08
};

// guess: a header of a web request, that is a view of its name and the value itself.
struct Header1420330
{
    TextView1420330   name;   // 00
    WideString141d140 value;  // 10
};
static_assert(sizeof(Header1420330) == 0x160, "the distance between two headers");

// Up to eight headers.
struct Headers1420330
{
    // Returns how many headers there are.
    std::size_t size() const { return count; }

    // Returns the first header.
    const Header1420330* begin() const { return headers; }

    // Returns the place behind the last header.
    const Header1420330* end() const { return begin() + size(); }

    std::size_t   count;       // 00
    Header1420330 headers[8];  // 08
};

// Where the name and the value of a header are and how long they are.
struct HeaderView1420330
{
    // Takes over where the two viewed texts are and how long they are.
    HeaderView1420330(const TextView1420330& a_name, const TextView1420330& a_value) :
        name(a_name.characters),
        nameLength(a_name.length),
        value(a_value.characters),
        valueLength(a_value.length)
    {
    }

    // Views a_header, which has to live as long as the view is used.
    explicit HeaderView1420330(const Header1420330& a_header) :
        HeaderView1420330(a_header.name, a_header.value)
    {
    }

    const wchar_t* name;         // 00
    std::size_t    nameLength;   // 08
    const wchar_t* value;        // 10
    std::size_t    valueLength;  // 18
};

// Seven views have room in place; when an eighth is added, all move to the heap.
using HeaderViews1420330 = FixedVectorOf<HeaderView1420330, 7>;
static_assert(sizeof(HeaderViews1420330) == 0x100, "HeaderViews1420330 size");

// Returns a view of every header in a_headers, in the same order.
HeaderViews1420330 Function1420330(const Headers1420330& a_headers);  // compared: 0x1420330
