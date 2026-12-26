// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: the native is adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141380000_7_f4_mbsscraparray-bstarray.cpp:302
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:33 resembles BSScrapArray::BSScrapArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:37 resembles BSScrapArray::~BSScrapArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:68 resembles BSScrapArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::Actor::AttachAshPile: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimScript::AttachAshPileFunctor, TESLevItem, TESLeveledList: EXE_RTTI; an anonymous namespace holds the functor in the image
// CALCED_OBJECT, TESLeveledList::CalculateCurrentFormList, BSScrapArray, BSScrapArrayAllocator, BSTArrayBase, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayAllocatorFunctor, BSTArrayBase::InitialReserve: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the shape follows the merged bscore/ReservedArray_8e31e0.h
// BSTArrayAllocatorFunctorBase, BSTArrayAllocatorFunctorBase::~BSTArrayAllocatorFunctorBase: GUESS(low) STANDIN; after the same merged header
// SkyrimScript::AttachAshPileFunctor::vm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCalcLevel: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetActorHandle687400, g_defaultAshPile31df2c8, TESLevItem::leveledList, CALCED_OBJECT::object, BSScrapArrayAllocator::Free, kText1995170, kText19951c0, kText1995220, SkyrimScript::AttachAshPileFunctor::actor, SkyrimScript::AttachAshPileFunctor::ashPile, unkNN, local and parameter names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim/papyrus/DelayFunctor_a48340.h"

extern const char kText1995170[];
extern const char kText19951c0[];
extern const char kText1995220[];

using ActorHandle = BSPointerHandle<Actor>;

// Gets the memory of an array the first time.
class BSTArrayAllocatorFunctorBase
{
public:
    virtual ~BSTArrayAllocatorFunctorBase() {}
};

// The storage of a scratch array, which keeps the heap it came from.
struct BSScrapArrayAllocator
{
    BSScrapArrayAllocator() : allocator(nullptr), data(nullptr), capacity(0) {}

    void Free();  // compared callee: 0xce11f0

    void*         allocator;  // 00
    void*         data;       // 08
    std::uint32_t capacity;   // 10
};

class BSTArrayAllocatorFunctor : public BSTArrayAllocatorFunctorBase
{
public:
    explicit BSTArrayAllocatorFunctor(BSScrapArrayAllocator* a_allocator) : allocator(a_allocator) {}

    BSScrapArrayAllocator* allocator;  // 08
};

// The element count of an engine array.
struct BSTArrayBase
{
    BSTArrayBase();   // compared callee: 0xce0970
    ~BSTArrayBase();  // compared callee: 0xce0ca0

    bool InitialReserve(BSTArrayAllocatorFunctorBase* a_functor, std::uint32_t a_count, std::uint32_t a_itemSize);  // compared callee: 0xce09f0

    std::uint32_t size;  // 00
};

// A scratch array of items without a destructor.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    explicit BSScrapArray(std::uint32_t a_count)
    {
        BSTArrayAllocatorFunctor functor(this);
        InitialReserve(&functor, a_count, sizeof(T));
    }

    ~BSScrapArray()
    {
        if (data) {
            Free();
            size = 0;
        }
    }

    T& operator[](std::uint32_t a_index) { return static_cast<T*>(data)[a_index]; }
};

// One object picked from a leveled list.
struct CALCED_OBJECT
{
    TESForm*     object;       // 00
    std::uint8_t unk08[0x20];  // 08
};
static_assert(sizeof(CALCED_OBJECT) == 0x28, "CALCED_OBJECT size");

class TESLeveledList
{
public:
    virtual ~TESLeveledList();

    void CalculateCurrentFormList(std::uint16_t a_level, std::uint16_t a_count, BSScrapArray<CALCED_OBJECT>& a_calcedObjects, std::uint32_t a_arg4, bool a_arg5);  // compared callee: 0x1e90f0
};

class TESLevItem : public TESBoundObject
{
public:
    std::uint8_t   unk20[0x10];  // 20
    TESLeveledList leveledList;  // 30
};
static_assert(offsetof(TESLevItem, leveledList) == 0x30, "TESLevItem::leveledList offset");

std::uint16_t GetCalcLevel(const Actor* a_actor, bool a_adjustLevel);  // compared callee: 0x300b90
ActorHandle*  GetActorHandle687400(Actor* a_actor, ActorHandle* a_out);  // compared callee: 0x687400

extern TESForm* g_defaultAshPile31df2c8;

namespace SkyrimScript
{
    // Turns an actor into an ash pile on the main thread.
    class AttachAshPileFunctor : public DelayFunctor
    {
    public:
        AttachAshPileFunctor(const ActorHandle& a_actor, TESForm* a_ashPile, VM* a_vm, std::uint32_t a_stackID) :
            DelayFunctor(a_stackID),
            actor(a_actor),
            ashPile(a_ashPile),
            vm(a_vm)
        {}
        ~AttachAshPileFunctor() override;         // 00
        BSScript::Variable operator()() override;  // 01

        ActorHandle         actor;    // 10
        TESForm*            ashPile;  // 18
        BSTSmartPointer<VM> vm;       // 20
    };
    static_assert(sizeof(AttachAshPileFunctor) == 0x28, "AttachAshPileFunctor size");
}

namespace papyrus
{
    class Actor
    {
    public:
        static void AttachAshPile(VM* a_vm, std::uint32_t a_stackId, ::Actor* a_self, TESForm* a_ashPile);
    };
}
