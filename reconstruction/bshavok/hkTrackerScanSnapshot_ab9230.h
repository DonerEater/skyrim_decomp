// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkTrackerScanSnapshot: EXE_RTTI
// hkFreeList: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// elementSize, blockSize, alignment, elementsPerBlock, allocator: GUESS(medium); what the function behind the constructor (0xabc360) stores there
// unk48, unk58, unk60, unk68, ThreadBuffer, a_allocator, a_elementSize, a_alignment, a_blockSize, kElementSize, kBlockSize, unk00, unk10, unk18, unk20, unk30, unk40, unk50, unk70, unkE0, unkE8, unkF8, unk108, a_other: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// Hands out elements of one size from large blocks.
struct hkFreeList
{
    hkFreeList(std::size_t a_elementSize, std::size_t a_alignment, std::size_t a_blockSize, hkMemoryAllocator* a_allocator, hkMemoryAllocator* a_other);  // callee at 0xabb9a0

    void*              unk00;             // 00
    std::size_t        elementSize;       // 08, rounded up to the alignment
    std::uint64_t      unk10;             // 10
    std::uint64_t      unk18;             // 18
    std::uint64_t      unk20;             // 20
    std::size_t        blockSize;         // 28
    std::size_t        alignment;         // 30
    std::size_t        elementsPerBlock;  // 38
    std::uint64_t      unk40;             // 40
    std::uint64_t      unk48;             // 48
    hkMemoryAllocator* allocator;         // 50, the calling thread's one when none is given
    hkMemoryAllocator* unk58;             // 58
    std::uint64_t      unk60;             // 60
    std::uint64_t      unk68;             // 68
};

// Elements that lie in blocks of the calling thread's allocator.
struct ThreadBuffer
{
    ThreadBuffer(hkMemoryAllocator& a_allocator) :
        unk10(&a_allocator),
        unk18(-1)
    {}

    hkArray<void*>     unk00;  // 00
    hkMemoryAllocator* unk10;  // 10
    std::int64_t       unk18;  // 18
};

// What a scan of the used memory found.
class hkTrackerScanSnapshot : public hkReferencedObject
{
public:
    enum
    {
        kElementSize = 0x30,
        kBlockSize = 0x1000
    };

    hkTrackerScanSnapshot();
    ~hkTrackerScanSnapshot() override;

    hkArray<void*> unk10;   // 10
    hkPointerMap   unk20;   // 20
    hkArray<void*> unk30;   // 30
    hkArray<void*> unk40;   // 40
    ThreadBuffer   unk50;   // 50
    hkFreeList     unk70;   // 70
    void*          unkE0;   // E0
    hkPointerMap   unkE8;   // E8
    hkArray<void*> unkF8;   // F8
    hkArray<void*> unk108;  // 108
};
static_assert(sizeof(hkTrackerScanSnapshot) == 0x118, "hkTrackerScanSnapshot size");
