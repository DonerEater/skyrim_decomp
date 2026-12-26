// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11ec200, MemMgr11ec200, Heap11ec200, Self11ec200, g_memMgr_11ec200, g_memInitState_11ec200, InitMemMgr11ec200, GetHeap11ec200, Free, min00, max0C, ptr18, ptr20, count28, count2A: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemMgr11ec200;

struct Heap11ec200
{
    // Releases a_ptr back to this heap.
    void Free(void* a_ptr);
};

struct Self11ec200
{
    float min00[3];
    float max0C[3];
    void* ptr18;
    void* ptr20;
    std::uint16_t count28;
    std::uint16_t count2A;
};
static_assert(offsetof(Self11ec200, min00) == 0x00, "Self11ec200::min00 offset");
static_assert(offsetof(Self11ec200, max0C) == 0x0C, "Self11ec200::max0C offset");
static_assert(offsetof(Self11ec200, ptr18) == 0x18, "Self11ec200::ptr18 offset");
static_assert(offsetof(Self11ec200, ptr20) == 0x20, "Self11ec200::ptr20 offset");
static_assert(offsetof(Self11ec200, count28) == 0x28, "Self11ec200::count28 offset");
static_assert(offsetof(Self11ec200, count2A) == 0x2A, "Self11ec200::count2A offset");

// Global heap manager instance.
extern MemMgr11ec200 g_memMgr_11ec200;

// Initialization state word for g_memMgr_11ec200 (2 indicates initialized).
extern std::uint32_t g_memInitState_11ec200;

// Initializes a_mgr and updates *a_state when not yet initialized.
extern void InitMemMgr11ec200(MemMgr11ec200* a_mgr, std::uint32_t* a_state);

// Resolves the heap handle from a_mgr using optional tag a_tag.
extern Heap11ec200* GetHeap11ec200(MemMgr11ec200* a_mgr, void* a_tag);

// Resets bounds on a_self to +/-FLT_MAX and frees and clears both owned buffers ptr18 and ptr20.
void Function11ec200(Self11ec200* a_self);
