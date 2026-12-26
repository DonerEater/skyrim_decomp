// Source exposure: mixed (community declarations; permitted sibling game code through the merged type-name accessors; the pinned image listing).
// Code origin: adapted (BSTSmallArrayHeapAllocator::GetData and BSTSmallArray::~BSTSmallArray); the class declarations and the constructors are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTSmallArrayHeapAllocator::GetData, from the inline accessor CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:190 (MIT), and BSTSmallArray::~BSTSmallArray, both as in the merged bscore/BSTSmallArray_19aa30.h.
// BSFixedString: from bscore/BSFixedString.h, labelled there
// BSTArrayBase, BSTSmallArrayHeapAllocator, BSTSmallArray, size, capacity, local, heap, push_back: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged bscore/BSTSmallArray_19aa30.h lacks the constructors and the append functions
// BSTSingletonExplicit: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community declaration is empty, the merged skyrim_shared/pathfinding/BSPathing.h has a class that is not a template, so the template is declared again here
// BSTSingletonExplicit::BSTSingletonExplicit, BSTSingletonExplicit::~BSTSingletonExplicit: GUESS(low)
// IAllocatorFunctor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named here
// BSTSmallArrayHeapAllocator::kLocal, GetData, Free, InlineBytes, T, Count, count, i, item, a_value, a_index, ReserveSlotce0a20, a_allocator, a_capacity, a_itemSize, Append, instance: GUESS(low)
// Obj79b960, Obj79bc00, TypeLists79b960, interfaceTypes, agentTypes: STANDIN GUESS(low); the image names neither the classes nor the members
// ClassTypeLeaf7a2b00, ClassTypeLeaf7a56f0, ClassTypeLeaf7a78d0, ClassTypeLeaf7aad00, ClassTypeLeaf11ca860, ClassTypeLeaf11cd050, ClassTypeLeaf11d34e0, ClassTypeLeaf121b970, ClassTypeLeaf121c660, ClassTypeLeaf121dc80, ClassTypeLeaf1221240, ClassTypeLeaf1222350, ClassTypeLeaf1223840, ClassTypeLeaf1224a00, ClassTypeLeaf1227650, ClassTypeLeaf1227ff0, ClassTypeLeaf122af40, ClassTypeLeaf122b5e0, ClassTypeLeaf122bed0, ClassTypeLeaf122c1e0, ClassTypeLeaf122c550, ClassTypeLeaf122cac0, ClassTypeLeaf122cf50, ClassTypeLeaf122d670, ClassTypeLeaf122f680, ClassTypeLeaf1230c40, ClassTypeLeaf1233270, ClassTypeLeaf12340c0: STANDIN GUESS(low); placeholder owners of the type-name accessors, named as in the merged units under unmapped/leaves; declared again because each of those headers declares a BSFixedString of its own, so they cannot be included together
// MovementHandlerAgentPlayerControls, MovementHandlerAgentSprintActionTrigger, MovementHandlerAgentStairsHelper, MovementPlannerAgentHorseControlsLoadScrapper, MovementPlannerAgentKeepOffsetLoadScrapper, MovementPlannerAgentWarp, MovementTweenerAgentNodeFollower: STANDIN SIBLING(fo4-private@1b765c70, author-permission); only the type-name accessor is declared, again because the merged headers of these classes declare a BSFixedString of their own
// QClassType, QClassAgentType: SIBLING(fo4-private@1b765c70, author-permission); named as in the merged units of these accessors
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"

// The element count of an engine array.
class BSTArrayBase
{
public:
    class IAllocatorFunctor;

    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    // Makes room for one more item and returns its index.
    std::uint32_t ReserveSlotce0a20(const IAllocatorFunctor& a_allocator, std::uint32_t a_capacity, std::uint32_t a_itemSize);

    std::uint32_t size;  // 00
};

// The storage of a small array: inline elements, or a heap block once they no longer fit.
template <std::size_t InlineBytes>
class BSTSmallArrayHeapAllocator
{
public:
    static constexpr std::uint32_t kLocal = 0x80000000;  // the sign bit of capacity, set while the elements are stored inline

    // Starts with the inline storage.
    BSTSmallArrayHeapAllocator() :
        capacity(static_cast<std::int32_t>(kLocal))
    {
    }

    void Free();  // callee at 0xce2900

    // The elements for changing them: in the heap block unless the capacity is negative.
    void* GetData() { return capacity >= 0 ? heap : static_cast<void*>(local); }

    // The elements for reading them: stored inline while the flag is set.
    const void* GetData() const { return (capacity & kLocal) ? static_cast<const void*>(local) : heap; }

    std::int32_t capacity;  // 00; negative while the elements are stored inline
    union
    {
        void*        heap;
        std::uint8_t local[InlineBytes];
    };  // 08
};

// A small array whose elements have destructors. Count elements fit inline.
template <class T, std::size_t Count>
class BSTSmallArray : public BSTSmallArrayHeapAllocator<sizeof(T) * Count>, public BSTArrayBase
{
public:
    // Destroys the elements in order, then gives the storage back.
    ~BSTSmallArray()
    {
        T* item = static_cast<T*>(this->GetData());
        if (item != nullptr) {
            const std::uint32_t count = size;
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~T();
                ++item;
            }
            this->Free();
            size = 0;
        }
    }

    std::uint32_t push_back(const T& a_value);  // callee at 0x7a2220 for 8 strings, 0x7a2190 for 32
    std::uint32_t Append(const T& a_value);     // callee at 0x7a2010 for 8 type entries, 0x7a20d0 for 32

    // The element at an index.
    const T& operator[](std::uint32_t a_index) const { return static_cast<const T*>(this->GetData())[a_index]; }
};
static_assert(sizeof(BSTSmallArray<BSFixedString, 8>) == 0x50, "size of the array with 8 inline strings");
static_assert(sizeof(BSTSmallArray<BSFixedString, 32>) == 0x110, "size of the array with 32 inline strings");

// Keeps the address of the one object of a class.
template <class T>
struct BSTSingletonExplicit
{
    // Records the object this base belongs to.
    BSTSingletonExplicit() { instance = static_cast<T*>(this); }
    ~BSTSingletonExplicit();

    static T* instance;
};

// The type names of the movement interfaces and of the movement agents that go together. That the first list holds interfaces
// and the second agents is a guess from the merged accessors.
class TypeLists79b960
{
public:
    BSTSmallArray<BSFixedString, 8>  interfaceTypes;  // 00
    BSTSmallArray<BSFixedString, 32> agentTypes;      // 50
};
static_assert(offsetof(TypeLists79b960, agentTypes) == 0x50, "TypeLists79b960::agentTypes offset");
static_assert(sizeof(TypeLists79b960) == 0x160, "TypeLists79b960 size");

class Obj79b960 : public TypeLists79b960, public BSTSingletonExplicit<Obj79b960>
{
public:
    Obj79b960();
};
static_assert(sizeof(Obj79b960) == 0x160, "Obj79b960 size");

class Obj79bc00 : public TypeLists79b960, public BSTSingletonExplicit<Obj79bc00>
{
public:
    Obj79bc00();
};
static_assert(sizeof(Obj79bc00) == 0x160, "Obj79bc00 size");

// The accessors of the type names; the merged units compare them.
class ClassTypeLeaf7a2b00 { public: static const BSFixedString& QClassType(); };  // callee at 0x7a2b00
class ClassTypeLeaf7a56f0 { public: static const BSFixedString& QClassType(); };  // callee at 0x7a56f0
class ClassTypeLeaf7a78d0 { public: static const BSFixedString& QClassType(); };  // callee at 0x7a78d0
class ClassTypeLeaf7aad00 { public: static const BSFixedString& QClassType(); };  // callee at 0x7aad00
class ClassTypeLeaf11ca860 { public: static const BSFixedString& QClassType(); };  // callee at 0x11ca860
class ClassTypeLeaf11cd050 { public: static const BSFixedString& QClassType(); };  // callee at 0x11cd050
class ClassTypeLeaf11d34e0 { public: static const BSFixedString& QClassType(); };  // callee at 0x11d34e0
class ClassTypeLeaf121b970 { public: static const BSFixedString& QClassType(); };  // callee at 0x121b970
class ClassTypeLeaf121c660 { public: static const BSFixedString& QClassType(); };  // callee at 0x121c660
class ClassTypeLeaf121dc80 { public: static const BSFixedString& QClassType(); };  // callee at 0x121dc80
class ClassTypeLeaf1221240 { public: static const BSFixedString& QClassType(); };  // callee at 0x1221240
class ClassTypeLeaf1222350 { public: static const BSFixedString& QClassType(); };  // callee at 0x1222350
class ClassTypeLeaf1223840 { public: static const BSFixedString& QClassType(); };  // callee at 0x1223840
class ClassTypeLeaf1224a00 { public: static const BSFixedString& QClassType(); };  // callee at 0x1224a00
class ClassTypeLeaf1227650 { public: static const BSFixedString& QClassType(); };  // callee at 0x1227650
class ClassTypeLeaf1227ff0 { public: static const BSFixedString& QClassType(); };  // callee at 0x1227ff0
class ClassTypeLeaf122af40 { public: static const BSFixedString& QClassType(); };  // callee at 0x122af40
class ClassTypeLeaf122b5e0 { public: static const BSFixedString& QClassType(); };  // callee at 0x122b5e0
class ClassTypeLeaf122bed0 { public: static const BSFixedString& QClassType(); };  // callee at 0x122bed0
class ClassTypeLeaf122c1e0 { public: static const BSFixedString& QClassType(); };  // callee at 0x122c1e0
class ClassTypeLeaf122c550 { public: static const BSFixedString& QClassType(); };  // callee at 0x122c550
class ClassTypeLeaf122cac0 { public: static const BSFixedString& QClassType(); };  // callee at 0x122cac0
class ClassTypeLeaf122cf50 { public: static const BSFixedString& QClassType(); };  // callee at 0x122cf50
class ClassTypeLeaf122d670 { public: static const BSFixedString& QClassType(); };  // callee at 0x122d670
class ClassTypeLeaf122f680 { public: static const BSFixedString& QClassType(); };  // callee at 0x122f680
class ClassTypeLeaf1230c40 { public: static const BSFixedString& QClassType(); };  // callee at 0x1230c40
class ClassTypeLeaf1233270 { public: static const BSFixedString& QClassType(); };  // callee at 0x1233270
class ClassTypeLeaf12340c0 { public: static const BSFixedString& QClassType(); };  // callee at 0x12340c0

class MovementHandlerAgentPlayerControls { public: static const BSFixedString& QClassAgentType(); };  // callee at 0x7a3f10
class MovementHandlerAgentSprintActionTrigger { public: static const BSFixedString& QClassAgentType(); };  // callee at 0x7a5b20
class MovementHandlerAgentStairsHelper { public: static const BSFixedString& QClassAgentType(); };  // callee at 0x7a6680
class MovementPlannerAgentHorseControlsLoadScrapper { public: static const BSFixedString& QClassAgentType(); };  // callee at 0x7a7fa0
class MovementPlannerAgentKeepOffsetLoadScrapper { public: static const BSFixedString& QClassAgentType(); };  // callee at 0x7a8690
class MovementPlannerAgentWarp { public: static const BSFixedString& QClassAgentType(); };  // callee at 0x7a9340
class MovementTweenerAgentNodeFollower { public: static const BSFixedString& QClassAgentType(); };  // callee at 0x7ab640
