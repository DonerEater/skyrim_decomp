// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkLifoAllocator, hkMemoryAllocator: EXE_RTTI
// ~hkMemoryAllocator, BlockAlloc, BlockFree: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Implementation, impl, SlabSize, Cur, End, FirstNonLifoEnd, CachedEmptySlab, SlabAllocator, LargeAllocator, InternalAllocator: CRASHLOGGER_PDB(59818@2026.10.24)
// Implementation::unk00, largeAllocCount, hkLifoAllocator::unk14, AllocateFromNewSlab, a_numBytes, Functionaa32e0, Functionaa3480, sizeBytes, block, alignedBytes: GUESS(low)
#pragma once

#include <cstdint>

class hkMemoryAllocator
{
public:
    virtual ~hkMemoryAllocator();
    virtual void* BlockAlloc(std::int32_t sizeBytes) = 0;
    virtual void  BlockFree(void* block, std::int32_t sizeBytes) = 0;
};

struct Implementation
{
    // 00
    std::uint8_t unk00[0x20];
    // 20
    std::int32_t largeAllocCount;
};

class hkLifoAllocator : public hkMemoryAllocator
{
public:
    void* BlockAlloc(std::int32_t sizeBytes) override;
    void  BlockFree(void* block, std::int32_t sizeBytes) override;

    void* AllocateFromNewSlab(std::int32_t a_numBytes);  // callee at 0xaa31a0
    void Functionaa32e0();
    void Functionaa3480(void* block, std::int32_t alignedBytes);

    // 08
    Implementation* impl;
    // 10
    std::int32_t SlabSize;
    // 14
    std::uint32_t unk14;
    // 18
    void* Cur;
    // 20
    void* End;
    // 28
    void* FirstNonLifoEnd;
    // 30
    void* CachedEmptySlab;
    // 38
    hkMemoryAllocator* SlabAllocator;
    // 40
    hkMemoryAllocator* LargeAllocator;
    // 48
    hkMemoryAllocator* InternalAllocator;
};
static_assert(sizeof(hkLifoAllocator) == 0x50, "hkLifoAllocator size");
