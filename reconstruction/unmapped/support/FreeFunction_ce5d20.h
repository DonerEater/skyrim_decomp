// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionce5d20, FreeNode_ce5d20, Heap_ce5d20, RemoveFreeNode_ce5d20, InsertFreeNode_ce5d20, PtrToAddr_ce5d20, AddrToPtr_ce5d20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" __declspec(dllimport) int __stdcall VirtualFree(void* address, std::size_t size, unsigned long freeType);

struct FreeNode_ce5d20
{
    std::size_t sizeAndFlags;
    std::uint8_t unk08[0x10];
};
static_assert(offsetof(FreeNode_ce5d20, sizeAndFlags) == 0x00, "FreeNode_ce5d20::sizeAndFlags offset");
static_assert(sizeof(FreeNode_ce5d20) == 0x18, "FreeNode_ce5d20 size");

struct Heap_ce5d20
{
    std::uint8_t unk00[0x18];
    std::uintptr_t minCommit18;
    std::uintptr_t curCommit20;
    std::uint8_t unk28[0x08];
    FreeNode_ce5d20* tailFree30;
    std::uint8_t unk38[0x220];
    std::uintptr_t maxCommit258;
    std::uint8_t unk260[0x28];
    std::size_t totalCommitted288;
};
static_assert(offsetof(Heap_ce5d20, minCommit18) == 0x18, "Heap_ce5d20::minCommit18 offset");
static_assert(offsetof(Heap_ce5d20, curCommit20) == 0x20, "Heap_ce5d20::curCommit20 offset");
static_assert(offsetof(Heap_ce5d20, tailFree30) == 0x30, "Heap_ce5d20::tailFree30 offset");
static_assert(offsetof(Heap_ce5d20, maxCommit258) == 0x258, "Heap_ce5d20::maxCommit258 offset");
static_assert(offsetof(Heap_ce5d20, totalCommitted288) == 0x288, "Heap_ce5d20::totalCommitted288 offset");

void RemoveFreeNode_ce5d20(Heap_ce5d20* heap, FreeNode_ce5d20* node, std::size_t size);
void InsertFreeNode_ce5d20(Heap_ce5d20* heap, FreeNode_ce5d20* node, std::size_t size);

/// Convert a pointer to its integer address representation.
static inline std::uintptr_t PtrToAddr_ce5d20(const void* ptr)
{
    std::uintptr_t addr = 0U;
    std::memcpy(&addr, &ptr, sizeof(addr));
    return addr;
}

/// Convert an integer address back to a void pointer.
static inline void* AddrToPtr_ce5d20(std::uintptr_t addr)
{
    void* ptr = nullptr;
    std::memcpy(&ptr, &addr, sizeof(ptr));
    return ptr;
}

/// Decommit trailing 64 KiB pages covered by heap->tailFree30 if it is free and above heap->minCommit18.
void Functionce5d20(Heap_ce5d20* heap);
