// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: BSScript::ByteCode::Argument::SkipBitStream.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x14a28c0 BSScript::ByteCode::Argument::SkipBitStream
// CI hash: 0x14a28c0 ?SkipBitStream@Argument@ByteCode@BSScript@@SAXAEAUBitReader14a3ab0@@II@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142780000_9_o2.cpp:343
// Adapted bodies: BSScript::ByteCode::Argument::SkipBitStream, from that file of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Argument_14a28c0.h"

#include <cstdint>

// Passes over one operand in the stream without keeping its value.
void BSScript::ByteCode::Argument::SkipBitStream(BitReader14a3ab0& a_source, std::uint32_t a_localVarBits, std::uint32_t a_memberVarBits)
{
    switch (static_cast<Type>(ReadBits<3>(a_source))) {
    case Identifier:
    case String:
        SkipBits(a_source, 62);
        break;
    case Integer: {
        const std::uint32_t low = static_cast<std::uint32_t>(Function14a3ab0(&a_source, 6));
        if (low & 0x20) {
            break;
        }
        const std::uint32_t index = static_cast<std::uint32_t>((Function14a3ab0(&a_source, 9) << 5) + low);
        if (index & 0x2000) {
            break;
        }
        SkipBits(a_source, 19);
        break;
    }
    case Float:
        SkipBits(a_source, 32);
        break;
    case Boolean:
        SkipBits(a_source, 1);
        break;
    case Local:
        SkipBits(a_source, a_localVarBits);
        break;
    case Member:
        SkipBits(a_source, a_memberVarBits);
        break;
    }
}
