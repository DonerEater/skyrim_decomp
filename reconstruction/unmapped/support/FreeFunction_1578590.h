// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemoryManager_1578590, Node_1578590, NodePtr_1578590, ListNode_1578590, ListOwner_1578590, g_memMgrGuard_1578590_369ac98, g_memMgr_1578590_369a810, Function1578590: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct MemoryManager_1578590
{
    void  Ensure_cde810(std::uint32_t* a_guard);                                            // callee at 0xcde810
    void* Allocate_cde250(std::size_t a_size, std::uint32_t a_alignment, bool a_alignReq);  // callee at 0xcde250

    std::uint8_t unk00;  // 00
};

extern std::uint32_t         g_memMgrGuard_1578590_369ac98;  // global at 0x369ac98
extern MemoryManager_1578590 g_memMgr_1578590_369a810;       // global at 0x369a810

struct Node_1578590
{
    virtual ~Node_1578590();                // slot 0 (+0x00)
    virtual void          DeleteThis();     // slot 1 (+0x08)
    virtual void          Slot02();         // slot 2 (+0x10)
    virtual Node_1578590* AsNode();         // slot 3 (+0x18)
    virtual void          Slot04();         // slot 4 (+0x20)
    virtual void          Slot05();         // slot 5 (+0x28)
    virtual void          Slot06();         // slot 6 (+0x30)
    virtual Node_1578590* AsGeometry();     // slot 7 (+0x38)

    // Increments the object's atomic reference count.
    void IncRef()
    {
        // Atomically increment the object's reference count.
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&refCount08));
    }

    // Decrements the reference count and deletes this object when it reaches zero.
    void DecRef()
    {
        // Atomically decrement and capture the new reference count.
        std::uint32_t count = static_cast<std::uint32_t>(_InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount08)));
        if (count == 0u) {
            DeleteThis();
        }
    }

    std::int32_t   refCount08;    // 08
    std::uint32_t  unk0C;         // 0C
    std::uint64_t  unk10[33];     // 10
    Node_1578590** children118;   // 118
    std::uint16_t  unk120;        // 120
    std::uint16_t  childCount122; // 122
};
static_assert(offsetof(Node_1578590, refCount08) == 0x08, "Node_1578590::refCount08 offset");
static_assert(offsetof(Node_1578590, children118) == 0x118, "Node_1578590::children118 offset");
static_assert(offsetof(Node_1578590, childCount122) == 0x122, "Node_1578590::childCount122 offset");

struct NodePtr_1578590
{
    // Default-constructs an intrusive pointer.
    NodePtr_1578590() = default;

    // Constructs an intrusive pointer and retains a_ptr when non-null.
    explicit NodePtr_1578590(Node_1578590* a_ptr) : ptr00(a_ptr)
    {
        if (ptr00 != nullptr) {
            ptr00->IncRef();
        }
    }

    // Releases the owned reference when non-null.
    ~NodePtr_1578590()
    {
        if (ptr00 != nullptr) {
            ptr00->DecRef();
        }
    }

    // Replaces the owned reference with a_rhs.ptr00.
    NodePtr_1578590& operator=(const NodePtr_1578590& a_rhs)
    {
        if (ptr00 != a_rhs.ptr00) {
            Node_1578590* const oldPtr = ptr00;
            if (a_rhs.ptr00 != nullptr) {
                a_rhs.ptr00->IncRef();
            }
            ptr00 = a_rhs.ptr00;
            if (oldPtr != nullptr) {
                oldPtr->DecRef();
            }
        }
        return *this;
    }

    Node_1578590* ptr00;  // 00
};
static_assert(sizeof(NodePtr_1578590) == 0x08, "NodePtr_1578590 size");

struct ListNode_1578590
{
    // Allocates a list node from the game memory manager.
    static void* operator new(std::size_t a_size)
    {
        if (g_memMgrGuard_1578590_369ac98 != 2u) {
            g_memMgr_1578590_369a810.Ensure_cde810(&g_memMgrGuard_1578590_369ac98);
        }
        return g_memMgr_1578590_369a810.Allocate_cde250(a_size, 0u, false);
    }

    ListNode_1578590* next00;  // 00
    ListNode_1578590* prev08;  // 08
    NodePtr_1578590   item10;  // 10
};
static_assert(sizeof(ListNode_1578590) == 0x18, "ListNode_1578590 size");

struct ListOwner_1578590
{
    // Appends a_item to the tail of the doubly-linked pointer list.
    void AddTail(const NodePtr_1578590& a_item)
    {
        ListNode_1578590* const node = new ListNode_1578590();
        node->item10 = a_item;
        node->next00 = nullptr;
        node->prev08 = tail20;
        if (tail20 != nullptr) {
            tail20->next00 = node;
        } else {
            head18 = node;
        }
        tail20 = node;
        ++count28;
    }

    std::uint64_t     unk00[3];  // 00
    ListNode_1578590* head18;    // 18
    ListNode_1578590* tail20;    // 20
    std::uint32_t     count28;   // 28
};
static_assert(offsetof(ListOwner_1578590, head18) == 0x18, "ListOwner_1578590::head18 offset");
static_assert(offsetof(ListOwner_1578590, tail20) == 0x20, "ListOwner_1578590::tail20 offset");
static_assert(offsetof(ListOwner_1578590, count28) == 0x28, "ListOwner_1578590::count28 offset");

void Function1578590(ListOwner_1578590* a_self, Node_1578590* a_obj);  // compared: 0x1578590
