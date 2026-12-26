// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// RefObj_2d1b00, SmartPtr_2d1b00, Node_2d1b00, List_2d1b00, Base_2d1b00, Derived_2d1b00, DeallocateNode_2d1b00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/MemoryManager.h"

struct RefObj_2d1b00
{
    virtual void VFunc00();
    virtual void DeleteThis();

    inline void DecRefCount()
    {
        // Decrement the shared reference count atomically before deleting.
        long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long refCount;
};
static_assert(offsetof(RefObj_2d1b00, refCount) == 0x08, "RefObj_2d1b00::refCount");

struct SmartPtr_2d1b00
{
    RefObj_2d1b00* ptr;

    inline ~SmartPtr_2d1b00()
    {
        if (ptr != nullptr) {
            ptr->DecRefCount();
        }
    }
};

struct Node_2d1b00
{
    Node_2d1b00*    next;
    Node_2d1b00*    prev;
    SmartPtr_2d1b00 item;
};
static_assert(offsetof(Node_2d1b00, prev) == 0x08, "Node_2d1b00::prev");
static_assert(offsetof(Node_2d1b00, item) == 0x10, "Node_2d1b00::item");

inline void DeallocateNode_2d1b00(Node_2d1b00* a_node);

inline void DeallocateNode_2d1b00(Node_2d1b00* a_node)
{
    MemoryManager::Instance().Deallocate(a_node, false);
}

struct List_2d1b00
{
    Node_2d1b00* sentinel;

    inline void Clear()
    {
        if (sentinel != nullptr) {
            Node_2d1b00* node = sentinel->next;
            while (node != sentinel) {
                Node_2d1b00* next = node->next;
                node->~Node_2d1b00();
                DeallocateNode_2d1b00(node);
                node = next;
            }
            sentinel->prev = sentinel;
            sentinel->next = sentinel;
        }
    }

    inline ~List_2d1b00()
    {
        Clear();
        if (sentinel != nullptr) {
            DeallocateNode_2d1b00(sentinel);
            sentinel = nullptr;
        }
    }
};

struct Base_2d1b00
{
    virtual ~Base_2d1b00() {}

    std::uint64_t field08;
};
static_assert(sizeof(Base_2d1b00) == 0x10, "Base_2d1b00 size");

struct Derived_2d1b00
{
    ~Derived_2d1b00();  // compared: 0x2d1b00

    Base_2d1b00 base00;
    List_2d1b00 list10;
};
static_assert(offsetof(Derived_2d1b00, list10) == 0x10, "Derived_2d1b00::list10");
