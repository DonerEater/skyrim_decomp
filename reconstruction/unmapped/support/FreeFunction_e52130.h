// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// StyleEntry_e52130, Highlight_e52130, HighlightMgr_e52130, LineBuf_e52130, Doc_e52130, Editor_e52130, SetCursorPos_e52130, NextId_e52130, GetLineBuf_e52130, Functione52130: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Highlight_e52130;
struct HighlightMgr_e52130
{
    Highlight_e52130* AllocHighlight(std::uint32_t a_id);  // callee: 0xe76f30
};

struct LineBuf_e52130
{
    HighlightMgr_e52130* GetHighlightMgr();                    // callee: 0xe48c80
    void                 NotifyHighlight(Highlight_e52130* a_hl);  // callee: 0xe503d0
};

struct StyleEntry_e52130
{
    std::uint32_t field00;
    std::uint32_t field04;
    std::uint32_t field08;
    std::uint8_t  field0C;
};
static_assert(sizeof(StyleEntry_e52130) == 0x10, "StyleEntry_e52130 size");

struct Highlight_e52130
{
    std::size_t       startPos;
    std::size_t       length;
    std::size_t       offset;
    std::uint64_t     field18;
    std::uint64_t     field20;
    std::uint32_t     field28;
    StyleEntry_e52130 style;
};
static_assert(offsetof(Highlight_e52130, length) == 0x08, "Highlight_e52130::length");
static_assert(offsetof(Highlight_e52130, offset) == 0x10, "Highlight_e52130::offset");
static_assert(offsetof(Highlight_e52130, style) == 0x2C, "Highlight_e52130::style");

struct Doc_e52130
{
    std::uint64_t   field00;
    std::uint64_t   field08;
    LineBuf_e52130* lineBuf;
    std::uint64_t   words18[14];
    std::uint8_t    field88;
    std::uint8_t    flags89;
};
static_assert(offsetof(Doc_e52130, lineBuf) == 0x10, "Doc_e52130::lineBuf");
static_assert(offsetof(Doc_e52130, flags89) == 0x89, "Doc_e52130::flags89");

struct Editor_e52130
{
    std::uint64_t     words00[3];
    Doc_e52130*       doc;
    std::uint64_t     words20[8];
    std::size_t       baseOffset;
    std::uint64_t     field68;
    std::uint64_t     field70;
    bool              dirty78;
    StyleEntry_e52130 styles[5];
    std::uint32_t     fieldCC;
    std::uint32_t     ids[10];
    std::uint8_t      count;

    void Functione52130(std::size_t a_pos, std::size_t a_len, std::int32_t a_styleIdx);  // compared: 0xe52130
};
static_assert(offsetof(Editor_e52130, doc) == 0x18, "Editor_e52130::doc");
static_assert(offsetof(Editor_e52130, baseOffset) == 0x60, "Editor_e52130::baseOffset");
static_assert(offsetof(Editor_e52130, dirty78) == 0x78, "Editor_e52130::dirty78");
static_assert(offsetof(Editor_e52130, styles) == 0x7C, "Editor_e52130::styles");
static_assert(offsetof(Editor_e52130, ids) == 0xD0, "Editor_e52130::ids");
static_assert(offsetof(Editor_e52130, count) == 0xF8, "Editor_e52130::count");

void SetCursorPos_e52130(Doc_e52130* a_doc, std::size_t a_pos, bool a_extend, bool a_flag);  // callee: 0xe53520
