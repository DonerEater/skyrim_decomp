// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkThreadMemorySource, bhkThreadMemorySource::Allocate, bhkThreadMemorySource::Deallocate, lock, a_size, a_alignment, a_pointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkMemoryAllocator, IMemoryHeap, MemoryStats, a_stats, a_block: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); IMemoryHeap lists the methods of its own bases too
// IMemoryHeap::Size, ::GetMemoryStats, ::ContainsBlockImpl, ::AllocateAlignImpl, ::DeallocateAlignImpl, ::TryAllocateImpl, ::GetName, ::Allocate, ::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkThreadMemorySource::sub_140E39380, bhkThreadMemorySource::sub_140E389B0: CRASHLOGGER_PDB(59818@2026.10.24)
// Function10e31d0, a_usedSize, unk38, MemoryBlock10e4220, header, kPageAlign, kHeaderSize, kSizeMask, kDecommittedFlag, kMemDecommit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryHeap_ce8960.h"

// Havok's allocator interface; only its table pointer matters here.
class hkMemoryAllocator
{
public:
    virtual ~hkMemoryAllocator();  // 00
};

struct MemoryStats;

// The engine's heap interface.
class IMemoryHeap
{
public:
    virtual ~IMemoryHeap();                                                          // 00
    virtual std::size_t Size(const void* a_block) const = 0;                         // 01
    virtual void GetMemoryStats(MemoryStats* a_stats) = 0;                           // 02
    virtual bool ContainsBlockImpl(const void* a_block) const;                       // 03
    virtual void* AllocateAlignImpl(std::size_t a_size, std::uint32_t a_alignment);  // 04
    virtual void DeallocateAlignImpl(void*& a_block);                                // 05
    virtual void* TryAllocateImpl(std::size_t a_size, std::uint32_t a_alignment);    // 06
    virtual const char* GetName() const = 0;                                         // 07
    virtual void* Allocate(std::size_t a_size, std::uint32_t a_alignment) = 0;       // 08
    virtual void Deallocate(void* a_pointer, std::uint32_t a_alignment) = 0;         // 09
};

struct MemoryBlock10e4220
{
    std::uint64_t header;  // 00
};
static_assert(offsetof(MemoryBlock10e4220, header) == 0x00, "MemoryBlock10e4220::header offset");

class bhkThreadMemorySource : public hkMemoryAllocator, public IMemoryHeap
{
public:
    void* Allocate(std::size_t a_size, std::uint32_t a_alignment) override;  // 08; compared: 0x10e2560
    void Deallocate(void* a_pointer, std::uint32_t a_alignment) override;    // 09; compared: 0x10e25d0

    // The unlocked halves of the two.
    void* Function10e31d0(std::size_t a_size, std::uint32_t* a_usedSize);  // external: 0x10e31d0
    void sub_140E389B0(void* a_pointer);                                   // external: 0x10e3850

    void sub_140E39380(MemoryBlock10e4220* a_block);  // compared: 0x10e4220

    BSCriticalSection lock;    // 10
    std::uint8_t unk38[0xA0];  // 38
};
static_assert(offsetof(bhkThreadMemorySource, lock) == 0x10, "bhkThreadMemorySource::lock offset");
static_assert(sizeof(bhkThreadMemorySource) == 0xD8, "bhkThreadMemorySource size");
