// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h).
// Code origin: written from the pinned image listing; the managers follow BSTCreateFactoryManager in the merged unmapped/support/FreeFunction_46d710.h, the registrations follow AutoRegisterFactory in the merged skyrim/ai/combat/AutoRegisterCombatMagicCaster_84a8c0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: FactoryMap860230 and GetSingleton, after BSTCreateFactoryManager in the merged unmapped/support/FreeFunction_46d710.h; AutoRegisterFactory and Register, after the merged skyrim/ai/combat/AutoRegisterCombatMagicCaster_84a8c0.h
// AutoRegisterCombatPathingRequestGeneric, AutoRegisterSmartPtrDerivedPathingType, AutoRegisterPathBuilderFactory, AutoRegisterCombatObject, AutoRegisterCreator, IPathBuilderFactoryBase, CombatPathingRequestBuilder, BSPathingRequest, CombatObject: EXE_RTTI
// CombatPathingGoalPolicyFindTargetLocation, CombatPathingGoalPolicyRetreat, CombatPathingSearchPolicyStandard, CombatPathDestinationNone, CombatPathDestinationRef: EXE_RTTI
// CombatPathingRequestGeneric, CombatPathT, BSTSmartPointerPathingFactoryManager, BSTCreateFactoryManager: EXE_RTTI STANDIN
// AutoRegisterFactory: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); with the members the registrations use
// IBSTCreator, BSTDerivedCreator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PathBuilderFactoryManager860230, FactoryMap860230, FactoryTable860230, FactoryEntry860230: STANDIN GUESS(low)
// InterfaceType: GUESS(medium)
// TypeId, GetRegisteredType, GetSingleton, Register, Insert, Factory, Size, Goal, Search, Destination, Request, Builder, Manager, T, I, instance, replaced, a_key, a_type, a_factory, a_replaced, a_sentinel: GUESS(low)
// key, factory, next, unk00, capacity, freeCount, lastFree, sentinel, inlineBuf, entries, table: GUESS(low)
// Sentinel_20b32b8, Sentinel_20b32e4: GUESS(low); from leaves/StaticZeroTable.h
#pragma once

#include <cstdint>

#include "../../../leaves/StaticZeroTable.h"
#include "AutoRegisterCombatPathingRequestGeneric.h"

class CombatPathingGoalPolicyFindTargetLocation;
class CombatPathingGoalPolicyRetreat;
class CombatPathingSearchPolicyStandard;
class CombatPathDestinationNone;
class CombatPathDestinationRef;

// A combat pathing request with one goal and one way to search. Only its type id is used here, declared as in the merged
// AutoRegisterPathBuilderFactory_85e2d0.h, and declared again because that header has an AutoRegisterPathBuilderFactory
// of its own; the merged units of the callees hold it under placeholder names.
template <class Goal, class Search>
class CombatPathingRequestGeneric
{
public:
    static std::uint32_t TypeId();  // callees at 0x860ff0, 0x8f0700, 0x892830 and 0x8d7130
};

// A combat path made of a request and a kind of destination. Only its type id is used here. The merged
// CombatPathT_860eb0.h declares the id as a virtual member; a registration has no path to ask, so the class is declared
// again with a static one.
// The callee at 0x8efbe0 is merged as an instance of TypeId_8a7a60.
template <class Request, class Destination>
class CombatPathT
{
public:
    static std::uint32_t TypeId();  // callees at 0x860eb0, 0x8efbe0, 0x8926f0 and 0x8d6ff0
};

// The number that factories for T are registered under.
template <class T>
inline std::uint32_t GetRegisteredType()
{
    return T::TypeId();
}

// One place in a table of factories.
template <class Factory>
struct FactoryEntry860230
{
    std::uint32_t       key;      // 00
    const Factory*      factory;  // 08
    FactoryEntry860230* next;     // 10
};
static_assert(sizeof(FactoryEntry860230<IPathBuilderFactoryBase>) == 0x18, "FactoryEntry860230 size");

// Factories by type id, with room for the entries in the object. The merged units of the insertions declare the same
// callees, but with a plain number in place of the factory.
template <class Factory, unsigned int Size>
class FactoryTable860230
{
public:
    ~FactoryTable860230();  // callees at 0x4e3550 and the like, declared only

    // Files a factory under its type id, presumably over an earlier one.
    bool Insert(const std::uint32_t& a_key, const Factory* const& a_factory, bool* a_replaced);  // callees at 0x4e33a0, 0x4f34a0 and 0x80d6f0

    std::uint32_t                unk00;                                                  // 00
    std::uint32_t                capacity;                                               // 04
    std::uint32_t                freeCount;                                              // 08
    std::uint32_t                lastFree;                                               // 0C
    void*                        sentinel;                                               // 10
    std::uint8_t                 inlineBuf[Size * sizeof(FactoryEntry860230<Factory>)];  // 18, storage the entries are constructed in
    FactoryEntry860230<Factory>* entries;                                                // 18 + the storage
};

// What the managers of factories share: a table, behind eight bytes that no compared function touches.
template <class Factory, unsigned int Size>
class FactoryMap860230
{
public:
    // Starts with an empty table; a_sentinel is the address that marks the end of a chain.
    explicit FactoryMap860230(void* a_sentinel) :
        table()
    {
        table.capacity = 0;
        table.freeCount = 0;
        table.lastFree = 0;
        table.sentinel = a_sentinel;
        table.entries = nullptr;
    }

    // Files a factory under a type id.
    void Register(const std::uint32_t& a_type, const Factory* a_factory)
    {
        bool replaced;
        table.Insert(a_type, a_factory, &replaced);
    }

    std::uint64_t                     unk00;  // 00
    FactoryTable860230<Factory, Size> table;  // 08
};

// The creators of the pathing requests. AutoRegisterFactory.h names this manager without its storage.
template <>
class BSTSmartPointerPathingFactoryManager<BSPathingRequest, 64> : public FactoryMap860230<IBSTCreator<BSPathingRequest>, 64>
{
public:
    typedef BSPathingRequest InterfaceType;

    // Starts without a creator.
    BSTSmartPointerPathingFactoryManager() :
        FactoryMap860230(Sentinel_20b32b8)
    {
    }

    // The one manager, made at the first call.
    static BSTSmartPointerPathingFactoryManager* GetSingleton()
    {
        static BSTSmartPointerPathingFactoryManager instance;
        return &instance;
    }
};
static_assert(sizeof(BSTSmartPointerPathingFactoryManager<BSPathingRequest, 64>) == 0x628, "manager size");

// The factories of the path builders.
class PathBuilderFactoryManager860230 : public FactoryMap860230<IPathBuilderFactoryBase, 32>
{
public:
    // Starts without a factory.
    PathBuilderFactoryManager860230() :
        FactoryMap860230(Sentinel_20b32e4)
    {
    }

    // The one manager, made at the first call.
    static PathBuilderFactoryManager860230* GetSingleton()
    {
        static PathBuilderFactoryManager860230 instance;
        return &instance;
    }
};
static_assert(sizeof(PathBuilderFactoryManager860230) == 0x328, "manager size");

// The creators of the combat objects. AutoRegisterFactory.h names this manager without its storage.
template <>
class BSTCreateFactoryManager<unsigned int, CombatObject, 256> : public FactoryMap860230<IBSTCreator<CombatObject>, 256>
{
public:
    typedef CombatObject InterfaceType;

    BSTCreateFactoryManager();

    // The one manager, made at the first call.
    // noexcept: the merged body of the callee, Op80dc90 in leaves/StaticZeroTable.cpp, only fills its static object and
    // registers the cleanup. The exception data of the registrations agrees: it has no state for this call.
    static BSTCreateFactoryManager* GetSingleton() noexcept;  // callee at 0x80dc90
};
static_assert(sizeof(BSTCreateFactoryManager<unsigned int, CombatObject, 256>) == 0x1828, "manager size");

// A creator that adds itself to its manager when it is made. The class in AutoRegisterFactory.h has no type parameter.
template <class T, class I, class Manager>
class AutoRegisterFactory<BSTDerivedCreator<T, I>, Manager> : public BSTDerivedCreator<T, I>
{
public:
    // Registers this creator under a type id.
    explicit AutoRegisterFactory(std::uint32_t a_type) { Manager::GetSingleton()->Register(a_type, this); }
};

// Registers a creator of T under T's own type id.
template <class T, class Manager>
inline AutoRegisterCreator<T, Manager>::AutoRegisterCreator() :
    AutoRegisterFactory<BSTDerivedCreator<T, typename Manager::InterfaceType>, Manager>(GetRegisteredType<T>())
{
}

// The work is all in the base class.
template <class T>
inline AutoRegisterCombatObject<T>::AutoRegisterCombatObject()
{
}

// The work is all in the base class.
template <class T, class I, unsigned int Size>
inline AutoRegisterSmartPtrDerivedPathingType<T, I, Size>::AutoRegisterSmartPtrDerivedPathingType()
{
}

// A path builder factory that adds itself to the factories when it is made. The class in the included header has no
// type parameter.
template <class Goal, class Search, class Builder>
class AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<Goal, Search>, Builder> : public Builder
{
public:
    // Registers this factory under the type id of the requests it builds paths for.
    explicit AutoRegisterPathBuilderFactory(std::uint32_t a_type) { PathBuilderFactoryManager860230::GetSingleton()->Register(a_type, this); }
};

// Registers the request's creator, its path builder and the creator of its combat path, in that order.
template <class Goal, class Search, class Destination>
AutoRegisterCombatPathingRequestGeneric<Goal, Search, Destination>::AutoRegisterCombatPathingRequestGeneric() :
    AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<Goal, Search>, CombatPathingRequestBuilder>(
        GetRegisteredType<CombatPathingRequestGeneric<Goal, Search>>())
{
}
