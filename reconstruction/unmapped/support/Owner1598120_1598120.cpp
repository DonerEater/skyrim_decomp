// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142920000_a_o2.cpp:261
// Adapted bodies: Owner1598120::SwapRecordEndianness, from src/f4staging/f4blk_142920000_a_o2.cpp (0x14292aa00) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: Owner1598120_1598120.h.
// 0x1598120 Owner1598120::SwapRecordEndianness
// CI hash: 0x1598120 ?SwapRecordEndianness@Owner1598120@@QEAAXXZ
#include "Owner1598120_1598120.h"

// Reverses the byte order of every number in the record; the payload is left as it is.
void Owner1598120::SwapRecordEndianness()
{
    ReverseBytes_1598120(prefix[0]);
    ReverseBytes_1598120(prefix[1]);
    ReverseBytes_1598120(prefix[2]);
    ReverseBytes_1598120(trailingWord);
    ReverseBytes_1598120(trailingValues[0]);
    ReverseBytes_1598120(trailingValues[1]);
    ReverseBytes_1598120(trailingValues[2]);
    ReverseBytes_1598120(trailingValues[3]);
}
