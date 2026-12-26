// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; community declarations; CrashLogger PDB names, also through hkbModifierGenerator_b03a80.h; through hkBool.h, momusdigital sibling declarations).
// Code origin: written from the pinned image listing; the owning array and the table with its deallocation follow hkbStateMachine_af1980 (reconstruction/bshavok/hkbStateMachine_af1980.h) in open pull request 4577 at 5a0fb00bf7 (contrib/batch-69, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBehaviorGraph_acc7e0: EXE_RTTI STANDIN; a view of hkbBehaviorGraph up to its table of clones; the merged views keep the members that are released here as unknown bytes or leave them out
// hkbBehaviorGraph_acc7e0::GlobalTransitionData: EXE_RTTI STANDIN; the class of the table that its destructor stores
// activeNodes, activeNodeTemplateToIndexMap, activeNodesChildrenIndices, globalTransitionData, eventIdMap, attributeIdMap, variableIdMap, characterPropertyIdMap, variableValueSet, nodeTemplateToCloneMap, nodeCloneToTemplateMap: OBSERVED; names and offsets from the image's reflection data
// Functionad1460: GUESS(low); a placeholder, CrashLogger gives only an old-build address for it
// hkReferencedObject_acc7e0: EXE_RTTI STANDIN; hkReferencedObject with its destructor inline; the merged hkReferencedObject_aa26b0.h declares it out of line, and hkReferencedObjectInlineView.h brings an hkMemoryAllocator that clashes with the one under hkArrayUtil.h
// hkReferencedObject::memSizeAndFlags, hkReferencedObject::referenceCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HeapObject_acc7e0, OwnedArray_acc7e0, PointerTable_acc7e0, PointerMap_acc7e0: GUESS(low) STANDIN; the arrays and tables that a graph makes on the heap
// Iterator, GetFirst, GetNext, IsValid, GetValue, GetKey, FindUsed, kEmptyKey, DestroyElements, a_elements, a_count, a_iterator, a_index, a_block, a_numBytes: GUESS(low)
// NodeInfo_acc7e0, TransitionRecord_acc7e0: GUESS(low) STANDIN; element types of which only the size and the released members are known
// hkMemoryRouter, allocator58, g_hkMemoryRouterTlsSlot, TlsGetValue, router: GUESS(low) STANDIN; declared again because the merged views, such as those in hkReferencedObjectInlineView.h, hkbNode.h and CinfoTransform.h, bring classes that clash with the ones under hkbModifierGenerator_b03a80.h
// Functionaa66b0, a_table, a_allocator: GUESS(low); declared again because the merged FreeFunction_aa66b0.h brings another view of hkMemoryAllocator
// unk00, unk0C, unk10, unk18, unk20, unk28, unk30, unk40, unk48, unk50, index, it, bytes: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbModifierGenerator_b03a80.h"
#include "../unmapped/support/Objaa6680.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

// A partial view: only the heap allocator is reached here.
struct hkMemoryRouter
{
    std::uint8_t       unk00[0x58];  // 00
    hkMemoryAllocator* allocator58;  // 58
};
static_assert(offsetof(hkMemoryRouter, allocator58) == 0x58, "hkMemoryRouter::allocator58 offset");

extern std::uint32_t g_hkMemoryRouterTlsSlot;  // 0x325a844

// Empties a table and gives its slots back.
void Functionaa66b0(Objaa6680& a_table, hkMemoryAllocator& a_allocator);  // callee at 0xaa66b0

// Something small whose own storage comes from the heap of the calling thread's memory router.
struct HeapObject_acc7e0
{
    // Gives the storage back to that heap.
    static void operator delete(void* a_block, std::size_t a_numBytes)
    {
        auto* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
        router->allocator58->BlockFree(a_block, static_cast<int>(a_numBytes));
    }
};

// An array that destroys its elements, last one first, and frees storage that it owns.
template <class T>
struct OwnedArray_acc7e0 : public hkArray<T>, public HeapObject_acc7e0
{
    // Destroys a_count elements, last one first.
    static void DestroyElements(T* a_elements, std::int32_t a_count)
    {
        for (std::int32_t index = a_count - 1; index >= 0; --index) {
            a_elements[index].~T();
        }
    }

    // Destroys the elements, then frees the storage unless it belongs to someone else.
    ~OwnedArray_acc7e0()
    {
        DestroyElements(this->_data, this->_size);
        this->_size = 0;
        if (this->_capacityAndFlags >= 0) {
            const std::int32_t bytes = (this->_capacityAndFlags & hkArrayUtil::kCapacityMask) * static_cast<std::int32_t>(sizeof(T));
            hkContainerHeapAllocator::getAllocator().BufFree(this->_data, bytes);
        }
        this->_data = nullptr;
        this->_capacityAndFlags = static_cast<std::int32_t>(0x80000000);
    }
};
static_assert(sizeof(OwnedArray_acc7e0<std::int32_t>) == 0x10, "OwnedArray_acc7e0 size");

// The table under a map, whose own destructor is out of line.
class PointerTable_acc7e0 : public Objaa6680
{
public:
    ~PointerTable_acc7e0();  // callee at 0xaa6510
};

// A table from one pointer to another. The empty slots are skipped when it is walked.
template <class Key, class Value>
class PointerMap_acc7e0 : public PointerTable_acc7e0, public HeapObject_acc7e0
{
public:
    // The place of a slot, as wide as a pointer.
    using Iterator = std::int64_t;

    static constexpr std::uint64_t kEmptyKey = 0xFFFFFFFFFFFFFFFF;

    // Gives the slots back.
    ~PointerMap_acc7e0() { Functionaa66b0(*this, hkContainerHeapAllocator::getAllocator()); }

    // The first slot in use.
    Iterator GetFirst() const { return FindUsed(0); }
    // The next slot in use after the given one.
    Iterator GetNext(Iterator a_iterator) const { return FindUsed(static_cast<std::int32_t>(a_iterator) + 1); }
    // False once the walk has passed the last slot.
    bool IsValid(Iterator a_iterator) const { return static_cast<std::int32_t>(a_iterator) <= mask; }

    // The key of a slot. The table keeps it as a number.
    Key* GetKey(Iterator a_iterator) const { return reinterpret_cast<Key*>(entries[static_cast<std::int32_t>(a_iterator)].key); }
    // The value of a slot. The table keeps it as a number.
    Value* GetValue(Iterator a_iterator) const { return reinterpret_cast<Value*>(entries[static_cast<std::int32_t>(a_iterator)].value); }

private:
    // Goes on from a slot until one is in use or the table ends.
    Iterator FindUsed(std::int32_t a_index) const
    {
        for (; a_index <= mask; ++a_index) {
            if (entries[a_index].key != kEmptyKey) {
                break;
            }
        }
        return a_index;
    }
};
static_assert(sizeof(PointerMap_acc7e0<void, void>) == 0x10, "PointerMap_acc7e0 size");

// A counted object whose destructor leaves nothing to do.
class hkReferencedObject_acc7e0 : public hkBaseObject
{
public:
    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
    std::uint32_t unk0C;            // 0C
};
static_assert(sizeof(hkReferencedObject_acc7e0) == 0x10, "hkReferencedObject_acc7e0 size");

// What a graph keeps for one active node; only its size is known here.
struct NodeInfo_acc7e0
{
    std::uint64_t unk00[18];  // 00
};
static_assert(sizeof(NodeInfo_acc7e0) == 0x90, "NodeInfo_acc7e0 size");

// The root node of a behaviour, with the tables it builds while it is active.
class hkbBehaviorGraph_acc7e0 : public hkbNode_b03a80
{
public:
    // Presumably what a graph works out about the transitions that can start from any state.
    class GlobalTransitionData : public hkReferencedObject_acc7e0
    {
    public:
        // An element of the first array. It does not release its table and its list itself.
        struct TransitionRecord_acc7e0
        {
            std::uint64_t                    unk00[3];  // 00
            PointerMap_acc7e0<void, void>*   unk18;     // 18
            OwnedArray_acc7e0<std::int32_t>* unk20;     // 20
            std::uint64_t                    unk28;     // 28
        };
        static_assert(sizeof(TransitionRecord_acc7e0) == 0x30, "TransitionRecord_acc7e0 size");

        ~GlobalTransitionData() override;  // compared: 0xacc7e0

        OwnedArray_acc7e0<TransitionRecord_acc7e0>               unk10;  // 10
        OwnedArray_acc7e0<std::int32_t>                          unk20;  // 20
        PointerMap_acc7e0<void, void>                            unk30;  // 30
        PointerMap_acc7e0<void, OwnedArray_acc7e0<std::int32_t>> unk40;  // 40
        PointerMap_acc7e0<void, void>                            unk50;  // 50
    };

    void Functionad1460();  // compared: 0xad1460

    std::uint64_t                                unk48[10];                     // 48
    OwnedArray_acc7e0<NodeInfo_acc7e0>*          activeNodes;                   // 98
    PointerMap_acc7e0<void, void>*               activeNodeTemplateToIndexMap;  // A0
    OwnedArray_acc7e0<std::int32_t>*             activeNodesChildrenIndices;    // A8
    GlobalTransitionData*                        globalTransitionData;          // B0
    void*                                        eventIdMap;                    // B8
    void*                                        attributeIdMap;                // C0
    void*                                        variableIdMap;                 // C8
    void*                                        characterPropertyIdMap;        // D0
    void*                                        variableValueSet;              // D8
    PointerMap_acc7e0<void, hkReferencedObject>* nodeTemplateToCloneMap;        // E0
    PointerMap_acc7e0<void, void>*               nodeCloneToTemplateMap;        // E8
};
static_assert(offsetof(hkbBehaviorGraph_acc7e0, activeNodes) == 0x98, "activeNodes offset");
static_assert(offsetof(hkbBehaviorGraph_acc7e0, nodeTemplateToCloneMap) == 0xE0, "nodeTemplateToCloneMap offset");
static_assert(offsetof(hkbBehaviorGraph_acc7e0, nodeCloneToTemplateMap) == 0xE8, "nodeCloneToTemplateMap offset");
static_assert(offsetof(hkbBehaviorGraph_acc7e0::GlobalTransitionData, unk10) == 0x10, "GlobalTransitionData::unk10 offset");
static_assert(offsetof(hkbBehaviorGraph_acc7e0::GlobalTransitionData, unk40) == 0x40, "GlobalTransitionData::unk40 offset");
static_assert(sizeof(hkbBehaviorGraph_acc7e0::GlobalTransitionData) == 0x60, "GlobalTransitionData size");
