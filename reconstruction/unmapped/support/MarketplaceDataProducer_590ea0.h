// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MarketplaceDataProducer: EXE_RTTI
// Shutdown, MarketplaceBuffer590ea0, MarketplaceList585690, Clear, buffer, data, first, second, third, unk00, unk08: GUESS(low)
// Callee596750, Callee5a7780, Callee586990, Callee59b760, Callee585f00, Callee582830, Callee5f3ce0, Calleecf3250, g_unk590ff0_0: from the included header, labelled there
#pragma once

#include "Obj590ff0.h"

#include <cstddef>
#include <cstdint>

// Owns a block of memory.
class MarketplaceBuffer590ea0
{
public:
    // Frees the block.
    ~MarketplaceBuffer590ea0()
    {
        if (data) {
            Calleecf3250(data);
        }
    }
    // Frees the block and forgets it.
    void Clear()
    {
        if (data) {
            Calleecf3250(data);
        }
        data = nullptr;
    }

    void* data;  // 00
};

class MarketplaceList585690
{
public:
    ~MarketplaceList585690();  // callee at 0x585690

    std::uint8_t unk00[0x20];  // 00
};

class MarketplaceDataProducer
{
public:
    virtual ~MarketplaceDataProducer();  // 00; compared: 0x590ea0

    // Makes the same calls as the merged Obj590ff0::Function590ff0 and frees the block.
    void Shutdown()
    {
        Callee596750();
        Callee5a7780();
        Callee586990();
        Callee59b760();
        Callee585f00();
        Callee582830();
        Callee5f3ce0(g_unk590ff0_0);
        buffer.Clear();
    }

    std::uint64_t           unk08;   // 08
    MarketplaceBuffer590ea0 buffer;  // 10
    MarketplaceList585690   first;   // 18
    MarketplaceList585690   second;  // 38
    MarketplaceList585690   third;   // 58
};
static_assert(offsetof(MarketplaceDataProducer, third) == 0x58, "MarketplaceDataProducer::third offset");
