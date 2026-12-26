// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and names in the 2013 symbol map).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkVector4_bf8090, quad: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VectorArraybf8090: GUESS(low)
// VectorListbf8090, Assign, vectors, unk10, unk14, a_other: GUESS(low) STANDIN; the class is not identified, only its array and the two numbers after it
#pragma once

#include <cstdint>
#include <intrin.h>

#include "ContainerArray.h"

// The merged hkVector4.h holds a float array. The community hkVector4 holds a SIMD value, which this one keeps.
struct hkVector4_bf8090
{
    hkVector4_bf8090& operator=(const hkVector4_bf8090& a_other)
    {
        quad = a_other.quad;
        return *this;
    }

    __m128 quad;  // 00
};
static_assert(sizeof(hkVector4_bf8090) == 0x10, "hkVector4_bf8090 size");

// An array of vectors that starts empty.
struct VectorArraybf8090 : ContainerArray<hkVector4_bf8090>
{
    VectorArraybf8090()
    {
        _data = nullptr;
        _size = 0;
        _capacityAndFlags = kNotOwned;
    }
};

// An array of vectors and two numbers that are copied with it.
class VectorListbf8090
{
public:
    VectorListbf8090(const VectorListbf8090& a_other);  // compared: 0xbf8090

    void Assign(const VectorListbf8090& a_other);  // compared: 0xbf83f0

    VectorArraybf8090 vectors;  // 00
    std::uint32_t     unk10;    // 10
    std::uint32_t     unk14;    // 14
};
static_assert(sizeof(VectorListbf8090) == 0x18, "VectorListbf8090 size");
