// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BSCurrent::Point::Finalize, BSCurrent::Velocities, BSCurrent::Point, Position, FinalLinear, FinalAngular, Linear, Angular: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// kZeroVec_fcb870: GUESS(low); a zero vector global, named here after the function that reads it
#pragma once

#include <DirectXMath.h>

namespace BSCurrent {

extern DirectX::XMVECTORI32 kZeroVec_fcb870;  // data: 0x1a69700

class Velocities
{
public:
    DirectX::XMVECTOR Linear;   // 00
    DirectX::XMVECTOR Angular;  // 10
};

class Point
{
    DirectX::XMVECTOR Position;      // 00
    DirectX::XMVECTOR FinalLinear;   // 10
    DirectX::XMVECTOR FinalAngular;  // 20

public:
    void Finalize(bool abApplied, const Velocities& arVels);
};

}  // namespace BSCurrent
