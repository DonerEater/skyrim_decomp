// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functioneb5ad0, Entry_eb5ad0, Block_eb5ad0, CriticalSection_eb5ad0, RefBase_eb5ad0, ArchiveBase_eb5ad0, Archive_eb5ad0, RefPtr_eb5ad0, LookupName_eb5ad0, GetArchive_eb5ad0, FindDirectory_eb5ad0, g_archives_eb5ad0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Entry_eb5ad0
{
    std::uint8_t  unk00[0x0C];
    std::uint32_t flags0C;
};
static_assert(offsetof(Entry_eb5ad0, flags0C) == 0x0C, "Entry_eb5ad0::flags0C offset");
static_assert(sizeof(Entry_eb5ad0) == 0x10, "Entry_eb5ad0 size");

struct Block_eb5ad0
{
    std::uint64_t unk00;
    std::uint32_t count08;
    std::uint32_t unk0C;
    std::uintptr_t base10;
};
static_assert(offsetof(Block_eb5ad0, count08) == 0x08, "Block_eb5ad0::count08 offset");
static_assert(offsetof(Block_eb5ad0, base10) == 0x10, "Block_eb5ad0::base10 offset");
static_assert(sizeof(Block_eb5ad0) == 0x18, "Block_eb5ad0 size");

struct CriticalSection_eb5ad0
{
    std::uint64_t fields[5];
};
static_assert(sizeof(CriticalSection_eb5ad0) == 0x28, "CriticalSection_eb5ad0 size");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection_eb5ad0* a_cs);  // 0x17c8258
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection_eb5ad0* a_cs);  // 0x17c8250

class RefBase_eb5ad0
{
public:
    virtual ~RefBase_eb5ad0();
    virtual void DeleteThis();  // +0x08

    void IncRefCount()
    {
        // Atomically increments the intrusive reference count.
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&refCount08));
    }

    void DecRefCount()
    {
        // Atomically decrements the intrusive reference count and deletes on zero.
        std::uint32_t count = static_cast<std::uint32_t>(_InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount08)));
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: incremented and decremented via interlocked intrinsics from multiple threads.
    volatile std::uint32_t refCount08;
};
static_assert(offsetof(RefBase_eb5ad0, refCount08) == 0x08, "RefBase_eb5ad0::refCount08 offset");

class ArchiveBase_eb5ad0
{
public:
    virtual ~ArchiveBase_eb5ad0();

    std::uint8_t unk08[0x178];
};
static_assert(sizeof(ArchiveBase_eb5ad0) == 0x180, "ArchiveBase_eb5ad0 size");

class Archive_eb5ad0 : public ArchiveBase_eb5ad0, public RefBase_eb5ad0
{
public:
    std::uint8_t           unk190[0x10];
    std::uint32_t          count1A0;
    std::uint8_t           unk1A4[0x14];
    Block_eb5ad0*          blocks1B8;
    std::uint8_t           unk1C0[0x20];
    CriticalSection_eb5ad0 cs1E0;
};
static_assert(offsetof(Archive_eb5ad0, count1A0) == 0x1A0, "Archive_eb5ad0::count1A0 offset");
static_assert(offsetof(Archive_eb5ad0, blocks1B8) == 0x1B8, "Archive_eb5ad0::blocks1B8 offset");
static_assert(offsetof(Archive_eb5ad0, cs1E0) == 0x1E0, "Archive_eb5ad0::cs1E0 offset");

class RefPtr_eb5ad0
{
public:
    explicit RefPtr_eb5ad0(Archive_eb5ad0* a_ptr) :
        ptr00(a_ptr)
    {
        if (a_ptr != nullptr) {
            a_ptr->IncRefCount();
        }
    }

    RefPtr_eb5ad0(const RefPtr_eb5ad0& a_other) :
        RefPtr_eb5ad0(a_other.ptr00)
    {}

    ~RefPtr_eb5ad0()
    {
        if (ptr00 != nullptr) {
            ptr00->DecRefCount();
        }
    }

    Archive_eb5ad0* ptr00;
};

extern RefPtr_eb5ad0 g_archives_eb5ad0[2][9];  // 0x33017f0

const char* LookupName_eb5ad0(Archive_eb5ad0* a_archive, std::size_t a_blockIdx, std::uint32_t a_elemIdx);  // 0xeb8db0

bool Functioneb5ad0(std::int32_t a_type, const Entry_eb5ad0* a_entry, char* a_outBuf);  // compared: 0xeb5ad0
