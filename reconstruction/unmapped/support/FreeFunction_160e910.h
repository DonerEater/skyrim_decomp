// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function160e910, Part160e910, MarkdownText160e910, Draw, kind, unk14, unk18, unk1C, unk20, children, unk30, unk38, unk40, font, textLength, parts, Element160e910, Font160e910, unk00, unk04, unk08, unk0C, unk10: GUESS(low); the function is the Draw of the merged UI_MarkdownText, whose list of parts has no element type yet, and the fields are those that 0x160e5f0 reads
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

struct Font160e910;
struct Element160e910;

// One piece of the laid out text.
struct Part160e910
{
    void Draw();  // callee at 0x160e5f0

    std::int32_t     kind;        // 00
    float            unk04;       // 04
    float            unk08;       // 08
    float            unk0C;       // 0C
    float            unk10;       // 10
    float            unk14;       // 14
    float            unk18;       // 18
    std::uint64_t    unk20;       // 20
    Element160e910** children;    // 28
    std::uint64_t    unk30[3];    // 30
    Font160e910*     font;        // 48
    std::uint32_t    textLength;  // 50
};
static_assert(offsetof(Part160e910, children) == 0x28, "Part160e910::children offset");
static_assert(offsetof(Part160e910, font) == 0x48, "Part160e910::font offset");
static_assert(sizeof(Part160e910) == 0x58, "Part160e910 size");

struct MarkdownText160e910
{
    std::uint64_t            unk00[11];  // 00
    std::vector<Part160e910> parts;      // 58
};
static_assert(offsetof(MarkdownText160e910, parts) == 0x58, "MarkdownText160e910::parts offset");

void Function160e910(MarkdownText160e910* a_text);  // compared: 0x160e910
