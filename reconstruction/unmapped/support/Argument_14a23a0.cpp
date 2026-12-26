// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: BSScript::ByteCode::Argument::ReadBitStream.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x14a23a0 BSScript::ByteCode::Argument::ReadBitStream
// CI hash: 0x14a23a0 ?ReadBitStream@Argument@ByteCode@BSScript@@SA_NAEAV123@AEAUBitReader14a3ab0@@II@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142780000_9_f4.cpp:7
// Adapted bodies: BSScript::ByteCode::Argument::ReadBitStream, from that file of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Argument_14a23a0.h"

#include <cstdint>
#include <new>

// Reads the kind of an operand and then its value from the stream.
bool BSScript::ByteCode::Argument::ReadBitStream(Argument& a_out, BitReader14a3ab0& a_source, std::uint32_t a_localVarBits,
                                                 std::uint32_t a_memberVarBits)
{
    bool success = true;
    const Type type = static_cast<Type>(ReadBits<3>(a_source));
    const Type previous = a_out.type;
    a_out.type = type;
    if (!IsString(type)) {
        if (IsString(previous)) {
            a_out.value.pooled.~BSFixedString();
        }
        switch (type) {
        case None:
            break;
        case Integer: {
            std::uint32_t magnitude = static_cast<std::uint32_t>(Function14a3ab0(&a_source, 6));
            if (!(magnitude & 32)) {
                magnitude += static_cast<std::uint32_t>(Function14a3ab0(&a_source, 9) << 5);
                if (!(magnitude & 8192)) {
                    magnitude += static_cast<std::uint32_t>(Function14a3ab0(&a_source, 19) << 13);
                } else {
                    magnitude &= 8191;
                }
            } else {
                magnitude &= 31;
            }
            int result;
            if (magnitude & 1) {
                result = -1 - (magnitude >> 1);
            } else {
                result = magnitude >> 1;
            }
            a_out.value.integer = result;
            break;
        }
        case Float:
            a_out.value.bits = static_cast<std::uint32_t>(ReadBits<32>(a_source));
            break;
        case Boolean:
            a_out.value.integer = static_cast<std::int32_t>(Function14a3ab0(&a_source, 1));
            break;
        case Local:
            a_out.value.integer = static_cast<std::int32_t>(Function14a3ab0(&a_source, a_localVarBits));
            break;
        case Member:
            a_out.value.integer = static_cast<std::int32_t>(Function14a3ab0(&a_source, a_memberVarBits));
            break;
        default:
            // The kind is read from a file, so the switch refuses whatever it does not list.
            // NOTE: original keeps this refusal although three bits hold no ninth kind; the sibling source named above has
            // the same one and reads the kind from four bits, where it can happen.
            success = false;
        }
    } else {
        Argument::Stored read;
        read.text = reinterpret_cast<const char*>(ReadBits<62>(a_source) << 2);
        if (IsString(previous)) {
            a_out.value.pooled.Copy(read.pooled);
        } else {
            ::new (&a_out.value.pooled) BSFixedString(read.pooled);
        }
    }
    return success;
}
