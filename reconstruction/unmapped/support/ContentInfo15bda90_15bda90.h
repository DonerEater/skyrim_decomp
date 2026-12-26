// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ContentInfo15bda90, ContentInfo15bda90::Function15bda90, Pictures15bda90, Contents15bda90, Texts15bda90, State15bda90, Functionce80e0, Function10db70, title, summary, description, unk060, unk080, unk090, unk0A8, unk0B0, unk0B8, unk0C0, unk0C8, unk0D0, unk0D4, unk0D5, unk0D6, unk0D7, unk0D8, unk0D9, unk0DA, unk0DB, unk0DC, unk0DD, unk0DE, unk0DF, unk0E0, unk0E1, unk0E2, unk0E3, unk0E4, unk0E5, unk0E6, unk0E7, unk0E8, unk0E9, unk100, unk108, pictures, unk128, texts, moreTexts, number, text, length, entries, capacity, size, unk0C, unk14, a_release: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

struct Picture15bda90;

class State15bda90
{
public:
    void Functionce80e0();  // callee at 0xce80e0

    std::int32_t  number;    // 00
    char*         text;      // 08
    std::uint16_t length;    // 10
    std::uint16_t capacity;  // 12
};

// An engine array of texts.
class Texts15bda90
{
public:
    void Function10db70(bool a_release);  // callee at 0x10db70

    void*         entries;   // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};

// What is known about one piece of content the Creations menu shows.
class ContentInfo15bda90
{
public:
    void Function15bda90();  // compared: 0x15bda90

    std::string                  title;         // 000
    std::string                  summary;       // 020
    std::string                  description;   // 040
    std::uint8_t                 unk060[0x30];  // 060
    State15bda90                 unk090;        // 090
    std::uint64_t                unk0A8;        // 0A8
    std::uint64_t                unk0B0;        // 0B0
    std::uint64_t                unk0B8;        // 0B8
    std::uint64_t                unk0C0;        // 0C0
    std::uint64_t                unk0C8;        // 0C8
    std::uint32_t                unk0D0;        // 0D0
    bool                         unk0D4;        // 0D4
    bool                         unk0D5;        // 0D5
    bool                         unk0D6;        // 0D6
    bool                         unk0D7;        // 0D7
    bool                         unk0D8;        // 0D8
    bool                         unk0D9;        // 0D9
    bool                         unk0DA;        // 0DA
    bool                         unk0DB;        // 0DB
    bool                         unk0DC;        // 0DC
    bool                         unk0DD;        // 0DD
    bool                         unk0DE;        // 0DE
    bool                         unk0DF;        // 0DF
    bool                         unk0E0;        // 0E0
    bool                         unk0E1;        // 0E1
    bool                         unk0E2;        // 0E2
    bool                         unk0E3;        // 0E3
    bool                         unk0E4;        // 0E4
    bool                         unk0E5;        // 0E5
    bool                         unk0E6;        // 0E6
    bool                         unk0E7;        // 0E7
    bool                         unk0E8;        // 0E8
    std::uint8_t                 unk0E9[0x17];  // 0E9
    std::int64_t                 unk100;        // 100
    std::int64_t                 unk108;        // 108
    std::vector<Picture15bda90*> pictures;      // 110
    std::uint8_t                 unk128[0x18];  // 128
    Texts15bda90                 texts;         // 140
    Texts15bda90                 moreTexts;     // 158
};
static_assert(sizeof(State15bda90) == 0x18, "State15bda90 size");
static_assert(sizeof(Texts15bda90) == 0x18, "Texts15bda90 size");
static_assert(offsetof(ContentInfo15bda90, unk090) == 0x90, "ContentInfo15bda90::unk090 offset");
static_assert(offsetof(ContentInfo15bda90, unk0D7) == 0xD7, "ContentInfo15bda90::unk0D7 offset");
static_assert(offsetof(ContentInfo15bda90, unk100) == 0x100, "ContentInfo15bda90::unk100 offset");
static_assert(offsetof(ContentInfo15bda90, texts) == 0x140, "ContentInfo15bda90::texts offset");
static_assert(offsetof(ContentInfo15bda90, moreTexts) == 0x158, "ContentInfo15bda90::moreTexts offset");
