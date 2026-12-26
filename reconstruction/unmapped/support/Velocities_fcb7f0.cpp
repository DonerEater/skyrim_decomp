// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: BSCurrent::Velocities::SetWAsFloat.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xfcb7f0 BSCurrent::Velocities::SetWAsFloat
// CI hash: 0xfcb7f0 ?SetWAsFloat@Velocities@BSCurrent@@KAXAEAT__m128@@M@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_8_o2.cpp:1369
#include "Velocities_fcb7f0.h"

namespace BSCurrent {

// Replaces the W component of arDest with afFloat using DirectXMath vector permute.
void Velocities::SetWAsFloat(DirectX::XMVECTOR& arDest, float afFloat)
{
    arDest = DirectX::XMVectorPermute(arDest, DirectX::XMLoadFloat(&afFloat), 0, 1, 2, 4);
}

}  // namespace BSCurrent
