// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: the destructor and the list class follow the merged unit for the deleting twin at 0xfce500 (unmapped/support/BSMultiBoundRoom_fce500); the array class follows the merged bscore/BSTArray.h, with an accessor for its elements.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMultiBoundRoom, BSMultiBoundNode: EXE_RTTI STANDIN; partial views
// BSMultiBoundRoom::~BSMultiBoundRoom, portalList, occluderList, joinedMultiBoundList, lights: CRASHLOGGER_PDB(59818@2026.10.24)
// BSMultiBoundNode::~BSMultiBoundNode, unk08: GUESS(low)
// BSPortal, BSOcclusionShape, BSLight: GUESS(low); element types as in the merged BSMultiBoundRoom_fcdb70.h
// NiTPointerList, NiTListItem, next, element, head, tail: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// previous, count, item, current: GUESS(low)
// JoinedMultiBoundList: GUESS(low) STANDIN; the same list for counted pointers, whose clearing is a function of its own
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase, BSTArrayHeapAllocator::capacity, BSTArrayBase::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Free, GetData, Clear, buffer: GUESS(low)
// The merged headers with this class cannot be included: BSMultiBoundRoom_fce500.h reads its array without an accessor, and BSMultiBoundRoom_fcdb70.h has lists whose destructor is only declared.
#pragma once

#include <cstddef>
#include <cstdint>

class BSPortal;
class BSOcclusionShape;
class BSLight;

// One entry of a pointer list.
template <class T>
class NiTListItem
{
public:
    NiTListItem* next;      // 00
    NiTListItem* previous;  // 08
    T element;              // 10
};
static_assert(sizeof(NiTListItem<BSPortal*>) == 0x18, "NiTListItem size");

// A list of pointers it does not own.
template <class T>
class NiTPointerList
{
public:
    // Deletes the entries that are left; what they point to stays.
    ~NiTPointerList() { Clear(); }

    // Deletes every entry and leaves the list empty.
    void Clear()
    {
        NiTListItem<T>* item = head;
        while (item) {
            NiTListItem<T>* current = item;
            item = item->next;
            current->element = nullptr;
            delete current;
        }
        count = 0;
        head = nullptr;
        tail = nullptr;
    }

    NiTListItem<T>* head;  // 00
    NiTListItem<T>* tail;  // 08
    std::uint32_t count;   // 10
};
static_assert(sizeof(NiTPointerList<BSPortal*>) == 0x18, "NiTPointerList size");

// The list of joined bounds.
class JoinedMultiBoundList
{
public:
    // Empties the list once more before it goes away.
    ~JoinedMultiBoundList() { Clear(); }

    void Clear();  // callee at 0xfce6e0, declared only; presumably lets go of every bound

    void* head;           // 00
    void* tail;           // 08
    std::uint32_t count;  // 10
};
static_assert(sizeof(JoinedMultiBoundList) == 0x18, "JoinedMultiBoundList size");

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30, declared only
    void Free();               // callee at 0xce0ed0, declared only

    // The elements, or null without storage.
    void* GetData() const { return buffer; }

    void* buffer;            // 00
    std::uint32_t capacity;  // 08
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// The element count of an engine array.
class BSTArrayBase
{
public:
    ~BSTArrayBase();  // callee at 0xce0ca0, declared only

    std::uint32_t size;  // 00
};

// An array whose elements need no destructor of their own.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Gives back storage that is still there.
    ~BSTArray() { Clear(); }

    // Gives the storage back and forgets the elements.
    void Clear()
    {
        if (GetData()) {
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(BSTArray<BSLight*>) == 0x18, "BSTArray size");

class BSMultiBoundNode
{
public:
    virtual ~BSMultiBoundNode();  // callee at 0xff2d10, declared only

    std::uint8_t unk08[0x130];  // 08
};
static_assert(sizeof(BSMultiBoundNode) == 0x138, "BSMultiBoundNode size");

class BSMultiBoundRoom : public BSMultiBoundNode
{
public:
    ~BSMultiBoundRoom() override;  // compared: 0xfcdc20

    NiTPointerList<BSPortal*> portalList;            // 138
    NiTPointerList<BSOcclusionShape*> occluderList;  // 150
    JoinedMultiBoundList joinedMultiBoundList;       // 168
    BSTArray<BSLight*> lights;                       // 180
};
static_assert(offsetof(BSMultiBoundRoom, portalList) == 0x138, "portalList offset");
static_assert(offsetof(BSMultiBoundRoom, occluderList) == 0x150, "occluderList offset");
static_assert(offsetof(BSMultiBoundRoom, joinedMultiBoundList) == 0x168, "joinedMultiBoundList offset");
static_assert(offsetof(BSMultiBoundRoom, lights) == 0x180, "lights offset");
static_assert(sizeof(BSMultiBoundRoom) == 0x198, "BSMultiBoundRoom size");
