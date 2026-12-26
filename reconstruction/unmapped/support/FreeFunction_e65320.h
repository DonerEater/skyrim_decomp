// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione65320, MemoryHeap_e65320, g_globalHeap_e65320, SlotOwner_e65320, SlotRef_e65320, HeapBuffer_e65320, SubObj_e65320, Member68_e65320, Item_e65320: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Heap interface supporting memory deallocation at virtual slot 0x60.
struct MemoryHeap_e65320 {
    virtual void Vfn00();  // 0x00
    virtual void Vfn08();  // 0x08
    virtual void Vfn10();  // 0x10
    virtual void Vfn18();  // 0x18
    virtual void Vfn20();  // 0x20
    virtual void Vfn28();  // 0x28
    virtual void Vfn30();  // 0x30
    virtual void Vfn38();  // 0x38
    virtual void Vfn40();  // 0x40
    virtual void Vfn48();  // 0x48
    virtual void Vfn50();  // 0x50
    virtual void Vfn58();  // 0x58
    virtual void Free(void* block);  // 0x60
};

extern MemoryHeap_e65320* g_globalHeap_e65320;  // 0x3275ae0

struct SlotRef_e65320;

// Owner interface notified when a slot reference is cleared.
struct SlotOwner_e65320 {
    virtual void Vfn00();  // 0x00
    virtual void Vfn08();  // 0x08
    virtual void Vfn10();  // 0x10
    virtual void Vfn18();  // 0x18
    virtual void Vfn20();  // 0x20
    virtual void Vfn28();  // 0x28
    virtual void Vfn30();  // 0x30
    virtual void Vfn38();  // 0x38
    virtual void Vfn40();  // 0x40
    virtual void Vfn48();  // 0x48
    virtual void Vfn50();  // 0x50
    virtual void Vfn58();  // 0x58
    virtual void Vfn60();  // 0x60
    virtual void Vfn68();  // 0x68
    virtual void Vfn70();  // 0x70
    virtual void Vfn78();  // 0x78
    virtual void Vfn80();  // 0x80
    virtual void Vfn88();  // 0x88
    virtual void Vfn90();  // 0x90
    virtual void Vfn98();  // 0x98
    virtual void VfnA0();  // 0xA0
    virtual void VfnA8();  // 0xA8
    virtual void VfnB0();  // 0xB0
    virtual void VfnB8();  // 0xB8
    virtual void VfnC0();  // 0xC0
    virtual void VfnC8();  // 0xC8
    virtual void VfnD0();  // 0xD0
    virtual void VfnD8();  // 0xD8
    virtual void VfnE0();  // 0xE0
    virtual void ReleaseSlot(SlotRef_e65320* slot, std::uint32_t kind);  // 0xE8
};

// Tracked slot reference pair cleared through its owner interface.
struct SlotRef_e65320 {
    void Clear(std::uint32_t kind)
    {
        if (owner != nullptr) {
            owner->ReleaseSlot(this, kind);
        }
        owner = nullptr;
        entry = nullptr;
    }

    SlotOwner_e65320* owner;  // 0x00
    void* entry;  // 0x08
};

// Heap-owned buffer pointer freed through the global heap on destruction.
struct HeapBuffer_e65320 {
    ~HeapBuffer_e65320()
    {
        g_globalHeap_e65320->Free(data);
    }

    void* data;  // 0x00
};

// Owned heap subobject holding a buffer and a tracked slot reference.
struct SubObj_e65320 {
    static void operator delete(void* ptr)
    {
        g_globalHeap_e65320->Free(ptr);
    }

    ~SubObj_e65320()
    {
        slot30.Clear(2);
    }

    std::uint8_t unk00[0x18];
    HeapBuffer_e65320 buf18;  // 0x18
    std::uint8_t unk20[0x10];
    SlotRef_e65320 slot30;  // 0x30
};

// Member subobject destroyed via an out-of-line destructor at 0xe86b10.
struct Member68_e65320 {
    ~Member68_e65320();  // callee: 0xe86b10

    void* data;  // 0x00
    std::uint64_t unk08;  // 0x08
    std::uint64_t unk10;  // 0x10
    std::uint64_t unk18;  // 0x18
};
static_assert(sizeof(Member68_e65320) == 0x20, "Member68_e65320 size");

// Array element destroyed in reverse order by Functione65320.
struct Item_e65320 {
    ~Item_e65320()
    {
        slot88.Clear(1);
        slot20.Clear(1);
        delete sub48;
    }

    std::uint8_t unk00[8];
    HeapBuffer_e65320 buf08;  // 0x08
    std::uint8_t unk10[0x10];
    SlotRef_e65320 slot20;  // 0x20
    HeapBuffer_e65320 buf30;  // 0x30
    std::uint8_t unk38[0x10];
    SubObj_e65320* sub48;  // 0x48
    std::uint8_t unk50[0x18];
    Member68_e65320 member68;  // 0x68
    SlotRef_e65320 slot88;  // 0x88
};
static_assert(sizeof(Item_e65320) == 0x98, "Item_e65320 size");

void Functione65320(Item_e65320* items, std::size_t count);  // compared: 0xe65320
