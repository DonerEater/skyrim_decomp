// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ItemList, ItemList::items: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// StandardItemData: CRASHLOGGER_PDB(59818@2026.10.24); its constructor is the merged unit unmapped/support/StandardItemData_903e60
// ItemList::Function904df0, ItemList::unk00, ItemList::unk50, StandardItemData::StandardItemData, StandardItemData::unk00, ArrayStorage904df0, ArrayStorage904df0::Slot00, ArrayStorage904df0::Slot01, ArrayStorage904df0::Slot02, HeapStorage904df0, HeapStorage904df0::owner, ItemArray904df0, ItemArray904df0::AddUninitialized, ItemArray904df0::Data, ItemArray904df0::Push, ItemArray904df0::data, ItemArray904df0::capacity, ItemArray904df0::unk0C, ItemArray904df0::size, ItemArray904df0::unk14, ItemArrayGrowth904df0, ContextScope904df0, ContextScope904df0::saved, g_allocContext_tls_0x768, EngineHeap904df0, EngineHeap904df0::Initialize, EngineHeap904df0::Allocate, EngineHeap904df0::unk00, g_memoryManager369a810, g_memoryManagerState369ac98, kInitialized904df0, kInterfaceContext904df0, kNoIndex904df0, a_view, a_entry, a_id, a_item, a_owner, a_context, a_storage, a_capacity, a_itemSize, a_size, a_state, a_alignment, a_aligned: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The current allocation context of the running thread.
extern __declspec(thread) std::uint32_t g_allocContext_tls_0x768;

constexpr std::uint32_t kInterfaceContext904df0 = 0x46;

// Sets the thread's allocation context for the length of a scope.
class ContextScope904df0
{
public:
    explicit ContextScope904df0(std::uint32_t a_context) : saved(g_allocContext_tls_0x768)
    {
        g_allocContext_tls_0x768 = a_context;
    }
    ~ContextScope904df0() { g_allocContext_tls_0x768 = saved; }

    std::uint32_t saved;  // 00
};

// The engine heap. Its members are not used here.
class EngineHeap904df0
{
public:
    void Initialize(std::uint32_t* a_state);                                      // callee at 0xcde810
    void* Allocate(std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);  // callee at 0xcde250

    std::uint8_t unk00;  // 00
};

extern EngineHeap904df0 g_memoryManager369a810;       // rva: 0x369a810
extern std::uint32_t    g_memoryManagerState369ac98;  // rva: 0x369ac98

constexpr std::uint32_t kInitialized904df0 = 2;

// The merged header unmapped/support/StandardItemData_903e60.h has the members of the class, but no heap for its new expressions.
class StandardItemData
{
public:
    StandardItemData(void** a_view, void* a_entry, const std::uint32_t& a_id);  // compared callee: 0x903e60

    // The engine heap. The specification is throw() because the function tests the result before it constructs.
    static void* operator new(std::size_t a_size) throw()
    {
        if (g_memoryManagerState369ac98 != kInitialized904df0) {
            g_memoryManager369a810.Initialize(&g_memoryManagerState369ac98);
        }
        return g_memoryManager369a810.Allocate(a_size, 0, false);
    }

    std::uint64_t unk00[8];  // 00
};
static_assert(sizeof(StandardItemData) == 0x40, "the size the allocation asks for");

struct ItemArray904df0;

// Tells the growth step of an array how to reach the array's storage.
class ArrayStorage904df0
{
public:
    virtual bool Slot00();                // 00
    virtual bool Slot01();                // 01
    virtual void Slot02();                // 02
    virtual ~ArrayStorage904df0() {}  // 03
};

class HeapStorage904df0 : public ArrayStorage904df0
{
public:
    explicit HeapStorage904df0(ItemArray904df0* a_owner) : owner(a_owner) {}
    bool Slot00() override;
    bool Slot01() override;
    void Slot02() override;

    ItemArray904df0* owner;  // 08
};

constexpr std::uint32_t kNoIndex904df0 = 0xFFFFFFFF;

// The count of an array and the growth step all arrays share.
class ItemArrayGrowth904df0
{
public:
    std::uint32_t AddUninitialized(const ArrayStorage904df0& a_storage, std::uint32_t a_capacity, std::uint32_t a_itemSize);  // callee at 0xce0a20

    std::uint32_t size;  // 00
};

struct ItemArray904df0
{
    StandardItemData** Data() { return data; }

    void Push(StandardItemData* const& a_item)
    {
        const std::uint32_t index = count.AddUninitialized(HeapStorage904df0(this), capacity, sizeof(StandardItemData*));
        if (index != kNoIndex904df0) {
            Data()[index] = a_item;
        }
    }

    StandardItemData**    data;      // 00
    std::uint32_t         capacity;  // 08
    std::uint32_t         unk0C;     // 0C
    ItemArrayGrowth904df0 count;     // 10
    std::uint32_t         unk14;     // 14
};
static_assert(sizeof(ItemArray904df0) == 0x18, "ItemArray904df0 size");

// The merged header skyrim/interface/ItemList_905930.h declares the class too, without the item array.
class ItemList
{
public:
    StandardItemData* Function904df0(void* a_entry, const std::uint32_t& a_id);  // compared: 0x904df0

    void*           unk00[7];  // 00
    ItemArray904df0 items;     // 38
    std::uint64_t   unk50;     // 50
};
static_assert(offsetof(ItemList, items) == 0x38, "ItemList::items offset");
static_assert(sizeof(ItemList) == 0x58, "ItemList size");
