// Source exposure: mixed (the pinned image listing; through GMemoryHeap_e00f30.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GFxArrayBase, GFxStaticArray, data, unk10: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "GMemoryHeap_e00f30.h"

void operator delete(void* a_block, std::size_t a_size) noexcept;  // callee at 0x15a743c
class GFxArrayBase
{
public:
    virtual ~GFxArrayBase() {}
};
class GFxStaticArray : public GFxArrayBase
{
public:
    ~GFxStaticArray() override;

    void*        data;         // 08
    std::uint8_t unk10[0x58];  // 10
};
