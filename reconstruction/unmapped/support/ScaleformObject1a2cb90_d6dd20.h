// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRefCountImplCore: declared in GRefCountImplCore_d6dd20.h
// GMemoryHeap, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScaleformObject1a2cb90, ListLinks1a2cb90, ListLinks1a2cb90::JoinNeighbours, ListLinks1a2cb90::prev, ListLinks1a2cb90::next: GUESS(low) STANDIN
// ListNode1a2cb90, ListNode1a2cb90::Slot00, ListNode1a2cb90::Slot01, ListNode1a2cb90::owner, a_owner, a_arg2: GUESS(low) STANDIN
// NodeList1a2cb90, NodeList1a2cb90::GetRoot, NodeList1a2cb90::root, ScaleformObject1a2cb90::nodes: GUESS(low) STANDIN
// Values1a2cb90, ScaleformObject1a2cb90::values, unk00, unk04, unk08, unk0C, unk10, unk14, a_block, a_blockSize: GUESS(low) STANDIN; offsets and sizes are from the listing
// ScaleformObject1a2cb90 stands for a class whose table has no type information; the name is made up
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscaleform/GMemoryHeap.h"
#include "GRefCountImplCore_d6dd20.h"

void operator delete(void* a_block, std::size_t a_blockSize) noexcept;  // callee at 0x1177a80

class ListNode1a2cb90;
class ScaleformObject1a2cb90;

// The two links of a doubly linked list.
struct ListLinks1a2cb90
{
    void JoinNeighbours();

    ListNode1a2cb90* prev;  // 00
    ListNode1a2cb90* next;  // 08
};

// An entry of the list that ScaleformObject1a2cb90 keeps.
class ListNode1a2cb90 : public ListLinks1a2cb90
{
public:
    virtual void Slot00();
    virtual void Slot01(ScaleformObject1a2cb90* a_owner, std::uint32_t a_arg2);

    ScaleformObject1a2cb90* owner;  // 18
};
static_assert(offsetof(ListNode1a2cb90, owner) == 0x18, "ListNode1a2cb90::owner offset");

// Links the node before this one with the node after it.
inline void ListLinks1a2cb90::JoinNeighbours()
{
    prev->next = next;
    next->prev = prev;
}

// A ring of nodes closed by the links the list itself holds.
class NodeList1a2cb90
{
public:
    // Starts as an empty ring.
    NodeList1a2cb90() { root.next = root.prev = GetRoot(); }

    // Returns the node view of the list's own links, which marks the end of the ring.
    ListNode1a2cb90* GetRoot() { return static_cast<ListNode1a2cb90*>(&root); }

    ListLinks1a2cb90 root;  // 00
};

// The values at the end of the object, with their defaults.
struct Values1a2cb90
{
    // Sets the defaults.
    Values1a2cb90() :
        unk00(0),
        unk04(0.75f),
        unk08(52.0f),
        unk0C(0.5625f),
        unk10(6.4f),
        unk14(0)
    {}

    std::uint32_t unk00;  // 00
    float         unk04;  // 04
    float         unk08;  // 08
    float         unk0C;  // 0C
    float         unk10;  // 10
    std::uint32_t unk14;  // 14
};

class ScaleformObject1a2cb90 : public GRefCountImplCore
{
public:
    ScaleformObject1a2cb90();
    ~ScaleformObject1a2cb90() override;

    static void operator delete(void* a_block) { g_globalHeap->Free(a_block); }

    NodeList1a2cb90 nodes;   // 10
    Values1a2cb90   values;  // 20
};
// Calls every node of the list, then takes the nodes that are still in it out.
// NOTE: original quirk: the first node is tested for null, which a closed ring never has.
inline ScaleformObject1a2cb90::~ScaleformObject1a2cb90()
{
    ListNode1a2cb90* node = nodes.root.next;
    if (node) {
        while (node != nodes.GetRoot()) {
            ListNode1a2cb90* current = node;
            node = node->next;
            current->Slot01(this, 1);
        }
    }

    node = nodes.root.next;
    if (node) {
        while (node != nodes.GetRoot()) {
            ListNode1a2cb90* current = node;
            node = node->next;
            if (current->next && current->prev) {
                current->JoinNeighbours();
            }
            current->prev = nullptr;
            current->next = nullptr;
            current->owner = nullptr;
        }
    }
}

static_assert(sizeof(ScaleformObject1a2cb90) == 0x38, "the size the deleting destructor gives");
