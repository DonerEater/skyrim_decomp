// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class names follow the merged CharactersIterator_e41390.h and FreeFunction_e3df20.h.
// SPDX-License-Identifier: CC0-1.0
// CharactersIterator, Paragraph, Paragraph::TextBuffer: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; class names from the CrashLogger names of 0xe41390, 0xe3df20 and 0xe3cc80
// Declared again: the merged CharactersIterator_e41390.h and FreeFunction_e3df20.h leave the members used here inside unnamed bytes, and neither declares these three functions
// RunIteratore3b000, FormatRunse3aee0, FormatPositione3aee0, FormatPositione3aee0::FormatPositione3aee0, CharacterInfoe3aee0, CharacterInfoe3aee0::CharacterInfoe3aee0, RunInfoe3b000, RunInfoe3b000::RunInfoe3b000: STANDIN GUESS(low); that the shared part is a position in a list of format runs, and that the first members are the current item, are guesses
// Paragraph::Functione46780, Paragraph::RemoveRangee444c0, a_length, a_start, a_end, removed, a_paragraph, a_runs, a_text: GUESS(low)
// data00, size08, capacity10, index38: GUESS(low); as in the merged CharactersIterator_e41390.h
// text, runs, runList, index, count, current00, unk00, unk08, unk10, unk18, runs18, runs20, position20, position28, paragraph30, text38, index40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The list of format runs of a paragraph; that nothing follows these two members is a guess.
struct FormatRunse3aee0
{
    void*         runs;   // 00
    std::uint64_t count;  // 08
};
static_assert(sizeof(FormatRunse3aee0) == 0x10, "FormatRunse3aee0 size");

// A position in a list of format runs.
struct FormatPositione3aee0
{
    // Starts at the first run of the given list.
    explicit FormatPositione3aee0(FormatRunse3aee0* a_runs) :
        runList(a_runs),
        index(0)
    {}

    FormatRunse3aee0* runList;  // 00
    std::int64_t      index;    // 08
};
static_assert(sizeof(FormatPositione3aee0) == 0x10, "FormatPositione3aee0 size");

// One character of a paragraph, as the iterator hands it out.
struct CharacterInfoe3aee0
{
    // Starts empty.
    CharacterInfoe3aee0() :
        unk00(0),
        unk08(0),
        unk10(0)
    {}

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint16_t unk10;  // 10
};
static_assert(sizeof(CharacterInfoe3aee0) == 0x18, "CharacterInfoe3aee0 size");

// One run of characters with the same format, as the iterator hands it out.
struct RunInfoe3b000
{
    // Starts empty.
    RunInfoe3b000() :
        unk00(0),
        unk08(0),
        unk10(0),
        unk18(0)
    {}

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(RunInfoe3b000) == 0x20, "RunInfoe3b000 size");

// A paragraph of text with its format runs.
class Paragraph
{
public:
    // The characters of the paragraph.
    struct TextBuffer
    {
        std::uint16_t* data00;      // 00
        std::uint64_t  size08;      // 08
        std::uint64_t  capacity10;  // 10
    };

    // Hands the last a_length positions of the text to the callee, or all of them when there are fewer; presumably to remove them.
    void Functione46780(std::uint64_t a_length);  // compared: 0xe46780

    // Callee at 0xe444c0, declared only; presumably removes the characters and formats between two positions.
    void RemoveRangee444c0(std::uint64_t a_start, std::uint64_t a_end);

    TextBuffer       text;   // 00
    std::uint64_t    unk18;  // 18
    FormatRunse3aee0 runs;   // 20
};
static_assert(offsetof(Paragraph, runs) == 0x20, "Paragraph::runs offset");

// Walks the characters of a paragraph together with their formats.
class CharactersIterator
{
public:
    // Starts at the first character of the given paragraph.
    explicit CharactersIterator(Paragraph* a_paragraph);  // compared: 0xe3aee0

    CharacterInfoe3aee0  current00;    // 00
    FormatRunse3aee0*    runs18;       // 18
    FormatPositione3aee0 position20;   // 20
    Paragraph*           paragraph30;  // 30
    std::uint64_t        index38;      // 38
};
static_assert(sizeof(CharactersIterator) == 0x40, "CharactersIterator size");
static_assert(offsetof(CharactersIterator, position20) == 0x20, "CharactersIterator::position20 offset");
static_assert(offsetof(CharactersIterator, index38) == 0x38, "CharactersIterator::index38 offset");

// Walks a list of format runs together with a text.
class RunIteratore3b000
{
public:
    // Starts at the first run and the first character.
    RunIteratore3b000(FormatRunse3aee0* a_runs, Paragraph::TextBuffer* a_text);  // compared: 0xe3b000

    RunInfoe3b000          current00;   // 00
    FormatRunse3aee0*      runs20;      // 20
    FormatPositione3aee0   position28;  // 28
    Paragraph::TextBuffer* text38;      // 38
    std::uint64_t          index40;     // 40
};
static_assert(sizeof(RunIteratore3b000) == 0x48, "RunIteratore3b000 size");
static_assert(offsetof(RunIteratore3b000, position28) == 0x28, "RunIteratore3b000::position28 offset");
static_assert(offsetof(RunIteratore3b000, text38) == 0x38, "RunIteratore3b000::text38 offset");
