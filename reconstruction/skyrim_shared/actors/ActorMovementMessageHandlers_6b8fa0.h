// Source exposure: mixed (the pinned image listing and its run-time type information; declarations of unmapped/support/FreeFunction_6c24d0.h, unmapped/support/Function_6b8770.h and skyrim_shared/actors/Actor_6c4e20.h, labelled there; of which no text stands in this file; Fallout 4 sibling, only the locations that the origin check reports)
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142740000_e_f4.cpp:253 resembles BSTFreeList::Lock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142740000_e_f4.cpp:261 resembles BSTFreeList::Unlock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140130000_7_o2.cpp:453 resembles BSTSingletonExplicit::BSTSingletonExplicit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x6b8fa0 ActorMovementMessageHandlers::ActorMovementMessageHandlers
// ActorMovementMessageMap, RawMessageHandlerWrapperType, IMessageHandlerWrapper, MessageHandlerWrapper, BSTFreeList, BSTStaticFreeList, MovementMessageWarpToLocation, MovementMessageActivateDoor, MovementMessageBlocked, MovementMessagePlayIdle, MovementMessageActorCollision, MovementMessageNewPath, MovementMessagePathComplete, MovementMessagePathFailed, MovementMessageFreezeDirection, MovementMessageSetStaticPath, MovementMessageMovementTypeChange, MovementMessageJump, MovementMessageApproachingDoor, MovementMessageWarpToMultiple: EXE_RTTI
// ActorMovementMessageHandlers, BSTSingletonExplicit, s_singleton, BSTFreeListElem, Value, word, Register, HashTextce2240: GUESS(low)
// Lock, Unlock, Allocate, Free, freeList, handlers, handler, lock, free, next, item, items, a_item, a_found, a_handler, classTable, function, adjustment: GUESS(low)
// kText_191c128, kText_191c140, kText_191c160, s_typeID_3242fc4, s_typeID_3242fc8, s_typeID_3242fcc: GUESS(low)
// MessageType, MessageHandler, Id, Pointer, M: GUESS(low)
// a_actor, a_hash, a_message, a_seed, a_text, elem, found, i, old, raw, replaced, result, wrapper, Elem, Handle, Item, T: GUESS(low)
// Function6c24d0, Table6c24d0, table: from unmapped/support/FreeFunction_6c24d0.h, labelled there
// Function6b8770: from unmapped/support/Function_6b8770.h, labelled there
// Actor, MovementMessageResult, Arg6a9600, Change6a95a0, Request6a9240, WarpEntry, WarpList, Function6a7fb0, Function6a81d0, Function6a8460, Function6a8490, Function6a8620, Function6a88b0, Function6a8d40, Function6a9240, Function6a92a0, Function6a95a0, Function6a9600, Function6a9700, OnSetStaticPath, OnWarpActorMultiple: from skyrim_shared/actors/Actor_6c4e20.h, labelled there
// Adapted bodies: none
#pragma once

#include "unmapped/support/FreeFunction_6c24d0.h"
#include "unmapped/support/Function_6b8770.h"
#include "skyrim_shared/actors/Actor_6c4e20.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

void HashTextce2240(std::uint32_t* a_hash, const char* a_text, std::uint32_t a_seed);  // callee at 0xce2240

class MovementMessageWarpToLocation;
class MovementMessageActivateDoor;
class MovementMessageBlocked;
class MovementMessagePlayIdle;
class MovementMessageActorCollision;
class MovementMessageNewPath;
class MovementMessagePathComplete;
class MovementMessagePathFailed;
class MovementMessageFreezeDirection;
class MovementMessageSetStaticPath;
class MovementMessageMovementTypeChange;
class MovementMessageJump;
class MovementMessageApproachingDoor;
class MovementMessageWarpToMultiple;

template <class M>
struct MessageType
{
    // The number of a message class; all messages of the class share it.
    static std::uint32_t Id();
};

// The callees: 0x1217cd0, 0x1217570, 0x1218770, 0x121a9c0, 0x7a6b20, 0x121add0, 0x121b090, 0x7a73f0, 0x121b360, 0x1217400, 0x1218090.

extern const char kText_191c128[];  // 0x191c128
template <>
struct MessageType<MovementMessageNewPath>
{
    // The number of this message type.
    static std::uint32_t Id()
    {
        if (s_typeID_3242fc4 == 0) {
            HashTextce2240(&s_typeID_3242fc4, kText_191c128, 0);
        }
        return s_typeID_3242fc4;
    }

    static std::uint32_t s_typeID_3242fc4;  // 0x3242fc4
};

extern const char kText_191c140[];  // 0x191c140
template <>
struct MessageType<MovementMessagePathComplete>
{
    // The number of this message type.
    static std::uint32_t Id()
    {
        if (s_typeID_3242fc8 == 0) {
            HashTextce2240(&s_typeID_3242fc8, kText_191c140, 0);
        }
        return s_typeID_3242fc8;
    }

    static std::uint32_t s_typeID_3242fc8;  // 0x3242fc8
};

extern const char kText_191c160[];  // 0x191c160
template <>
struct MessageType<MovementMessagePathFailed>
{
    // The number of this message type.
    static std::uint32_t Id()
    {
        if (s_typeID_3242fcc == 0) {
            HashTextce2240(&s_typeID_3242fcc, kText_191c160, 0);
        }
        return s_typeID_3242fcc;
    }

    static std::uint32_t s_typeID_3242fcc;  // 0x3242fcc
};

// The type of the handler of one message class.
template <class M>
struct MessageHandler
{
    using Pointer = MovementMessageResult (Actor::*)(const M&);
};

template <>
struct MessageHandler<MovementMessageWarpToLocation>
{
    using Pointer = std::uint32_t (Actor::*)(WarpEntry*);
};

template <>
struct MessageHandler<MovementMessageBlocked>
{
    using Pointer = int (Actor::*)();
};

template <>
struct MessageHandler<MovementMessagePathFailed>
{
    using Pointer = int (Actor::*)(Request6a9240*);
};

template <>
struct MessageHandler<MovementMessageMovementTypeChange>
{
    using Pointer = int (Actor::*)(const Change6a95a0*);
};

template <>
struct MessageHandler<MovementMessageJump>
{
    using Pointer = std::int32_t (Actor::*)(Arg6a9600*);
};

template <>
struct MessageHandler<MovementMessageWarpToMultiple>
{
    using Pointer = void (Actor::*)(WarpList*);
};

template <class T>
struct BSTFreeListElem
{
    // An element starts outside the chain.
    BSTFreeListElem() : next(nullptr) {}
    // The elements live as long as the list, which is never destroyed (guess); an item is not cleaned up here.
    ~BSTFreeListElem() {}

    // The item of the element.
    T* Item() { return &item; }

    T item;                 // 00
    BSTFreeListElem* next;  // 18
};

template <class T>
class BSTFreeList
{
public:
    using Elem = BSTFreeListElem<T>;

    // An empty list with a free lock.
    BSTFreeList() : lock(0), free(nullptr) {}
    // Destroys nothing that the elements still hold.
    virtual ~BSTFreeList() {}

    // Takes the lock of the list. A full fence stands next to the exchange, as in the other locks of the engine.
    void Lock()
    {
        while (_InterlockedCompareExchange(&lock, 1, 0) != 0) {  // spin until the lock word was free
        }
        _mm_mfence();  // ordering: read the list only after taking the lock
    }

    // Gives the lock back.
    void Unlock()
    {
        _mm_mfence();                              // ordering: finish the list before releasing the lock
        _InterlockedCompareExchange(&lock, 0, 1);  // give the lock word back
    }

    // Takes the first free element; the caller gets the cleared item as the result and in a_item.
    // NOTE: original hands the element out twice, as the result and through a_item.
    T* Allocate(T*& a_item, bool& a_found)
    {
        T* result;
        Lock();
        if (Elem* const elem = free) {
            result = a_item = elem->Item();
            free = elem->next;
            elem->next = nullptr;
            a_found = true;
        } else {
            a_found = false;
            result = a_item = nullptr;
        }
        Unlock();
        if (a_found) {
            new (a_item) T();
        }
        return result;
    }

    // Puts an item back at the head of the list.
    void Free(T*& a_item)
    {
        Lock();
        Elem* const next = free;
        Elem* const elem = reinterpret_cast<Elem*>(a_item);  // the item is the first member of its element
        elem->next = next;
        free = elem;
        Unlock();
    }

    long lock;   // 08
    Elem* free;  // 10
};

template <class T, int N>
class BSTStaticFreeList : public BSTFreeList<T>
{
public:
    // Chains all items as free, under the lock like every other change of the chain.
    BSTStaticFreeList()
    {
        this->free = items;
        this->Lock();
        BSTFreeListElem<T>* elem = items;
        for (int i = 0; i < N - 1; ++i, ++elem) {
            elem->next = elem + 1;
        }
        elem->next = nullptr;
        this->Unlock();
    }

    BSTFreeListElem<T> items[N];  // 18
};

template <int N>
class ActorMovementMessageMap
{
public:
    // The room of a wrapper of any kind of message: its class table and its handler, a member function pointer.
    class RawMessageHandlerWrapperType
    {
    public:
        std::uint64_t classTable;  // 00
        std::uint64_t function;    // 08
        std::uint64_t adjustment;  // 10
    };

    // A value of the map: a wrapper, which the functions of the map take as a word.
    union Value
    {
        RawMessageHandlerWrapperType* wrapper;
        std::uint64_t                 word;
    };

    struct IMessageHandlerWrapper
    {
        virtual ~IMessageHandlerWrapper() {}
        virtual MovementMessageResult Handle(Actor* a_actor, const void* a_message) = 0;
    };

    template <class M>
    struct MessageHandlerWrapper : public IMessageHandlerWrapper
    {
        MovementMessageResult Handle(Actor* a_actor, const void* a_message) override;  // declared only

        typename MessageHandler<M>::Pointer handler;  // 08
    };

    // Replaces the handler of one kind of message.
    template <class M>
    void Register(typename MessageHandler<M>::Pointer a_handler)
    {
        Value old = { nullptr };
        if (Function6c24d0(&handlers, MessageType<M>::Id(), &old.word)) {
            freeList.Free(old.wrapper);
        }

        Value item;
        bool found;
        RawMessageHandlerWrapperType* const raw = freeList.Allocate(item.wrapper, found);
        if (found) {
            MessageHandlerWrapper<M>* const wrapper = new (raw) MessageHandlerWrapper<M>();
            wrapper->handler = a_handler;
            bool replaced;
            handlers.table.Function6b8770(MessageType<M>::Id(), item.word, &replaced);
        }
    }

    BSTStaticFreeList<RawMessageHandlerWrapperType, N> freeList;  // 000
    Table6c24d0 handlers;                                         // 218
};

template <class T>
class BSTSingletonExplicit
{
public:
    // Records the one instance and forgets it again.
    BSTSingletonExplicit() { s_singleton = static_cast<T*>(this); }
    // Forgets the instance.
    ~BSTSingletonExplicit() { s_singleton = nullptr; }

    static T* s_singleton;  // 0x3243328
};

class ActorMovementMessageHandlers : public ActorMovementMessageMap<16>, public BSTSingletonExplicit<ActorMovementMessageHandlers>
{
public:
    ActorMovementMessageHandlers();  // compared: 0x6b8fa0
};
static_assert(sizeof(ActorMovementMessageMap<16>) == 0x3C0, "the size of the map, which the singleton base follows");
