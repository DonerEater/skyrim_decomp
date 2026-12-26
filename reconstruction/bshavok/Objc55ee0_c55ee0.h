// Source exposure: mixed (the pinned image listing; through hkVector4_b06940.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Objc55ee0, unk00, unk10, unk20, a_source: GUESS(low) STANDIN; three vectors, which fits hkQsTransform as well as a matrix with three columns
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkVector4_b06940.h"

struct Objc55ee0
{
    // Copies the three vectors one by one.
    Objc55ee0& operator=(const Objc55ee0& a_source);  // compared: 0xc55ee0

    hkVector4 unk00;  // 00
    hkVector4 unk10;  // 10
    hkVector4 unk20;  // 20
};
static_assert(offsetof(Objc55ee0, unk20) == 0x20, "unk20 offset");
static_assert(sizeof(Objc55ee0) == 0x30, "the function copies 0x30 bytes");
