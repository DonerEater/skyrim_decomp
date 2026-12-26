// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_c77740, InnerAllocator_c77740, AllocInfo_c77740, AllocSlot_c77740, AllocMap_c77740, CrossThreadList_c77740, GetCurrentThreadId_c77740, EnterCriticalSection, LeaveCriticalSection: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
__declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
}

struct InnerAllocator_c77740
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void* BufRealloc(void* ptr, std::int32_t oldSize, std::int32_t& reqSize);
};

struct AllocInfo_c77740
{
    std::uint64_t threadId;
    std::int32_t id;
    std::int32_t unk0c;
};
static_assert(sizeof(AllocInfo_c77740) == 0x10, "AllocInfo_c77740 is 0x10 bytes");

struct AllocSlot_c77740
{
    void* key;
    AllocInfo_c77740 info;
};
static_assert(sizeof(AllocSlot_c77740) == 0x18, "AllocSlot_c77740 is 0x18 bytes");

struct AllocMap_c77740
{
    std::uint64_t Find(void* key);
    void RemoveAt(std::uint64_t index);
    void Insert(InnerAllocator_c77740* allocator, void* key, AllocInfo_c77740 info);

    AllocSlot_c77740* slots;
    std::uint64_t unk08;
};

struct CrossThreadList_c77740
{
    void Record(InnerAllocator_c77740* allocator, std::int32_t id, std::int32_t flags);

    std::uint64_t unk00;
};

struct HkpObj_c77740
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void* BufAlloc(std::int32_t& reqSize);
    virtual void Slot04();
    // Reallocates a tracked buffer under the critical section and logs cross-thread reallocs.
    virtual void* BufRealloc(void* ptr, std::int32_t oldSize, std::int32_t& reqSize);

    std::uint8_t criticalSection[0x28];
    InnerAllocator_c77740* innerAllocator;
    std::uint8_t unk38[0x28];
    AllocMap_c77740 allocMap;
    CrossThreadList_c77740 crossThreadList;
};
static_assert(offsetof(HkpObj_c77740, criticalSection) == 0x08, "criticalSection at 0x08");
static_assert(offsetof(HkpObj_c77740, innerAllocator) == 0x30, "innerAllocator at 0x30");
static_assert(offsetof(HkpObj_c77740, allocMap) == 0x60, "allocMap at 0x60");
static_assert(offsetof(HkpObj_c77740, crossThreadList) == 0x70, "crossThreadList at 0x70");

extern std::uint64_t GetCurrentThreadId_c77740();
