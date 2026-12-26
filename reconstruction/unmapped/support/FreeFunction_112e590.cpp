// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (F3 sibling source; the pinned image listing).
// Code origin: adapted from the sibling body cited below.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/internal/collide/mopp/builder/assembler/hkpmoppdefaultassembler.cpp:2102
// 0x112e590 WriteOffsetDelta_112e590
// Adapted bodies: WriteOffsetDelta_112e590 from momusdigital/f3_decomp@f5bac1b5, CC0-1.0
#include "FreeFunction_112e590.h"

// Write how far the writer is past the target, if it is, with the operation for the narrowest width.
// The largest value of a width already takes the next wider operation.
void WriteOffsetDelta_112e590(MoppAssembler_112e590* assembler, int target)
{
    MoppWriter_112e590* writer = assembler->writer;
    int offset = writer->position - target;
    if (offset > 0) {
        if (offset < 0xff) {
            writer->WriteByteOp_112ecf0(kOffsetByte, offset);
        } else if (offset < 0xffff) {
            writer->WriteShortOp_112ea80(kOffsetShort, offset);
        } else if (offset < 0xffffff) {
            writer->WriteTriByteOp_112eb20(kOffsetTriByte, offset);
        } else {
            writer->WriteIntOp_112ebf0(kOffsetInt, offset);
        }
    }
}
