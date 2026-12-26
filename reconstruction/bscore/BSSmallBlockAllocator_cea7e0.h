// Source exposure: mixed (community declarations; sibling sources; the pinned image listing; the sources of the included headers).
// Code origin: AllocateFromPool is adapted from f4g_141b1c640.cpp:55; the Pool helpers were drafted from the pinned image listing before f4blk_141b10000_b_o2.cpp:832 was read.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSmallBlockAllocator::AllocateFromPool and BSAutoLockCS, from f4g_141b1c640.cpp:55 and :11.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b1c640.cpp:55
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_7_o2.cpp:656
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b10000_b_o2.cpp:832
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141e20000_2_o2.cpp:396
// BSSmallBlockAllocator, BSSmallBlockAllocatorUtil::FreeBlock, BSSmallBlockAllocatorUtil::BlockPage, BSSmallBlockAllocatorUtil::Pool, BSSmallBlockAllocator::Pool, BSSmallBlockAllocator::MegaBlockPage, MemoryStats: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IMemoryStoreBase, IMemoryStoreBase::~IMemoryStoreBase, IMemoryStoreBase::Size, IMemoryStoreBase::GetMemoryStats, IMemoryStoreBase::ContainsBlockImpl, IMemoryStore, IMemoryStore::~IMemoryStore, IMemoryStore::AllocateAlignImpl, IMemoryStore::DeallocateAlignImpl, IMemoryStore::TryAllocateImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSmallBlockAllocator::~BSSmallBlockAllocator, BSSmallBlockAllocator::Size, BSSmallBlockAllocator::GetMemoryStats, BSSmallBlockAllocator::ContainsBlockImpl, BSSmallBlockAllocator::AllocateAlignImpl, BSSmallBlockAllocator::DeallocateAlignImpl, BSSmallBlockAllocator::TryAllocateImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// next, left, right, blocks, totalElem, freeElem, pageList, currAlloc, totalFreeBlocks, totalAllocatedBlocks, totalBytes, elementSize, lock, pools, addressSpaceSize, allocBase, blockPageCommitMin, blockPageCommit, megaBlockPageList, megaBlockCurrAlloc, totalFreeBlockPages, allowDecommits: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_mem, a_stats, a_block, a_size, a_alignment, a_freeBlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSmallBlockAllocator::AllocateFromPool, BSSmallBlockAllocator::AllocBlockPage, BSSmallBlockAllocatorUtil::Pool::AllocateFromPage, BSSmallBlockAllocatorUtil::Pool::AddPage, BSSmallBlockAllocatorUtil::Pool::RemovePage, BSAutoLockCS, pLock, arLock, arPool, abAddPages, arpBuffer, apPage, apBuffer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSSmallBlockAllocatorUtil::Pool::InsertPage, kPageBytes, unk1C, unk1234, unk1265, unk1266, a_section: GUESS(low)
// EnterCriticalSection, LeaveCriticalSection: OBSERVED
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSCriticalSection_cea7e0.h"

struct MemoryStats;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* a_section);

// Holds a critical section for the length of a scope.
class BSAutoLockCS
{
public:
    // Enters the section.
    explicit BSAutoLockCS(BSCriticalSection& arLock) : pLock(&arLock) { EnterCriticalSection(&pLock->criticalSection); }

    // Leaves the section.
    ~BSAutoLockCS()
    {
        if (pLock) {
            LeaveCriticalSection(&pLock->criticalSection);
        }
    }

    BSCriticalSection* pLock;  // 00
};

class IMemoryStoreBase
{
public:
    virtual ~IMemoryStoreBase();                                    // 00
    virtual std::size_t Size(const void* a_mem) const = 0;          // 01
    virtual void GetMemoryStats(MemoryStats* a_stats) = 0;          // 02
    virtual bool ContainsBlockImpl(const void* a_block) const = 0;  // 03
};
static_assert(sizeof(IMemoryStoreBase) == 0x8, "IMemoryStoreBase size");

class IMemoryStore : public IMemoryStoreBase
{
public:
    ~IMemoryStore() override;                                                         // 00
    virtual void* AllocateAlignImpl(std::size_t a_size, std::uint32_t a_alignment) = 0;  // 04
    virtual void DeallocateAlignImpl(void*& a_freeBlock) = 0;                         // 05
    virtual void* TryAllocateImpl(std::size_t a_size, std::uint32_t a_alignment);     // 06
};
static_assert(sizeof(IMemoryStore) == 0x8, "IMemoryStore size");

namespace BSSmallBlockAllocatorUtil
{
    struct FreeBlock
    {
        FreeBlock* next;  // 00
    };
    static_assert(sizeof(FreeBlock) == 0x8, "FreeBlock size");

    struct BlockPage
    {
        BlockPage* left;          // 00
        BlockPage* right;         // 08
        FreeBlock* blocks;        // 10
        std::uint16_t totalElem;  // 18
        std::uint16_t freeElem;   // 1A
        std::uint32_t unk1C;      // 1C
    };
    static_assert(sizeof(BlockPage) == 0x20, "BlockPage size");

    // Bytes one page adds to its pool's total.
    constexpr std::uint32_t kPageBytes = 0x2000;

    struct Pool
    {
        void AddPage(BlockPage* apPage, char* apBuffer);  // callee at 0xce9610

        // Takes one free block from a page; a page that becomes full moves to the end of the ring.
        void* AllocateFromPage(BlockPage* apPage)
        {
            FreeBlock* block = apPage->blocks;
            apPage->blocks = block->next;
            --apPage->freeElem;
            --totalFreeBlocks;
            ++totalAllocatedBlocks;
            if (apPage->freeElem == 0) {
                RemovePage(apPage);
                InsertPage(apPage);
            } else {
                currAlloc = apPage;
            }
            return block;
        }

        // Unlinks a page from the ring and takes its blocks out of the totals.
        void RemovePage(BlockPage* apPage)
        {
            BlockPage* next = apPage->right;
            if (next == apPage) {
                pageList = nullptr;
            } else {
                if (apPage == pageList) {
                    pageList = next;
                }
                next->left = apPage->left;
                apPage->left->right = next;
            }
            if (apPage == currAlloc) {
                currAlloc = nullptr;
            }
            std::uint32_t freeCount = apPage->freeElem;
            totalFreeBlocks -= freeCount;
            totalAllocatedBlocks -= apPage->totalElem - freeCount;
            totalBytes -= kPageBytes;
            apPage->right = nullptr;
            apPage->left = nullptr;
        }

        // Links a page in before the head of the ring and adds its blocks to the totals.
        void InsertPage(BlockPage* apPage)
        {
            std::uint32_t freeCount = apPage->freeElem;
            totalFreeBlocks += freeCount;
            totalAllocatedBlocks += apPage->totalElem - freeCount;
            totalBytes += kPageBytes;
            if (pageList) {
                apPage->right = pageList;
                apPage->left = pageList->left;
                pageList->left->right = apPage;
                pageList->left = apPage;
            } else {
                apPage->right = apPage;
                apPage->left = apPage;
                pageList = apPage;
            }
        }

        BlockPage* pageList;                 // 00
        BlockPage* currAlloc;                // 08
        std::uint32_t totalFreeBlocks;       // 10
        std::uint32_t totalAllocatedBlocks;  // 14
        std::uint32_t totalBytes;            // 18
        std::uint32_t elementSize;           // 1C
        BSCriticalSection lock;              // 20
    };
    static_assert(sizeof(Pool) == 0x48, "Pool size");
}

class BSSmallBlockAllocator : public IMemoryStore
{
public:
    struct MegaBlockPage;

    // The pool of the allocator; it adds nothing, as in the community class.
    struct Pool : public BSSmallBlockAllocatorUtil::Pool
    {
    };
    static_assert(sizeof(Pool) == 0x48, "Pool size");

    ~BSSmallBlockAllocator() override;                                                // 00
    std::size_t Size(const void* a_block) const override;                             // 01
    void GetMemoryStats(MemoryStats* a_stats) override;                               // 02
    bool ContainsBlockImpl(const void* a_block) const override;                       // 03
    void* AllocateAlignImpl(std::size_t a_size, std::uint32_t a_alignment) override;  // 04
    void DeallocateAlignImpl(void*& a_freeBlock) override;                            // 05
    void* TryAllocateImpl(std::size_t a_size, std::uint32_t a_alignment) override;    // 06

    void* AllocateFromPool(BSSmallBlockAllocatorUtil::Pool& arPool, bool abAddPages);
    BSSmallBlockAllocatorUtil::BlockPage* AllocBlockPage(char*& arpBuffer, bool abAddPages);  // callee at 0xceacc0

    Pool pools[64];                      // 0008
    BSCriticalSection lock;              // 1208
    std::uint32_t addressSpaceSize;      // 1230
    std::uint32_t unk1234;               // 1234
    char* allocBase;                     // 1238
    char* blockPageCommitMin;            // 1240
    char* blockPageCommit;               // 1248
    MegaBlockPage* megaBlockPageList;    // 1250
    MegaBlockPage* megaBlockCurrAlloc;   // 1258
    std::uint32_t totalFreeBlockPages;   // 1260
    bool allowDecommits;                 // 1264
    std::uint8_t unk1265;                // 1265
    std::uint16_t unk1266;               // 1266
};
static_assert(sizeof(BSSmallBlockAllocator) == 0x1268, "BSSmallBlockAllocator size");
static_assert(offsetof(BSSmallBlockAllocator, lock) == 0x1208, "lock offset");
