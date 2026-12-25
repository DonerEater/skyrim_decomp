// Source exposure: mixed (the image's run-time type information; the CrashLogger PDB name of a callee; the pinned image listing).
// Code origin: original; the element's fields are read from its copy (0x15f4b00, 0x12ddc0, 0x15f44e0), from the copy of its style (0x132e40) and from the style's constructor (0x1180760).
// SPDX-License-Identifier: CC0-1.0
// UI_Text, UI_element: EXE_RTTI; the only caller of the compared function is the clean-up of the growth of a vector of UI_Text (0x13b8d0). CrashLogger gives the class no size.
// GRefCountNTSImpl: CRASHLOGGER_PDB(59818@2026.10.24)
// GString, TextStyle13b3e0: GUESS(low) STANDIN; the interface library's string and the text settings kept in the element
// left, top, right, bottom, hitTestable, children, label, altLabel, style, textShape, useAltLabel, color, fontSize, fontName, data, unk*: GUESS(low)
// Item13b3e0: GUESS(low); the unit's name
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

class GRefCountNTSImpl;

class GString
{
public:
    GString();                       // callee at 0xcfc9d0
    GString(const GString& a_other);
    ~GString();

    void* data;  // 00
};

// How a text is drawn; starts as a 12 point font.
struct TextStyle13b3e0
{
    std::uint32_t color;     // 00
    std::uint32_t unk04;     // 04
    std::uint32_t unk08;     // 08
    std::uint32_t unk0C;     // 0C
    float         fontSize;  // 10
    GString       fontName;  // 18
    bool          unk20;     // 20
    bool          unk21;     // 21
    bool          unk22;     // 22
    std::uint32_t unk24;     // 24
    std::uint32_t unk28;     // 28
    std::uint32_t unk2C;     // 2C
    std::uint32_t unk30;     // 30
};
static_assert(sizeof(TextStyle13b3e0) == 0x38, "TextStyle13b3e0 size");

// A rectangle of the overlay interface with the elements inside it. The virtual functions other than the destructor are left out.
class UI_element
{
public:
    UI_element(const UI_element& a_other);  // callee at 0x12ddc0
    virtual ~UI_element();

    bool                     unk08;        // 08
    bool                     unk09;        // 09
    bool                     hitTestable;  // 0A
    float                    left;         // 0C
    float                    top;          // 10
    float                    right;        // 14
    float                    bottom;       // 18
    std::uint64_t            unk20;        // 20
    std::uint32_t            unk28;        // 28
    std::uint64_t            unk30;        // 30
    std::vector<UI_element*> children;     // 38
    std::uint32_t            unk50;        // 50
};
static_assert(offsetof(UI_element, children) == 0x38, "UI_element::children offset");
static_assert(sizeof(UI_element) == 0x58, "UI_element size");

// An element that shows a text.
class UI_Text : public UI_element
{
public:
    UI_Text(const UI_Text& a_other);  // callee at 0x15f4b00
    ~UI_Text() override;              // callee at 0x15f4d50

    std::string       label;        // 58
    std::string       altLabel;     // 78
    TextStyle13b3e0   style;        // 98
    std::uint32_t     unkD0;        // D0
    GRefCountNTSImpl* textShape;    // D8
    bool              useAltLabel;  // E0
};
static_assert(offsetof(UI_Text, label) == 0x58, "UI_Text::label offset");
static_assert(offsetof(UI_Text, style) == 0x98, "UI_Text::style offset");
static_assert(offsetof(UI_Text, textShape) == 0xD8, "UI_Text::textShape offset");
static_assert(sizeof(UI_Text) == 0xE8, "UI_Text size");

// Names the unit; the function is a member of the allocator of UI_Text.
struct Item13b3e0
{
};
