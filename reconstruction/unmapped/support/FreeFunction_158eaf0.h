// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj158eaf0, Ref158eaf0, RefPtr158eaf0, EntryA158eaf0, EntryB158eaf0, EntryC158eaf0, MemMgrGuard_369ac98, MemMgrInst_369a810, MemMgrEnsure_cde810, MemMgrAlloc_cde250: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern std::uint32_t MemMgrGuard_369ac98;
extern std::uint8_t MemMgrInst_369a810[];
void MemMgrEnsure_cde810(void* a_self, std::uint32_t* a_state);
void* MemMgrAlloc_cde250(void* a_self, std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);

struct Ref158eaf0
{
    std::uint64_t unk00;     // 00
    std::uint32_t refCount;  // 08
};
static_assert(offsetof(Ref158eaf0, refCount) == 0x08, "Ref158eaf0::refCount offset");

class RefPtr158eaf0
{
public:
    // Retains a_ptr on construction if non-null.
    explicit RefPtr158eaf0(Ref158eaf0* a_ptr) : ptr(a_ptr)
    {
        if (ptr) {
            // atomic reference increment across threads
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&ptr->refCount));
        }
    }

    ~RefPtr158eaf0();

    Ref158eaf0* ptr;  // 00
};

struct EntryA158eaf0
{
    static void* operator new[](std::size_t a_size)
    {
        if (MemMgrGuard_369ac98 != 2u) {
            MemMgrEnsure_cde810(MemMgrInst_369a810, &MemMgrGuard_369ac98);
        }
        return MemMgrAlloc_cde250(MemMgrInst_369a810, a_size, 0u, false);
    }

    EntryA158eaf0() : unk00(0), unk04(0), unk08(0) {}

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};
static_assert(sizeof(EntryA158eaf0) == 0x0C, "EntryA158eaf0 size");

struct EntryB158eaf0
{
    static void* operator new[](std::size_t a_size)
    {
        if (MemMgrGuard_369ac98 != 2u) {
            MemMgrEnsure_cde810(MemMgrInst_369a810, &MemMgrGuard_369ac98);
        }
        return MemMgrAlloc_cde250(MemMgrInst_369a810, a_size, 0u, false);
    }

    EntryB158eaf0() : unk00(0), unk04(0), unk08(0) {}

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(EntryB158eaf0) == 0x10, "EntryB158eaf0 size");

struct EntryC158eaf0
{
    static void* operator new[](std::size_t a_size)
    {
        if (MemMgrGuard_369ac98 != 2u) {
            MemMgrEnsure_cde810(MemMgrInst_369a810, &MemMgrGuard_369ac98);
        }
        return MemMgrAlloc_cde250(MemMgrInst_369a810, a_size, 0u, false);
    }

    std::uint16_t unk00[3];  // 00
};
static_assert(sizeof(EntryC158eaf0) == 0x06, "EntryC158eaf0 size");

class Obj158eaf0
{
public:
    Obj158eaf0(Ref158eaf0* a_ref);  // compared: 0x158eaf0

    std::uint64_t unk00;      // 00
    EntryA158eaf0* tableA;    // 08
    EntryB158eaf0* tableB;    // 10
    EntryC158eaf0* tableC;    // 18
    RefPtr158eaf0 ref20;      // 20
};
static_assert(offsetof(Obj158eaf0, tableA) == 0x08, "Obj158eaf0::tableA offset");
static_assert(offsetof(Obj158eaf0, tableB) == 0x10, "Obj158eaf0::tableB offset");
static_assert(offsetof(Obj158eaf0, tableC) == 0x18, "Obj158eaf0::tableC offset");
static_assert(offsetof(Obj158eaf0, ref20) == 0x20, "Obj158eaf0::ref20 offset");
