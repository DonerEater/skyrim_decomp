// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd79150 Functiond79150
// Adapted bodies: none
#include "FreeFunction_d79150.h"

// Aligns the bit stream and reads a 4-component signed bit-packed rectangle as floats.
void Functiond79150(BitStream_d79150* stream, Rect_d79150* outRect)
{
    stream->unusedBits29 = 0;
    const std::uint32_t bitCount = stream->ReadUInt(5);
    outRect->left00 = static_cast<float>(stream->ReadSInt(bitCount));
    outRect->right08 = static_cast<float>(stream->ReadSInt(bitCount));
    outRect->top04 = static_cast<float>(stream->ReadSInt(bitCount));
    outRect->bottom0C = static_cast<float>(stream->ReadSInt(bitCount));
}
