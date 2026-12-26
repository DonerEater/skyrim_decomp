// Source exposure: mixed (names and declarations from the sibling decompilation; unmapped/support/FreeFunction_14a3ab0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: PackedInstructionStream_14a37d0::ScanInstruction.
// ok, kind, off, count, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// PackedInstructionStream_14a37d0::ScanInstruction, PackedInstructionStream_14a37d0, ReadBits, usJumpTargetBitCount, ubLocalVariableBitCount, ubMemberVariableBitCount, arStream, apFunc, end, bits, next, auiBits: GUESS(low)
// Function14a3ab0, BitReader14a3ab0, words, offset: from unmapped/support/FreeFunction_14a3ab0.h, labelled there
// unk00: GUESS(low); names chosen here: it says the place
#pragma once

#include <cstdint>

#include "FreeFunction_14a3ab0.h"

// The bit counts that belong to one packed stream of script code.
struct PackedInstructionStream_14a37d0
{
    // Takes the given number of bits from the reader and returns the low six of them.
    static std::uint64_t ReadBits(BitReader14a3ab0& arStream, std::uint64_t auiBits)
    {
        std::uint64_t end = arStream.offset + auiBits;
        std::uint64_t bits = *arStream.words >> arStream.offset;
        if (end > 64) {
            bits += arStream.words[1] << (64 - arStream.offset);
        }
        const std::uint64_t* next = arStream.words + (end >> 6);
        arStream.offset = end & 0x3f;
        arStream.words = next;
        return bits & 0x3f;
    }

    // Reads a six-bit kind number and passes over what follows it, calling the given function for most parts; returns false for a kind above 35.
    bool ScanInstruction(BitReader14a3ab0& arStream, void (*apFunc)(BitReader14a3ab0&, std::uint32_t, std::uint32_t)) const;

    std::uint32_t unk00;                     // 00
    std::uint16_t usJumpTargetBitCount;      // 04
    std::uint8_t  ubLocalVariableBitCount;   // 06
    std::uint8_t  ubMemberVariableBitCount;  // 07
};
