// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BlockTag_e4fe30, Heap_e4fe30, g_heap_e4fe30, Base00_e4fe30, Member38_e4fe30, Highlight_e4fe30, Range_e4fe30, Editor_e4fe30, GetRange_e4fe30, Functione4fe30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct BlockTag_e4fe30
{
    std::uint32_t tag;
};
static_assert(sizeof(BlockTag_e4fe30) == 0x04, "BlockTag_e4fe30 size");

struct Heap_e4fe30
{
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc10();
    virtual void VFunc11();
    virtual void VFunc12();
    virtual void VFunc13();
    virtual void* AcquireBlock(const void* owner, std::size_t size, const BlockTag_e4fe30* tagInfo);
};

extern Heap_e4fe30* g_heap_e4fe30;

struct Base00_e4fe30
{
    Base00_e4fe30();

    std::uint8_t unk00[0x30];
    std::uint8_t flag30;
    std::uint8_t flag31;
    std::uint8_t unk32[0x06];
};
static_assert(offsetof(Base00_e4fe30, flag30) == 0x30, "Base00_e4fe30::flag30 offset");
static_assert(offsetof(Base00_e4fe30, flag31) == 0x31, "Base00_e4fe30::flag31 offset");
static_assert(sizeof(Base00_e4fe30) == 0x38, "Base00_e4fe30 size");

struct Member38_e4fe30
{
    Member38_e4fe30();

    std::uint8_t unk00[0xC0];
};
static_assert(sizeof(Member38_e4fe30) == 0xC0, "Member38_e4fe30 size");

struct Highlight_e4fe30 : public Base00_e4fe30
{
    Highlight_e4fe30()
        : Base00_e4fe30()
        , member38()
    {
        fieldF8 = -1.0f;
        field100 = 0;
        fieldFC = -1.0f;
    }

    Member38_e4fe30 member38;
    float fieldF8;
    float fieldFC;
    std::uint16_t field100;
    std::uint8_t unk102[0x06];
};
static_assert(offsetof(Highlight_e4fe30, member38) == 0x38, "Highlight_e4fe30::member38 offset");
static_assert(offsetof(Highlight_e4fe30, fieldF8) == 0xF8, "Highlight_e4fe30::fieldF8 offset");
static_assert(offsetof(Highlight_e4fe30, fieldFC) == 0xFC, "Highlight_e4fe30::fieldFC offset");
static_assert(offsetof(Highlight_e4fe30, field100) == 0x100, "Highlight_e4fe30::field100 offset");
static_assert(sizeof(Highlight_e4fe30) == 0x108, "Highlight_e4fe30 size");

struct Range_e4fe30
{
    std::size_t start;
    std::size_t length;
};
static_assert(offsetof(Range_e4fe30, start) == 0x00, "Range_e4fe30::start offset");
static_assert(offsetof(Range_e4fe30, length) == 0x08, "Range_e4fe30::length offset");

struct Editor_e4fe30
{
    std::uint8_t unk00[0x28];
    Highlight_e4fe30* highlight28;
    std::uint8_t unk30[0x08];
    std::size_t anchor38;
    std::size_t caret40;
};
static_assert(offsetof(Editor_e4fe30, highlight28) == 0x28, "Editor_e4fe30::highlight28 offset");
static_assert(offsetof(Editor_e4fe30, anchor38) == 0x38, "Editor_e4fe30::anchor38 offset");
static_assert(offsetof(Editor_e4fe30, caret40) == 0x40, "Editor_e4fe30::caret40 offset");

Range_e4fe30* GetRange_e4fe30(Editor_e4fe30* editor);

void Functione4fe30(Editor_e4fe30* editor, std::size_t startPos, std::size_t endPos);
