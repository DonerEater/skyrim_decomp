// Source exposure: mixed (the pinned image listing; the merged header FreeFunction_1378800.h, which states its own sources).
// Code origin: the members follow RequestSettings in unmapped/support/DocumentRequest_1377f50.h of pull request 4119 at a9ff0c2244 (same contributor, CC0-1.0) and the merged Record_1378800 in unmapped/support/FreeFunction_1378800.h (CC0-1.0); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the copy constructor, a member-wise copy as in the merged Function1378800 (CC0-1.0)
// Settings1378360, a_other, unk00, unk08, unk10, url, headers, first, second, third, fourth: GUESS(low) STANDIN; what a request is sent with. The merged Record_1378800 is the kind that has a pointer in place of the address
// Url13e5900, begin, end, capacityEnd, length, text, unkFC0, unkFC1: GUESS(low) STANDIN; presumably the class of the merged Url in Url_13e5b80.h, which declares neither a copy constructor nor a destructor
// HeaderList13772d0, Header13762f0, HeaderText13762f0, TextList1377230, TextList1377230::Entry, name, value, count, inPlace, entries: GUESS(low) STANDIN; the layouts come from the copy constructors at 0x13772d0, 0x13762f0 and 0x1377230. The merged FreeFunction_1378800.h has the two lists as Block_1378800 and Part_1378800, with bytes only, and the merged FreeFunction_1377230.h has a view of the text list without a copy constructor
#pragma once

#include <cstddef>
#include <cstdint>

// The full address of a request: text with room for 3999 characters and the terminator in place.
class Url13e5900
{
public:
    Url13e5900(const Url13e5900& a_other);  // callee at 0x13e5900
    // Presumably gives back what the text holds.
    ~Url13e5900();  // callee at 0x134a3d0

    char*         begin;        // 000; the heap block, if any
    char*         end;          // 008
    char*         capacityEnd;  // 010
    std::uint64_t length;       // 018
    char          text[0xFA0];  // 020
    std::uint8_t  unkFC0;       // FC0
    std::uint8_t  unkFC1;       // FC1
};
static_assert(offsetof(Url13e5900, unkFC0) == 0xFC0, "Url13e5900::unkFC0 offset");
static_assert(sizeof(Url13e5900) == 0xFC8, "Url13e5900 size");

// Wide text with room for a number of characters in place.
template <std::size_t Room>
struct HeaderText13762f0
{
    wchar_t*      begin;        // 00; the heap block, if any
    wchar_t*      end;          // 08
    wchar_t*      capacityEnd;  // 10
    std::uint64_t length;       // 18
    wchar_t       text[Room];   // 20
};

// One header of a request. guess: its name and its value.
struct Header13762f0
{
    HeaderText13762f0<0x30>  name;   // 0000
    HeaderText13762f0<0xFD0> value;  // 0080
};
static_assert(sizeof(Header13762f0) == 0x2040, "Header13762f0 size");

// The headers of a request, sixteen of them in place.
class HeaderList13772d0
{
public:
    HeaderList13772d0(const HeaderList13772d0& a_other);  // callee at 0x13772d0
    ~HeaderList13772d0();

    Header13762f0* begin;        // 00000; the heap block, if any
    Header13762f0* end;          // 00008
    Header13762f0* capacityEnd;  // 00010
    std::uint64_t  count;        // 00018
    Header13762f0  inPlace[16];  // 00020
};
static_assert(sizeof(HeaderList13772d0) == 0x20420, "HeaderList13772d0 size");

// Up to ten short texts.
class TextList1377230
{
public:
    // A text and its length.
    struct Entry
    {
        std::uint64_t unk00;       // 00
        std::uint64_t length;      // 08
        char          text[0x20];  // 10
    };

    TextList1377230(const TextList1377230& a_other);  // callee at 0x1377230
    ~TextList1377230();

    std::uint64_t count;        // 000
    Entry         entries[10];  // 008
};
static_assert(sizeof(TextList1377230) == 0x1E8, "TextList1377230 size");

// What to send a request with, with the address in place.
class Settings1378360
{
public:
    // Copies every member.
    Settings1378360(const Settings1378360& a_other);  // compared: 0x1378360

    std::uint32_t     unk00;    // 00000
    std::uint64_t     unk08;    // 00008
    std::uint16_t     unk10;    // 00010
    Url13e5900        url;      // 00018
    HeaderList13772d0 headers;  // 00FE0
    TextList1377230   first;    // 21400
    TextList1377230   second;   // 215E8
    TextList1377230   third;    // 217D0
    TextList1377230   fourth;   // 219B8
};
static_assert(offsetof(Settings1378360, unk08) == 0x08, "Settings1378360::unk08 offset");
static_assert(offsetof(Settings1378360, unk10) == 0x10, "Settings1378360::unk10 offset");
static_assert(offsetof(Settings1378360, url) == 0x18, "Settings1378360::url offset");
static_assert(offsetof(Settings1378360, headers) == 0xFE0, "Settings1378360::headers offset");
static_assert(offsetof(Settings1378360, first) == 0x21400, "Settings1378360::first offset");
static_assert(offsetof(Settings1378360, second) == 0x215E8, "Settings1378360::second offset");
static_assert(offsetof(Settings1378360, third) == 0x217D0, "Settings1378360::third offset");
static_assert(offsetof(Settings1378360, fourth) == 0x219B8, "Settings1378360::fourth offset");
static_assert(sizeof(Settings1378360) == 0x21BA0, "Settings1378360 size");
