// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing; the merged header FreeFunction_13052c0.h, which states its own sources).
// Code origin: from the pinned image listing: bases, offsets and slots. The empty constructor that makes the compiler emit the entries is taken from the merged unit unmapped/support/Owner13b088c_13b088c (0x13b088c).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Owner1386b48, LockedChildList1386b48, LockedDoubleBuffer1386b48, Owner1386b48LockedComposite, Owner1386b48Base178, Owner1386b48State, their members: GUESS(low) STANDIN; partial views. The base offsets and slots are observed; the members come from the constructor at 0x1386490 and the destructor at 0x1386d80
// AsyncOperationProxy: EXE_RTTI; CriticalSection, Lock13052c0, SharedLockGuard13052c0, InstanceCounted, Counted3351408, CompositeBase130a390, ChildBuffer130a390, ChildVector130a390, PrimaryBase130a390, bnet::UniquePtr: declared and labelled in the included headers
// bnet::Composite<bnet::ta::ThreadSafe>: CRASHLOGGER_PDB(59818@2026.10.24); its name for the class that is Owner1386b48LockedComposite here
#pragma once
#include <cstddef>
#include <cstdint>
#include <memory>

#include "../../bscore/BSThread_ce3fe0.h"
#include "../../bsmain/AsyncOperationProxy_1290ca0.h"
#include "FreeFunction_13052c0.h"
#include "InstanceCounted_1386850.h"
#include "Object130a390.h"

// Several of the functions behind the slots below are merged too, as members of partial views. Those cannot stand in a
// virtual slot, so the slots are declared here with their own names, and the address says which it is.

// One list of the double buffer and the lock that guards it. The merged Obj12f9f20 is a view from its destructor, with
// the lock as plain bytes and one member for the list.
struct LockedChildList1386b48
{
    ~LockedChildList1386b48();  // callee at 0x12f9f20, declared only

    CriticalSection lock;          // 00
    ChildVector130a390 children;  // 28
};
static_assert(offsetof(LockedChildList1386b48, children) == 0x28, "LockedChildList1386b48::children offset");
static_assert(sizeof(LockedChildList1386b48) == 0x40, "LockedChildList1386b48 size");

// The double buffer whose lists have a lock each. Table: 0x1ae6478. The merged Owner12fc8c0 is a view from slots 1 and
// 2, with the locks in filler and three slots.
class LockedDoubleBuffer1386b48 : public ChildBuffer130a390
{
public:
    void Slot00() override;                                              // 00, 0x12ff170
    ChildVector130a390* Slot01() override;                               // 01, 0x12fc8e0
    ChildVector130a390* Slot02() override;                               // 02, 0x12fc8c0
    void Slot03(bnet::UniquePtr<PrimaryBase130a390>& a_child) override;  // 03, 0x12fc3c0
    bool Slot04() override;                                              // 04, 0x12fcdf0
    std::size_t Slot05() override;                                       // 05, 0x12fe260

    std::int32_t filled;              // 08, 0 or 1
    LockedChildList1386b48 lists[2];  // 10
};
static_assert(offsetof(LockedDoubleBuffer1386b48, lists) == 0x10, "LockedDoubleBuffer1386b48::lists offset");
static_assert(sizeof(LockedDoubleBuffer1386b48) == 0x90, "LockedDoubleBuffer1386b48 size");

// The composite with a lock for its children and a locked buffer. The constructors pass through three classes here,
// tables 0x1ae6418, 0x1ae64a8 and 0x1ae6538; this is all of them in one. The merged Composite1460280 is a view of it
// from a constructor, which keeps the base's flags in filler and declares slot 0 only.
class Owner1386b48LockedComposite : public CompositeBase130a390
{
public:
    ~Owner1386b48LockedComposite() override;
    void Slot03() override;  // 03, 0x12fc220
    void Slot04() override;  // 04, 0x12fc0e0
    // 06, 0x12fc140. Makes the base's check under the shared lock.
    bool Slot06() override
    {
        SharedLockGuard13052c0 guard(&lock);
        return CompositeBase130a390::Slot06();
    }
    void Slot07() override;                 // 07, 0x12fb5d0
    ChildBuffer130a390* Slot08() override;  // 08, 0x12fcab0
    ChildBuffer130a390* Slot09() override;  // 09, 0x12fcaa0

    Lock13052c0 lock;                  // E0
    LockedDoubleBuffer1386b48 buffer;  // E8
};
static_assert(offsetof(Owner1386b48LockedComposite, lock) == 0xE0, "Owner1386b48LockedComposite::lock offset");
static_assert(offsetof(Owner1386b48LockedComposite, buffer) == 0xE8, "Owner1386b48LockedComposite::buffer offset");
static_assert(sizeof(Owner1386b48LockedComposite) == 0x178, "Owner1386b48LockedComposite size");

// The base at offset 0x178. Table: 0x1afdf70, with eight slots; the six after the destructor are not declared, as their
// parameters are not established. Merged views of the class: Obj1386d00, which has the destructor in slot 0 and no slot
// before it, and Owner1388060, which has slot 7 in slot 2 and declares two of the members.
class Owner1386b48Base178
{
public:
    virtual void Slot00(bnet::UniquePtr<PrimaryBase130a390> a_child) = 0;  // 00
    virtual ~Owner1386b48Base178();                                        // 01, deleting destructor at 0x1386d00

    void* peer;    // 08, cleared by slot 7 under the shared object's lock
    void* shared;  // 10, holds that lock and a reference count
    void* unk18;   // 18
};
static_assert(sizeof(Owner1386b48Base178) == 0x20, "Owner1386b48Base178 size");

// The state that the functions at 0x1388310 and 0x1388810 work on.
struct Owner1386b48State
{
    // volatile: the function at 0x1388810 writes it with an atomic exchange.
    volatile bool unk00;  // 00
    // volatile: the function at 0x1388810 writes it with an atomic exchange.
    volatile bool unk01;  // 01
    // Their destructors let go of the operations they stand for. The merged class leaves out its base,
    // bnet::impl::AsyncOperation, whose one member is its unk08.
    AsyncOperationProxy unk08;  // 08
    AsyncOperationProxy unk30;  // 30
    Lock13052c0 lock;           // 58
    bool unk60;                 // 60
    std::int64_t unk68;         // 68, compared with a 64-bit argument at 0x1388310, as is unk70
    std::int64_t unk70;         // 70
};
static_assert(offsetof(Owner1386b48State, unk08) == 0x08, "Owner1386b48State::unk08 offset");
static_assert(offsetof(Owner1386b48State, lock) == 0x58, "Owner1386b48State::lock offset");
static_assert(sizeof(Owner1386b48State) == 0x78, "Owner1386b48State size");

// The class whose tables hold both 0x1386b48 and 0x138856c. Its deleting destructor frees 0x230 bytes. Its base at
// 0x198 counts the living objects; its deleting destructor is at 0x1386cc0. Its other overrides are not declared.
class Owner1386b48 :
    public Owner1386b48LockedComposite,
    public Owner1386b48Base178,
    public InstanceCounted<Counted3351408>
{
public:
    Owner1386b48();
    ~Owner1386b48() override;  // deleting destructor at 0x1386d80; entry for the base at 0x198, compared: 0x1386b48
    // For the base at 0x18; the entry for the base at 0x178 is compared: 0x138856c
    void Slot00(bnet::UniquePtr<PrimaryBase130a390> a_child) override;  // 0x1388510

    std::weak_ptr<void> unk1A0;  // 1A0
    Owner1386b48State state;     // 1B0
    // volatile: the function at 0x13880c0 writes it with an atomic exchange.
    volatile bool unk228;  // 228
};
static_assert(sizeof(Owner1386b48) == 0x230, "Owner1386b48 size");
