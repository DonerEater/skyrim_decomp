// Source exposure: mixed (names and declarations from the sibling decompilation and community headers; the pinned image listing; bscore/BSFixedString.h and unmapped/support/FreeFunction_14a3ab0.h, labelled there).
// Code origin: adapted from the sibling decompilation; the members type and value from CommonLibSSE-NG; the bodies are in the units that define them.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript::ByteCode::Argument: CRASHLOGGER_PDB(59818@2026.10.24)
// ReadBitStream, SkipBitStream, WriteBitStream: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// integer, number, bits, pooled, text, Stored: GUESS(low)
// BSFixedString: from bscore/BSFixedString.h; BitReader14a3ab0, Function14a3ab0: from unmapped/support/FreeFunction_14a3ab0.h, labelled there
// type, value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Type, None, Identifier, String, Integer, Float, Boolean, Local, Member, IsString: GUESS(low); as in the momusdigital/f4_decomp code that the units of this class name
// BitWriter14a3b10, Function14a3b10, ReadBits, SkipBits, a_source, a_bits: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "FreeFunction_14a3ab0.h"

// Stands for the packed bit stream that arguments are written to.
struct BitWriter14a3b10;

// Appends the low bits of a value to the bit stream.
void Function14a3b10(BitWriter14a3b10* a_writer, std::int64_t a_value, std::int64_t a_bits);  // external: 0x14a3b10

// Reads the given number of bits from the stream.
template <std::uint32_t a_bits>
inline std::uint64_t ReadBits(BitReader14a3ab0& a_source)
{
    const std::uint64_t  end = a_source.offset + a_bits;
    const std::uint64_t* data = a_source.words;
    std::uint64_t        result = *data >> a_source.offset;
    if (end > 64) {
        result += data[1] << (64 - a_source.offset);
    }
    a_source.offset = end & 63;
    a_source.words = data + (end >> 6);
    return result & ((1ull << a_bits) - 1);
}

// Moves the stream forward without reading.
inline void SkipBits(BitReader14a3ab0& a_source, std::int64_t a_bits)
{
    const std::int64_t end = a_source.offset + a_bits;
    a_source.words += end >> 6;
    a_source.offset = end & 63;
}

namespace BSScript
{
namespace ByteCode
{
// The value sits four bytes into the operand, so the class is packed to four.
#pragma pack(push, 4)
// One operand of a compiled script: a kind and its stored value.
class Argument
{
public:
    // The kinds of operand a compiled script can carry.
    enum Type
    {
        None,
        Identifier,
        String,
        Integer,
        Float,
        Boolean,
        Local,
        Member
    };

    Argument(const Argument& a_rhs);
    bool operator==(const Argument& a_rhs) const;

    // Says whether an operand of this kind holds a pooled string.
    static bool IsString(Type a_type)
    {
        return a_type == Identifier || a_type == String;
    }
    static bool ReadBitStream(Argument& a_out, BitReader14a3ab0& a_source, std::uint32_t a_localVarBits, std::uint32_t a_memberVarBits);
    static void SkipBitStream(BitReader14a3ab0& a_source, std::uint32_t a_localVarBits, std::uint32_t a_memberVarBits);
    static void WriteBitStream(BitWriter14a3b10& a_dest, const Argument& a_argument, std::uint32_t a_localVarBits, std::uint32_t a_memberVarBits);

    // What an operand stores; the kind says which member is in use.
    union Stored
    {
        Stored() {}
        ~Stored() {}

        std::int32_t  integer;  // Integer, Boolean, Local, Member
        float         number;   // Float
        std::uint32_t bits;     // Float as it is read from the stream
        BSFixedString pooled;   // Identifier, String
        const char*   text;     // the pooled pointer in pooled, as it is read from the stream
    };

    Type  type;   // 00
    Stored value;  // 04
};
#pragma pack(pop)
}
}

static_assert(offsetof(BSScript::ByteCode::Argument, value) == 0x4, "value offset");
static_assert(sizeof(BSScript::ByteCode::Argument) == 0xC, "Argument size");
