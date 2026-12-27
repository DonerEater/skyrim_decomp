// Source exposure: mixed (the pinned image listing; the names of the CrashLogger PDB; the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Paragraph, Paragraph::CreatePosition: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the members are read from the listing
// TextBuffere3df20, FormatRunse3df20, OpenGape3df90, ShiftRunse3e690: GUESS(low) STANDIN; the last two are named after what their bodies do
// characters, size, capacity, runs, count, text, unk18, unk30, unk38, unk40, changeCount, a_allocator, a_runs, a_position, a_length: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The characters of a paragraph.
struct TextBuffere3df20
{
    wchar_t*    characters;  // 00
    std::size_t size;        // 08
    std::size_t capacity;    // 10
};

// The runs of characters that share a format.
struct FormatRunse3df20
{
    void*       runs;   // 00
    std::size_t count;  // 08
};

// Makes room in the runs for a_length more characters at a position.
void ShiftRunse3e690(FormatRunse3df20& a_runs, std::size_t a_position, std::size_t a_length);  // callee at 0xe3e690

// A paragraph of text with its formats.
class Paragraph
{
public:
    // Makes room for a_length characters at a position, and returns where they go; null for none.
    wchar_t* CreatePosition(void* a_allocator, std::size_t a_position, std::size_t a_length);  // compared: 0xe3df20

    // Opens the gap in the characters alone.
    wchar_t* OpenGape3df90(void* a_allocator, std::size_t a_position, std::size_t a_length);  // callee at 0xe3df90

    TextBuffere3df20 text;         // 00
    std::uint64_t    unk18;        // 18
    FormatRunse3df20 runs;         // 20
    std::uint64_t    unk30;        // 30
    std::uint64_t    unk38;        // 38
    std::uint32_t    unk40;        // 40
    std::uint16_t    changeCount;  // 44, goes up with every change
};
static_assert(offsetof(Paragraph, runs) == 0x20, "Paragraph::runs offset");
static_assert(offsetof(Paragraph, changeCount) == 0x44, "Paragraph::changeCount offset");
