// Source exposure: mixed (the pinned image listing; community headers (CommonLibSSE-NG) through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AddJacobianPair, Jacobianc24370, JacobianPairc24370, first, second, type, unk00, unk10, unk20, kPairType, kRoundUp, a_first, a_second, a_cursor, pair: GUESS(low) STANDIN
// hkVector4: from bshavok/hkVector4_b06940.h, labelled there
#pragma once

#include <cstdint>

#include "hkVector4_b06940.h"

struct Jacobianc24370
{
    hkVector4 unk00;  // 00
    hkVector4 unk10;  // 10
    hkVector4 unk20;  // 20
};
static_assert(sizeof(Jacobianc24370) == 0x30, "Jacobianc24370 size");

// An entry that is written at a cursor. The type shares its place with the lowest byte of the first number.
struct JacobianPairc24370
{
    union
    {
        std::uint8_t   type;   // 00
        Jacobianc24370 first;  // 00
    };
    Jacobianc24370 second;  // 30
};
static_assert(sizeof(JacobianPairc24370) == 0x60, "JacobianPairc24370 size");

void AddJacobianPair(const Jacobianc24370& a_first, const Jacobianc24370& a_second, JacobianPairc24370*& a_cursor);
