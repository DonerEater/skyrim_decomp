// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (F3 sibling source; the pinned image listing).
// Code origin: adapted from the sibling body cited in the unit source.
// WriteOffsetDelta_112e590: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// MoppAssembler_112e590, MoppWriter_112e590, WriteByteOp_112ecf0, WriteShortOp_112ea80, WriteTriByteOp_112eb20, WriteIntOp_112ebf0, unk00, position, writer, code, value, assembler, target, OffsetOp_112e590, kOffsetByte, kOffsetShort, kOffsetTriByte, kOffsetInt: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct MoppWriter_112e590
{
    void WriteByteOp_112ecf0(int code, int value);
    void WriteShortOp_112ea80(int code, int value);
    void WriteTriByteOp_112eb20(int code, int value);
    void WriteIntOp_112ebf0(int code, int value);

    std::uint8_t unk00[0x14];
    int position;
};

// The operations that carry an offset, by the width of their operand.
enum OffsetOp_112e590 : int
{
    kOffsetByte = 5,
    kOffsetShort = 6,
    kOffsetTriByte = 7,
    kOffsetInt = 8,
};

struct MoppAssembler_112e590
{
    std::uint8_t unk00[0x20];
    MoppWriter_112e590* writer;
};

void WriteOffsetDelta_112e590(MoppAssembler_112e590* assembler, int target);  // compared: 0x112e590
