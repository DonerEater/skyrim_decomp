// Source exposure: mixed (community declarations; CrashLogger PDB declarations; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, BSHandleRefObject::DeleteThis, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, BSHandleRefObject::kRefCountMask, NiPointer, NiPointer::operator=, NiPointer::reset, NiPointer::get, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleManagerInterface::GetSmartPointer, a_handle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the handle checks follow the shared header skyrim_shared/refs/BSPointerHandleSmartPointer.h, which declares GetSmartPointer without a body
// BSHandleRefObject::refCount, BSHandleRefObject::unk0C, NiPointer::ptr, BSPointerHandle::handle, HandleEntry, HandleEntry::flags, HandleEntry::unk04, HandleEntry::ptr, g_handleTable, kIndexMask, kAgeMask, kInUseBit, kIndexShift, a_out: STANDIN GUESS(low)
// TESForm, TESObjectREFR, MagicTarget, ActorValueOwner, ActorValueOwner::GetActorValue, ActorValue, ActorValue::kBlock, ActorState, ActorState::ActorState2, ActorState::actorState1, ActorState::actorState2, ActorState2::staggered, ActorState2::unk14, Actor, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared; base offsets are those CommonLibSSE-NG gives for builds after 1.6.629
// Actor::IsBlocking: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::IsInAttackState: GUESS(low); the merged unit skyrim_shared/actors/Character_6cb940.h declares 0x6cb940 under this name on Character
// Actor::Function6cba10: GUESS(low); it tests the attack state bits of actorState1
// CombatController, CombatController::attackerHandle, CombatController::targetHandle, CombatController::handleCount, CombatController::cachedAttacker, CombatController::cachedTarget: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the PDB types the cached actors as NiPointer<Actor>, read here as plain pointers because the compared code takes no reference
// CombatGroup, CombatController::combatGroup: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatController::unk08, CombatController::unk30, CombatController::GetAttackerRef, CombatController::GetTargetRef, CombatActorRef, CombatActorRef::handle, CombatActorRef::actor, CombatActorLock, CombatActorLock::hold, CombatActorLock::actor, TESForm::unk08, TESObjectREFR::unk30, MagicTarget::unk08, ActorState2::unk00: STANDIN GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 resembles BSHandleRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140540610.cpp:146 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ad0000_1_f4_mbstarray.cpp:52 resembles NiPointer::reset (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // the count is shared across threads
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(offsetof(BSHandleRefObject, refCount) == 0x08, "BSHandleRefObject::refCount offset");

struct HandleEntry
{
    std::uint32_t      flags;  // 00
    std::uint32_t      unk04;  // 04
    BSHandleRefObject* ptr;    // 08
};
static_assert(sizeof(HandleEntry) == 16, "HandleEntry size");

extern HandleEntry g_handleTable[];

// A reference-counting pointer. Assignment takes the new reference before it drops the old one.
template <class T>
class NiPointer
{
public:
    NiPointer() : ptr(nullptr) {}
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    NiPointer& operator=(T* a_rhs)
    {
        T* const old = ptr;
        if (old != a_rhs) {
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    void reset()
    {
        T* const old = ptr;
        if (old) {
            ptr = nullptr;
            old->DecRefCount();
        }
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    T* ptr;  // 00
};

template <class T>
class BSPointerHandle
{
public:
    std::uint32_t handle;  // 00
};

template <class T>
class BSPointerHandleManagerInterface
{
public:
    // Points the output at the object the handle names, or at nothing when the handle is empty or stale.
    // The body follows the listing of 0x2676c0 (the Actor instance) but is not compared: its register choice
    // and block order differ. Keeping it visible lets the compiler see that the output's address is not kept,
    // which the callers' code shows (they keep the pointer in a register across later calls).
    // noinline: own body at 0x2676c0; the image calls it out of line from every function in this folder that uses it
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        const std::uint32_t handle = a_handle.handle;
        if (handle) {
            const std::uint32_t index = handle & kIndexMask;
            const std::uint32_t age = handle & kAgeMask;
            const HandleEntry&  entry = g_handleTable[index];
            a_out = static_cast<T*>(entry.ptr);
            if ((entry.flags & kInUseBit) == 0 || (entry.flags & kAgeMask) != age ||
                (static_cast<std::uint32_t>(a_out->refCount) >> kIndexShift) != index) {
                a_out.reset();
            }
        } else {
            a_out.reset();
        }
        return static_cast<bool>(a_out);
    }

private:
    static constexpr std::uint32_t kIndexMask = 0xFFFFF;
    static constexpr std::uint32_t kAgeMask = 0x3F00000;
    static constexpr std::uint32_t kInUseBit = 1 << 26;
    static constexpr std::uint32_t kIndexShift = 11;
};

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x70];  // 30
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

enum class ActorValue : std::uint32_t
{
    kBlock = 9
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                            // 00
    virtual float GetActorValue(ActorValue a_akValue);  // 01
};

class ActorState
{
public:
    struct ActorState2
    {
        std::uint32_t unk00 : 13;     // 0:00
        std::uint32_t staggered : 1;  // 0:13
        std::uint32_t unk14 : 18;     // 0:14
    };
    static_assert(sizeof(ActorState2) == 0x4, "ActorState2 size");

    virtual ~ActorState();  // 00

    std::uint32_t actorState1;  // 08
    ActorState2   actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
public:
    bool IsInAttackState() const;  // compared callee: 0x6cb940
    bool Function6cba10() const;   // compared callee: 0x6cba10
    bool IsBlocking() const;       // compared callee: 0x6aef60
};
static_assert(offsetof(Actor, actorState2) == 0xCC, "Actor::actorState2 offset");

using ActorHandle = BSPointerHandle<Actor>;

// An actor named either by handle or, when the combat controller caches its actors, by pointer.
struct CombatActorRef
{
    std::uint32_t handle;  // 00
    Actor*        actor;   // 08
};
static_assert(offsetof(CombatActorRef, actor) == 0x08, "CombatActorRef::actor offset");

// Holds the actor a CombatActorRef names for as long as the lock lives.
struct CombatActorLock
{
    explicit CombatActorLock(const CombatActorRef& a_ref)
    {
        if (a_ref.handle) {
            BSPointerHandleManagerInterface<Actor>::GetSmartPointer(reinterpret_cast<const ActorHandle&>(a_ref.handle), hold);
            actor = hold.get();
        } else {
            actor = a_ref.actor;
        }
    }

    NiPointer<Actor> hold;   // 00
    Actor*           actor;  // 08
};

class CombatGroup;

class CombatController
{
public:
    // The cached pointers are used while handleCount is non-zero, the handles otherwise.
    CombatActorRef GetAttackerRef() const
    {
        std::uint32_t handle;
        Actor*        actor;
        if (handleCount) {
            actor = cachedAttacker;
            handle = 0;
        } else {
            handle = attackerHandle.handle;
            actor = nullptr;
        }
        CombatActorRef ref;
        ref.handle = handle;
        ref.actor = actor;
        return ref;
    }

    CombatActorRef GetTargetRef() const
    {
        std::uint32_t handle;
        Actor*        actor;
        if (handleCount) {
            actor = cachedTarget;
            handle = 0;
        } else {
            handle = targetHandle.handle;
            actor = nullptr;
        }
        CombatActorRef ref;
        ref.handle = handle;
        ref.actor = actor;
        return ref;
    }

    CombatGroup*  combatGroup;     // 00
    std::uint8_t  unk08[0x20];     // 08
    ActorHandle   attackerHandle;  // 28
    ActorHandle   targetHandle;    // 2C
    std::uint8_t  unk30[0x98];     // 30
    std::uint32_t handleCount;     // C8
    Actor*        cachedAttacker;  // D0
    Actor*        cachedTarget;    // D8
};
static_assert(offsetof(CombatController, attackerHandle) == 0x28, "CombatController::attackerHandle offset");
static_assert(offsetof(CombatController, targetHandle) == 0x2C, "CombatController::targetHandle offset");
static_assert(offsetof(CombatController, handleCount) == 0xC8, "CombatController::handleCount offset");
static_assert(offsetof(CombatController, cachedAttacker) == 0xD0, "CombatController::cachedAttacker offset");
static_assert(offsetof(CombatController, cachedTarget) == 0xD8, "CombatController::cachedTarget offset");
