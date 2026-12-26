// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142920000_a_o2.cpp:139
// Adapted bodies: Owner1597cd0::DoEndianConvert, from src/f4staging/f4blk_142920000_a_o2.cpp (0x14292a5b0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: Owner1597cd0_1597cd0.h.
// 0x1597cd0 Owner1597cd0::DoEndianConvert
// CI hash: 0x1597cd0 ?DoEndianConvert@Owner1597cd0@@QEAAXXZ
#include "Owner1597cd0_1597cd0.h"

// Reverses the byte order of every four-byte field; the name text is left as it is.
void Owner1597cd0::DoEndianConvert()
{
    ByteSwap32_1597cd0(reinterpret_cast<char*>(&uiMessageType));
    ByteSwap32_1597cd0(reinterpret_cast<char*>(&uiMessageSize));
    ByteSwap32_1597cd0(reinterpret_cast<char*>(&uiMessageFlags));
    ByteSwap32_1597cd0(reinterpret_cast<char*>(&eObjectType));
    ByteSwap32_1597cd0(reinterpret_cast<char*>(&uiObjectEffectiveAddress));
    ByteSwap32_1597cd0(reinterpret_cast<char*>(&uiObjectOffsetAddress));
    ByteSwap32_1597cd0(reinterpret_cast<char*>(&uiObjectAlignment));
    ByteSwap32_1597cd0(reinterpret_cast<char*>(&uiObjectSize));
}
