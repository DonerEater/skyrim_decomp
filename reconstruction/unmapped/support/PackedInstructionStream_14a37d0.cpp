// Source exposure: mixed (names and declarations from the sibling decompilation; unmapped/support/FreeFunction_14a3ab0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: PackedInstructionStream_14a37d0::ScanInstruction.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x14a37d0 PackedInstructionStream_14a37d0::ScanInstruction
// CI hash: 0x14a37d0 ?ScanInstruction@PackedInstructionStream_14a37d0@@QEBA_NAEAUBitReader14a3ab0@@P6AX0II@Z@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142780000_a_o2.cpp:261
// Adapted bodies: PackedInstructionStream_14a37d0::ScanInstruction, from src/f4staging/f4blk_142780000_a_o2.cpp (0x14278a670) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "PackedInstructionStream_14a37d0.h"

// Reads a six-bit kind number and passes over what follows it, calling the given function for most parts; returns false for a kind above 35.
bool PackedInstructionStream_14a37d0::ScanInstruction(BitReader14a3ab0& arStream, void (*apFunc)(BitReader14a3ab0&, std::uint32_t, std::uint32_t)) const
{
    bool ok = true;
    int kind = (int)ReadBits(arStream, 6);
    switch (kind) {
    case 34:
    case 35:
        apFunc(arStream, ubLocalVariableBitCount, ubMemberVariableBitCount);
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 27:
    case 28:
    case 29:
    case 32:
    case 33:
        apFunc(arStream, ubLocalVariableBitCount, ubMemberVariableBitCount);
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 30:
    case 31:
        apFunc(arStream, ubLocalVariableBitCount, ubMemberVariableBitCount);
    case 26:
        apFunc(arStream, ubLocalVariableBitCount, ubMemberVariableBitCount);
    case 0:
        break;
    case 20: {
        std::uint64_t off = arStream.offset + usJumpTargetBitCount;
        arStream.words += (std::int64_t)off >> 6;
        arStream.offset = off & 0x3f;
        break;
    }
    case 21:
    case 22: {
        apFunc(arStream, ubLocalVariableBitCount, ubMemberVariableBitCount);
        std::uint64_t off = arStream.offset + usJumpTargetBitCount;
        arStream.words += (std::int64_t)off >> 6;
        arStream.offset = off & 0x3f;
        break;
    }
    case 23:
    case 24:
    case 25: {
        std::uint64_t count = Function14a3ab0(&arStream, 9);
        if (kind != 24) {
            apFunc(arStream, ubLocalVariableBitCount, ubMemberVariableBitCount);
        }
        apFunc(arStream, ubLocalVariableBitCount, ubMemberVariableBitCount);
        apFunc(arStream, ubLocalVariableBitCount, ubMemberVariableBitCount);
        for (std::uint32_t i = 0; i < count; ++i) {
            apFunc(arStream, ubLocalVariableBitCount, ubMemberVariableBitCount);
        }
        break;
    }
    default:
        ok = false;
        break;
    }
    return ok;
}
