// Source exposure: mixed (names and declarations from the sibling decompilation; unmapped/support/FreeFunction_14a3ab0.h and bscore/BSFixedString.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Argument_14a2730::ReleaseBitStream.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x14a2730 Argument_14a2730::ReleaseBitStream
// CI hash: 0x14a2730 ?ReleaseBitStream@Argument_14a2730@@SAXAEAUBitReader14a3ab0@@II@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142780000_9_o2.cpp:228
// Adapted bodies: Argument_14a2730::ReleaseBitStream, from src/f4staging/f4blk_142780000_9_o2.cpp (0x1427894b0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Argument_14a2730.h"

// Reads a three-bit argument type and moves the reader past the argument; a string's handle is rebuilt and destroyed, and a null type leaves only the type read.
void Argument_14a2730::ReleaseBitStream(BitReader14a3ab0& arStream, std::uint32_t auiLocalVarBits, std::uint32_t auiMemberVarBits)
{
    switch ((Type)ReadInline<3>(arStream)) {
    case kIdentifier:
    case kString: {
        // The string is read into a handle of its own, which lives to the end of the case; its destructor releases it. The
        // stream holds the pooled pointer without its two low bits.
        BSFixedString poolString;
        poolString.value = reinterpret_cast<const char*>(ReadInline<62>(arStream) << 2);
        break;
    }
    case kInt: {
        std::uint32_t uiLow = (std::uint32_t)Function14a3ab0(&arStream, 6);
        if (uiLow & 0x20) {
            break;
        }
        std::uint32_t uiIndex = ((std::uint32_t)Function14a3ab0(&arStream, 9) << 5) + uiLow;
        if (uiIndex & 0x2000) {
            break;
        }
        Skip(arStream, 19);
        break;
    }
    case kFloat:
        Skip(arStream, 32);
        break;
    case kBool:
        Skip(arStream, 1);
        break;
    case kLocalVar:
        Skip(arStream, auiLocalVarBits);
        break;
    case kMemberVar:
        Skip(arStream, auiMemberVarBits);
        break;
    }
}
