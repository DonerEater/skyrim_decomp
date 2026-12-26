// Source exposure: mixed (type names in the pinned image, through UniquePtr.h; the pinned image listing).
// Code origin: twin of the matched 0x14652f0 (unmapped/support/Callback14652f0): source copied, names and the destroying callee replaced after a check against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Callback14653b0, Clone, Unk_01, unk08: GUESS(low) STANDIN
// Function145cfd0: GUESS(low); declared in the included header
// HeapCallback, bnet::UniquePtr, ConditionalCallAt145d000: declared and labelled in the included headers
// Adapted bodies: reconstruction/unmapped/support/Callback14652f0.cpp
#pragma once

#include <cstddef>

#include "Callback14652f0.h"
#include "FreeFunction_145cfd0.h"

// A callback that carries one pointer; slot 1 reads through it.
class Callback14653b0 : public HeapCallback
{
public:
    ~Callback14653b0() override;                           // 00
    void Unk_01() override;                                // 01, 0x1467010
    bnet::UniquePtr<HeapCallback> Clone() const override;  // 02, compared: 0x14653b0

    void* unk08;  // 08
};
static_assert(offsetof(Callback14653b0, unk08) == 0x8, "Callback14653b0::unk08 offset");
static_assert(sizeof(Callback14653b0) == 0x10, "Callback14653b0 size");
