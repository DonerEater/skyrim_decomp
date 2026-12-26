// Source exposure: mixed (community headers; sibling decompilation code; CrashLogger PDB names and layouts through hkMemoryAllocator.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_009e0000_o2.cpp:7527 (similar body: CriticalSectionGuard::CriticalSectionGuard, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_009e0000_o2.cpp:7610 (similar body: CriticalSectionGuard::CriticalSectionGuard, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b10000_a_o2.cpp:576 (similar body: CriticalSectionGuard::CriticalSectionGuard, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427a0000_f_o2.cpp:66 (similar body: CriticalSectionGuard::~CriticalSectionGuard, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Row, bhkThreadMemorySource, a_block, a_size, blockPageCommit, addressSpaceEnd, rows, smallRowIndexes, largeRowIndexes, lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CriticalSection, EnterCriticalSection, a_section, LeaveCriticalSection, CriticalSectionGuard, section, kAlignment, kSmallSizeCount, Free, FreeToRow, a_row, FreeLargeBlock, IsRowBlock, unk08, unk50, unkA8: GUESS(low)
// BlockPage, pageList, currAlloc, totalFreeBlocks, totalAllocatedBlocks, totalBytes, elemSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount, SmallSizeUnits, LargeSizeUnits: GUESS(low); the members are those of the Windows structure
#pragma once

#include <cstddef>
#include <cstdint>

#include "generated/crashlogger_pdb/types/hkMemoryAllocator.h"

// The size of the Windows structure of the same name.
struct CriticalSection
{
    void*         debugInfo;       // 00
    std::int32_t  lockCount;       // 08
    std::int32_t  recursionCount;  // 0C
    void*         owningThread;    // 10
    void*         lockSemaphore;   // 18
    std::uint64_t spinCount;       // 20
};
static_assert(sizeof(CriticalSection) == 0x28, "CriticalSection size");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection* a_section);

// Holds a critical section for the length of a scope.
class CriticalSectionGuard
{
public:
    explicit CriticalSectionGuard(CriticalSection& a_section) : section(&a_section) { EnterCriticalSection(section); }
    ~CriticalSectionGuard()
    {
        // NOTE: original tests the pointer although it always has one.
        if (section) {
            LeaveCriticalSection(section);
        }
    }

private:
    CriticalSection* section;  // 00
};

struct BlockPage;

// The blocks of one size that are handed out again.
struct Row
{
    BlockPage*   pageList;              // 00
    BlockPage*   currAlloc;             // 08
    std::int32_t totalFreeBlocks;       // 10
    std::int32_t totalAllocatedBlocks;  // 14
    std::int32_t totalBytes;            // 18
    std::int32_t elemSize;              // 1C
};
static_assert(sizeof(Row) == 0x20, "Row size");

// Serves Havok's threads with memory; most blocks come from rows of one size each.
class bhkThreadMemorySource : public hkMemoryAllocator
{
public:
    static constexpr std::uint64_t kAlignment = 0x10;
    static constexpr std::int32_t  kSmallSizeCount = 0x29;

    void Free(void* a_block, std::uint64_t a_size);  // compared: 0x10e3ab0

private:
    void FreeToRow(Row* a_row, void* a_block) noexcept;  // callee at 0x10e3910; noexcept: no unwind state covers its calls
    void FreeLargeBlock(void* a_block);              // callee at 0x10e3850

    // The place of a block size in each of the two index tables. NOTE: original rounds up here although Free has already done so.
    static std::int32_t SmallSizeUnits(std::uint64_t a_size) { return static_cast<std::int32_t>((a_size + kAlignment - 1) / kAlignment); }
    static std::int32_t LargeSizeUnits(std::uint64_t a_size) { return static_cast<std::int32_t>((a_size - 1) / 1024); }

    // Whether the block lies in the range that belongs to the rows.
    bool IsRowBlock(const void* a_block) const { return a_block >= blockPageCommit && a_block < addressSpaceEnd; }

    std::uint64_t        unk08;           // 08, the table of a second base class in the community headers
    CriticalSection      lock;            // 10
    Row*                 rows;            // 38
    const std::uint16_t* smallRowIndexes;  // 40; the size counts in units of 16 bytes
    const std::uint16_t* largeRowIndexes;  // 48; the size counts in KB
    std::uint8_t         unk50[0x48];     // 50
    const void*          blockPageCommit;       // 98
    const void*          addressSpaceEnd;         // A0
    std::uint8_t         unkA8[0x30];     // A8
};
static_assert(sizeof(bhkThreadMemorySource) == 0xD8, "bhkThreadMemorySource size");
