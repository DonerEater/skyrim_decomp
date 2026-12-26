// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemoryManager_ff3d10, Entry_ff3d10, Map_ff3d10, ExtraDataBase_ff3d10, ExtraMap_ff3d10, Node_ff3d10, g_key_ff3d10, g_sentinel_ff3d10, g_memInit_ff3d10, g_memMgr_ff3d10, Functionff3d10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemoryManager_ff3d10;
struct Node_ff3d10;

extern std::uint64_t g_key_ff3d10;
extern std::uint32_t g_sentinel_ff3d10;
extern std::uint32_t g_memInit_ff3d10;
extern MemoryManager_ff3d10 g_memMgr_ff3d10;

struct MemoryManager_ff3d10 {
    void Init_cde810(std::uint32_t* initState);
    void* Alloc_cde250(std::size_t size, std::uint32_t align, bool aligned);
    void Free_cde6a0(void* ptr, bool aligned);

    static MemoryManager_ff3d10* GetSingleton()
    {
        if (g_memInit_ff3d10 != 2u) {
            g_memMgr_ff3d10.Init_cde810(&g_memInit_ff3d10);
        }
        return &g_memMgr_ff3d10;
    }

    std::uint64_t unk00;
};

struct Entry_ff3d10 {
    void Destroy_f00b30(std::uint64_t* val);
    void ReleaseKey_eb1100();

    std::uint64_t key00;
    std::uint64_t val08;
    Entry_ff3d10* next10;
};
static_assert(sizeof(Entry_ff3d10) == 0x18, "Entry_ff3d10 size");

struct Map_ff3d10 {
    Map_ff3d10()
        : cap0C(0u), free10(0u), unk14(0u), sentinel18(&g_sentinel_ff3d10), entries28(nullptr)
    {
    }

    ~Map_ff3d10();

    std::uint8_t unk00[0x0C];
    std::uint32_t cap0C;
    std::uint32_t free10;
    std::uint32_t unk14;
    void* sentinel18;
    std::uint64_t unk20;
    Entry_ff3d10* entries28;
};
static_assert(sizeof(Map_ff3d10) == 0x30, "Map_ff3d10 size");
static_assert(offsetof(Map_ff3d10, cap0C) == 0x0C, "cap0C offset");
static_assert(offsetof(Map_ff3d10, sentinel18) == 0x18, "sentinel18 offset");
static_assert(offsetof(Map_ff3d10, entries28) == 0x28, "entries28 offset");

inline void* operator new(std::size_t size)
{
    return MemoryManager_ff3d10::GetSingleton()->Alloc_cde250(size, 0u, false);
}

inline void operator delete(void* ptr)
{
    MemoryManager_ff3d10::GetSingleton()->Free_cde6a0(ptr, false);
}

struct ExtraDataBase_ff3d10 {
    explicit ExtraDataBase_ff3d10(const std::uint64_t* key);
    virtual ~ExtraDataBase_ff3d10();

    std::uint64_t unk08;
    std::uint64_t unk10;
};
static_assert(sizeof(ExtraDataBase_ff3d10) == 0x18, "ExtraDataBase_ff3d10 size");

struct ExtraMap_ff3d10 : ExtraDataBase_ff3d10 {
    explicit ExtraMap_ff3d10(Node_ff3d10* node);
    ~ExtraMap_ff3d10() override;

    Map_ff3d10 map18;
};
static_assert(sizeof(ExtraMap_ff3d10) == 0x48, "ExtraMap_ff3d10 size");
static_assert(offsetof(ExtraMap_ff3d10, map18) == 0x18, "map18 offset");

struct Node_ff3d10 {
    ExtraMap_ff3d10* FindExtraData_eeae90(const std::uint64_t* key);
    void AddExtraData_eeac90(const std::uint64_t* key, ExtraDataBase_ff3d10* data);
    void Populate_ff3ea0(Map_ff3d10** mapPtr);

    std::uint64_t unk00;
};

inline ExtraMap_ff3d10::ExtraMap_ff3d10(Node_ff3d10* node)
    : ExtraDataBase_ff3d10(&g_key_ff3d10), map18()
{
    Map_ff3d10* mapPtr = &map18;
    node->Populate_ff3ea0(&mapPtr);
}

void Functionff3d10(Node_ff3d10* self);  // compared: 0xff3d10
