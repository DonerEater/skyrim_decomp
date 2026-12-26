// Source exposure: mixed (the run-time type information of the image; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkxEnvironment: EXE_RTTI STANDIN; a guess for these two functions, which lie between the constructor and the destructor CrashLogger names and use the members the merged 0xca23e0 uses
// TextPointerca28a0, Variableca28a0: STANDIN GUESS(low); presumably an hkStringPtr, whose lowest bit CommonLibSSE-NG describes as a mark for a managed text
// Functionca28a0, Functionca28c0, textWithoutFlag, flaggedText, kFlagBit, text00, text08, unk00, variables, variableCount, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A pointer to a text whose lowest bit is a flag. Several merged headers declare hkStringPtr, each with other members
// and none with this accessor, so it has a name of its own here.
class TextPointerca28a0
{
public:
    // Returns the text without the flag bit.
    const char* textWithoutFlag() const
    {
        return reinterpret_cast<const char*>(reinterpret_cast<std::uintptr_t>(flaggedText) & ~static_cast<std::uintptr_t>(kFlagBit));
    }

private:
    enum
    {
        kFlagBit = 1
    };

    const char* flaggedText;  // 00
};
static_assert(sizeof(TextPointerca28a0) == 0x8, "TextPointerca28a0 size");

// Two texts, presumably the name and the value of a variable.
struct Variableca28a0
{
    TextPointerca28a0 text00;  // 00
    TextPointerca28a0 text08;  // 08
};
static_assert(sizeof(Variableca28a0) == 0x10, "Variableca28a0 size");

// The merged stand-ins ObjCa23e0 (0xca23e0), Objca2890 (0xca2890) and Ownerca2250 (0xca2250) presumably show the same
// object; none of them has both texts of an entry.
class hkxEnvironment
{
public:
    const char* Functionca28a0(std::int32_t a_index) const;  // compared: 0xca28a0
    const char* Functionca28c0(std::int32_t a_index) const;  // compared: 0xca28c0

    std::uint8_t          unk00[0x10];    // 00
    const Variableca28a0* variables;      // 10
    std::int32_t          variableCount;  // 18, presumably; the merged 0xca2890 returns it
};
static_assert(offsetof(hkxEnvironment, variables) == 0x10, "hkxEnvironment::variables offset");
static_assert(offsetof(hkxEnvironment, variableCount) == 0x18, "hkxEnvironment::variableCount offset");
