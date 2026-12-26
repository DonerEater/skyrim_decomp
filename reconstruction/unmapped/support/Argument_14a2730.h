// Source exposure: mixed (names and declarations from the sibling decompilation; unmapped/support/FreeFunction_14a3ab0.h and bscore/BSFixedString.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Argument_14a2730::ReleaseBitStream.
// kBool, kInt, kIdentifier, kLocalVar, kMemberVar, kFloat: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// Argument_14a2730::ReleaseBitStream, Type, arStream, auiLocalVarBits, auiMemberVarBits, Skip, ReadInline, uiEnd, uiValue, aiBits, iEnd, auiBits: GUESS(low)
// Argument_14a2730: GUESS(low)
// kNull, kString, poolString: GUESS(low); names chosen here
// Function14a3ab0, BitReader14a3ab0, words, offset, reader: from unmapped/support/FreeFunction_14a3ab0.h, labelled there
// BSFixedString, value: from bscore/BSFixedString.h, labelled there
// uiLow, uiIndex: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "FreeFunction_14a3ab0.h"

// The argument types and the function that skips one argument.
struct Argument_14a2730
{
    enum Type
    {
        kNull = 0,
        kIdentifier = 1,
        kString = 2,
        kInt = 3,
        kFloat = 4,
        kBool = 5,
        kLocalVar = 6,
        kMemberVar = 7
    };

    // Takes the given number of bits (fewer than 64) from the reader and moves it on.
    template <std::uint64_t auiBits>
    static std::uint64_t ReadInline(BitReader14a3ab0& arStream)
    {
        std::uint64_t uiEnd = arStream.offset + auiBits;
        const std::uint64_t* words = arStream.words;
        std::uint64_t uiValue = *words >> arStream.offset;
        if (uiEnd > 64) {
            uiValue += words[1] << (64 - arStream.offset);
        }
        arStream.offset = uiEnd & 63;
        arStream.words = words + (uiEnd >> 6);
        return uiValue & ((1ull << auiBits) - 1);
    }
    // Moves the reader on by the given number of bits.
    static void Skip(BitReader14a3ab0& arStream, std::int64_t aiBits)
    {
        std::int64_t iEnd = arStream.offset + aiBits;
        arStream.words += iEnd >> 6;
        arStream.offset = iEnd & 63;
    }

    // Reads a three-bit argument type and moves the reader past the argument; a string's handle is rebuilt and destroyed, and a null type leaves only the type read.
    static void ReleaseBitStream(BitReader14a3ab0& arStream, std::uint32_t auiLocalVarBits, std::uint32_t auiMemberVarBits);
};
