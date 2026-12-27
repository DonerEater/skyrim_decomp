// Source exposure: mixed (community declarations; the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142572100.cpp:33 resembles BSCriticalSection::~BSCriticalSection (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// BSSmallBlockAllocator, BSSmallBlockAllocator::~BSSmallBlockAllocator, ::pools, ::lock, ::addressSpaceSize, ::pad1234, ::allocBase, ::blockPageCommitMin, ::blockPageCommit, ::megaBlockPageList, ::megaBlockCurrAlloc, ::totalFreeBlockPages, ::allowDecommits, ::pad1265, ::pad1266, BSSmallBlockAllocator::Pool, BSSmallBlockAllocator::MegaBlockPage, IMemoryStore, IMemoryStore::~IMemoryStore, BSCriticalSection, BSCriticalSection::criticalSection: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BlockPage, pageList, currAlloc, totalFreeBlocks, totalAllocatedBlocks, totalBytes, elementSize, Pool::lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CRITICAL_SECTION, BSCriticalSection, criticalSection: declared and labelled in BSCriticalSection_cea7e0.h
// BSCriticalSection::~BSCriticalSection, Pool::~Pool: GUESS(low); the lock is given back in place, a pool by a function of its own
#pragma once

#include <cstdint>
#include <cstddef>

#include "BSCriticalSection_cea7e0.h"

// The two Win32 imports the destructors call, declared here instead of including the SDK header.
extern "C" __declspec(dllimport) int __stdcall VirtualFree(void* a_address, std::size_t a_size, unsigned long a_freeType);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(CRITICAL_SECTION* a_section);

class IMemoryStore
{
public:
    virtual ~IMemoryStore();  // out of line
};

// Gives the system's lock back.
inline BSCriticalSection::~BSCriticalSection()
{
    DeleteCriticalSection(&criticalSection);
}

class BSSmallBlockAllocator : public IMemoryStore
{
public:
    struct BlockPage;

    // The blocks of one size.
    class Pool
    {
    public:
        ~Pool();  // out of line

        BlockPage*        pageList;              // 00
        BlockPage*        currAlloc;             // 08
        std::uint32_t     totalFreeBlocks;       // 10
        std::uint32_t     totalAllocatedBlocks;  // 14
        std::uint32_t     totalBytes;            // 18
        std::uint32_t     elementSize;           // 1C
        BSCriticalSection lock;                  // 20
    };
    static_assert(sizeof(Pool) == 0x48, "Pool size");

    struct MegaBlockPage;

    ~BSSmallBlockAllocator() override;

    Pool pools[64];                      // 0008
    BSCriticalSection lock;              // 1208
    std::uint32_t addressSpaceSize;      // 1230
    std::uint32_t pad1234;               // 1234
    char* allocBase;                     // 1238
    char* blockPageCommitMin;            // 1240
    char* blockPageCommit;               // 1248
    MegaBlockPage* megaBlockPageList;    // 1250
    MegaBlockPage* megaBlockCurrAlloc;   // 1258
    std::uint32_t totalFreeBlockPages;   // 1260
    bool allowDecommits;                 // 1264
    std::uint8_t pad1265;                // 1265
    std::uint16_t pad1266;               // 1266
};
static_assert(sizeof(BSSmallBlockAllocator) == 0x1268, "BSSmallBlockAllocator size");
