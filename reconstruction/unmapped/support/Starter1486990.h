// Source exposure: mixed (the pinned image listing; CrashLogger names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Starter1486990, Starter1486990::Start, TextOwner1486990, TextHolder1479d10, a_text, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, heap, length, firstChar, held, unk10, unk1098, unk00, unk90, a_unk: GUESS(low) STANDIN
// InlineText, HeapBlock: declared in unmapped/support/InlineText_1390280.h and ServiceRequest.h
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

#include "InlineText_1390280.h"

// Text member that takes over another text.
class TextHolder1479d10
{
public:
    // noexcept: the exception data of the function itself marks it so.
    TextHolder1479d10& operator=(InlineText<char, 0x200>&& a_text) noexcept;  // callee at 0x1479d10

private:
    HeapBlock<char> heap;       // 00; as in InlineText, whose place for text would follow
    std::size_t     length;     // 18
    char            firstChar;  // 20; the assignment ends the text here
};
static_assert(sizeof(TextHolder1479d10) == 0x28, "TextHolder1479d10 size");

// Object that keeps the text the work was started with.
struct TextOwner1486990
{
    std::uint8_t      unk00[0x90];  // 00
    TextHolder1479d10 unk90;        // 90
};
static_assert(offsetof(TextOwner1486990, unk90) == 0x90, "TextOwner1486990::unk90 offset");

class Starter1486990
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05(void* a_unk);

    void Start(void* a_unk, const char* a_text);

private:
    std::atomic<void*> held;           // 0008
    std::uint8_t       unk10[0x1088];  // 0010
    TextOwner1486990*  unk1098;        // 1098
};
static_assert(sizeof(Starter1486990) == 0x10A0, "Starter1486990 size");
