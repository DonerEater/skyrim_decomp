// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Form_23b5c0, ExtraList_23b5c0, ExtraNode_23b5c0, Entry_23b5c0, EntryNode_23b5c0, Base_23b5c0, Owner_23b5c0, Changes_23b5c0, Function23b5c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Form_23b5c0 {
    virtual void VSlot00();
    virtual void VSlot01();
    virtual void VSlot02();
    virtual void VSlot03();
    virtual void VSlot04();
    virtual void VSlot05();
    virtual void VSlot06();
    virtual void VSlot07();
    virtual void VSlot08();
    virtual void VSlot09();
    virtual void VSlot10();
    virtual void VSlot11();
    virtual void VSlot12();
    virtual void VSlot13();
    virtual void VSlot14();
    virtual void VSlot15();
    virtual void VSlot16();
    virtual void VSlot17();
    virtual void VSlot18();
    virtual void VSlot19();
    virtual void VSlot20();
    virtual void VSlot21();
    virtual void VSlot22();
    virtual void VSlot23();
    virtual void VSlot24();
    virtual bool IsPlayable();
};

struct ExtraList_23b5c0 {
    bool HasOwner();
    void* GetOwner();
    void SetOwner(void* newOwner);
};

struct ExtraNode_23b5c0 {
    ExtraList_23b5c0* item00;
    ExtraNode_23b5c0* next08;
};
static_assert(offsetof(ExtraNode_23b5c0, next08) == 0x08, "ExtraNode_23b5c0 next08 offset");

struct Entry_23b5c0 {
    void AddOwner(void* newOwner);

    Form_23b5c0* form00;
    ExtraNode_23b5c0* extraLists08;
    std::int32_t countDelta10;
};
static_assert(offsetof(Entry_23b5c0, extraLists08) == 0x08, "Entry_23b5c0 extraLists08 offset");
static_assert(offsetof(Entry_23b5c0, countDelta10) == 0x10, "Entry_23b5c0 countDelta10 offset");

struct EntryNode_23b5c0 {
    Entry_23b5c0* item00;
    EntryNode_23b5c0* next08;
};
static_assert(offsetof(EntryNode_23b5c0, next08) == 0x08, "EntryNode_23b5c0 next08 offset");

struct Base_23b5c0 {
    bool Contains(Form_23b5c0* form);
};

struct Owner_23b5c0 {
    Base_23b5c0* GetBase();
};

struct Changes_23b5c0 {
    Base_23b5c0* GetBase() const
    {
        return owner08 != nullptr ? owner08->GetBase() : nullptr;
    }

    EntryNode_23b5c0* entries00;
    Owner_23b5c0* owner08;
};
static_assert(offsetof(Changes_23b5c0, owner08) == 0x08, "Changes_23b5c0 owner08 offset");

void Function23b5c0(Changes_23b5c0* self, void* newOwner);  // compared: 0x23b5c0
