// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142920000_b_o2.cpp:343
// Adapted bodies: Owner1598d40::DoEndianConvert, from src/f4staging/f4blk_142920000_b_o2.cpp (0x14292b620) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: Owner1598d40_1598d40.h.
// 0x1598d40 Owner1598d40::DoEndianConvert
// CI hash: 0x1598d40 ?DoEndianConvert@Owner1598d40@@QEAAXXZ
#include "Owner1598d40_1598d40.h"

// Reverses the byte order of three four-byte fields, three eight-byte fields and the stack trace.
void Owner1598d40::DoEndianConvert()
{
    // NOTE: original does not reverse uiMessageExtra.
    ByteSwap32_1598d40(reinterpret_cast<char*>(&uiMessageType));
    ByteSwap32_1598d40(reinterpret_cast<char*>(&uiMessageSize));
    ByteSwap32_1598d40(reinterpret_cast<char*>(&uiMessageFlags));
    ByteSwap64_1598d40(reinterpret_cast<char*>(&uiThreadID));
    ByteSwap64_1598d40(reinterpret_cast<char*>(&uiAddress));
    ByteSwap64_1598d40(reinterpret_cast<char*>(&uiAddressSpaceStart));
    StackTrace.DoEndianConvert();
}
