// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// DirectX::BC4_UNORM_1039d60::DecodeFromIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// DirectX, BC4_UNORM_1039d60, red_0, red_1, indices: GUESS(low); decodes a single BC4_UNORM interpolated endpoint value by index
#pragma once

namespace DirectX
{
class BC4_UNORM_1039d60
{
public:
    float DecodeFromIndex(unsigned long long index) const;

    unsigned char red_0;
    unsigned char red_1;
    unsigned char indices[6];
};
}
