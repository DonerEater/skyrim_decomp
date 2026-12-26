// Source exposure: mixed (the pinned image listing; community headers (CommonLibSSE-NG) through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xc24370 AddJacobianPair
// CI hash: 0xc24370 ?AddJacobianPair@@YAXAEBUJacobianc24370@@0AEAPEAUJacobianPairc24370@@@Z
// Adapted bodies: none.
#include "FreeFunction_c24370.h"

namespace
{
constexpr std::uint8_t kPairType = 0x1C;
// Added to the first number before its lowest byte is replaced by the type.
constexpr float kRoundUp = 1.1920929e-07f;
}

// Writes an entry at the cursor and moves the cursor behind it.
void AddJacobianPair(const Jacobianc24370& a_first, const Jacobianc24370& a_second, JacobianPairc24370*& a_cursor)
{
    JacobianPairc24370* pair = a_cursor;
    pair->first = a_first;
    pair->second = a_second;
    pair->first.unk00.quad.m128_f32[0] += kRoundUp;
    pair->type = kPairType;
    a_cursor = pair + 1;
}
