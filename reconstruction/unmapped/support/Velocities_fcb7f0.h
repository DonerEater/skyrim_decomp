// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BSCurrent::Velocities, SetWAsFloat, Linear, Angular: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
#pragma once

#include <DirectXMath.h>

namespace BSCurrent {

class Velocities
{
    DirectX::XMVECTOR Linear;   // 00
    DirectX::XMVECTOR Angular;  // 10

protected:
    static void SetWAsFloat(DirectX::XMVECTOR& arDest, float afFloat);
};

}  // namespace BSCurrent
