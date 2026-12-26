// Source exposure: binary-analysis (pinned image listing only; no community headers or sibling sources).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// MemMgr_9c0c40, g_memMgr_9c0c40, g_memInit_9c0c40, InitMemMgr_9c0c40, FreeMem_9c0c40, ReleasePartB_9c0c40, PartA_9c0c40, PartBHandle_9c0c40, Item_9c0c40, SmallArray_9c0c40, Function9c0c40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

/// Opaque global allocator backing SmallArray_9c0c40 heap buffers.
struct MemMgr_9c0c40
{
    std::uint8_t unk00[0x08];
};

extern MemMgr_9c0c40 g_memMgr_9c0c40;
extern std::uint32_t g_memInit_9c0c40;

/// Initializes g_memMgr_9c0c40 when g_memInit_9c0c40 is not yet ready.
extern void InitMemMgr_9c0c40(MemMgr_9c0c40* mgr, std::uint32_t* initState);

/// Releases a heap block allocated from g_memMgr_9c0c40.
extern void FreeMem_9c0c40(MemMgr_9c0c40* mgr, void* block, bool aligned);

/// Releases a handle payload stored inside PartBHandle_9c0c40.
extern void ReleasePartB_9c0c40(void* ptr);

/// 8-byte subobject with out-of-line destruction at offset 0x00 of Item_9c0c40.
struct PartA_9c0c40
{
    ~PartA_9c0c40();

    std::uint64_t value00;
};
static_assert(sizeof(PartA_9c0c40) == 0x08, "PartA_9c0c40 size");

/// Smart handle releasing its pointer via ReleasePartB_9c0c40 on destruction.
struct PartBHandle_9c0c40
{
    ~PartBHandle_9c0c40()
    {
        ReleasePartB_9c0c40(ptr00);
    }

    void* ptr00;
};
static_assert(sizeof(PartBHandle_9c0c40) == 0x08, "PartBHandle_9c0c40 size");

/// 24-byte element composed of PartA_9c0c40 and two PartBHandle_9c0c40 members.
struct Item_9c0c40
{
    PartA_9c0c40 a00;
    PartBHandle_9c0c40 b08;
    PartBHandle_9c0c40 c10;
};
static_assert(offsetof(Item_9c0c40, a00) == 0x00, "Item_9c0c40::a00 offset");
static_assert(offsetof(Item_9c0c40, b08) == 0x08, "Item_9c0c40::b08 offset");
static_assert(offsetof(Item_9c0c40, c10) == 0x10, "Item_9c0c40::c10 offset");
static_assert(sizeof(Item_9c0c40) == 0x18, "Item_9c0c40 size");

/// Small-buffer-optimized array storing one Item_9c0c40 inline or a heap array when count > 1.
struct SmallArray_9c0c40
{
    std::uint32_t count00;
    std::uint32_t capacity04;
    union
    {
        Item_9c0c40 inlineItem08;
        Item_9c0c40* heapItems08;
    };
};
static_assert(offsetof(SmallArray_9c0c40, count00) == 0x00, "SmallArray_9c0c40::count00 offset");
static_assert(offsetof(SmallArray_9c0c40, capacity04) == 0x04, "SmallArray_9c0c40::capacity04 offset");
static_assert(offsetof(SmallArray_9c0c40, inlineItem08) == 0x08, "SmallArray_9c0c40::inlineItem08 offset");

/// Destroys inline or heap-allocated Item_9c0c40 elements, frees heap storage, and zeroes count/capacity.
void Function9c0c40(SmallArray_9c0c40* self);  // compared: 0x9c0c40
