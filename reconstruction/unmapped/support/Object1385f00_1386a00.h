// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing; the merged headers Owner1386b48.h, InstanceCounted.h and FreeFunction_13875b0.h, which state their own sources).
// Code origin: adapted from FreeFunction_1385f00 (unmapped/support) of the open pull request 4148 at 45c50e6b17 (same contributor, CC0-1.0), which has the class, and from the merged class in unmapped/support/Owner1386b48.h; checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: ~Object1385f00 and ~Owner1386b48Base178, from unmapped/support/FreeFunction_1385f00.h of the pull request, after Obj1386d00 in unmapped/support/Obj1386d00.h
// Object1385f00, LockedComposite1385f00, State1385f00, lock, buffer, unk00, unk01, unk08, unk30, unk60, unk68, unk70, unk1A0, state, unk228: GUESS(low) STANDIN; the layout is that of the merged Owner1386b48.h, which only declares the destructors and whose state holds operations with a destructor of their own
// Owner1386b48Base178, LockedDoubleBuffer1386b48, InstanceCounted, Counted3351408, Lock13052c0, CompositeBase130a390, ChildBuffer130a390, PrimaryBase130a390, OuterNode13875b0, Function13875b0, Operation1481a20: GUESS(low) STANDIN; declared in the included headers
// bnet::UniquePtr: EXE_RTTI; declared in the included header UniquePtr.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <memory>

#include "FreeFunction_13052c0.h"
#include "FreeFunction_13875b0.h"
#include "Object130a390.h"
#include "Object1421ed0.h"
#include "Owner1386b48.h"
#include "UniquePtr.h"

// The included headers only declare the next destructor. It is written out here because both compared functions
// contain it.

// Detaches from the peer. The cast is needed because the merged function takes OuterNode13875b0, a view without a table,
// which a class with virtual functions can neither derive from nor hold at offset 0. The members from 0x08 on are the same.
inline Owner1386b48Base178::~Owner1386b48Base178()
{
    Function13875b0(reinterpret_cast<OuterNode13875b0*>(this));
}
static_assert(offsetof(Owner1386b48Base178, peer) == offsetof(OuterNode13875b0, inner), "Owner1386b48Base178::peer offset");
static_assert(offsetof(Owner1386b48Base178, shared) == offsetof(OuterNode13875b0, mutex), "Owner1386b48Base178::shared offset");
static_assert(offsetof(Owner1386b48Base178, unk18) == offsetof(OuterNode13875b0, unk18), "Owner1386b48Base178::unk18 offset");

// The composite with a lock for its children and a locked buffer. The merged Owner1386b48LockedComposite declares a
// destructor; here the destructor is part of the compared functions and does nothing of its own, so the compiler makes it.
class LockedComposite1385f00 : public CompositeBase130a390
{
public:
    void Slot03() override;                 // 03, 0x12fc220
    void Slot04() override;                 // 04, 0x12fc0e0
    bool Slot06() override;                 // 06, 0x12fc140
    void Slot07() override;                 // 07, 0x12fb5d0
    ChildBuffer130a390* Slot08() override;  // 08, 0x12fcab0
    ChildBuffer130a390* Slot09() override;  // 09, 0x12fcaa0

    Lock13052c0 lock;                  // E0
    LockedDoubleBuffer1386b48 buffer;  // E8
};
static_assert(offsetof(LockedComposite1385f00, lock) == 0xE0, "LockedComposite1385f00::lock offset");
static_assert(offsetof(LockedComposite1385f00, buffer) == 0xE8, "LockedComposite1385f00::buffer offset");
static_assert(sizeof(LockedComposite1385f00) == 0x178, "LockedComposite1385f00 size");

// The state of the object, with the two operations it waits for.
struct State1385f00
{
    // volatile: the function at 0x1388810 writes it with an atomic exchange.
    volatile bool unk00;  // 00
    // volatile: the function at 0x1388810 writes it with an atomic exchange.
    volatile bool unk01;     // 01
    Operation1481a20 unk08;  // 08
    Operation1481a20 unk30;  // 30
    Lock13052c0 lock;        // 58
    bool unk60;              // 60
    std::int64_t unk68;      // 68
    std::int64_t unk70;      // 70
};
static_assert(offsetof(State1385f00, unk08) == 0x08, "State1385f00::unk08 offset");
static_assert(offsetof(State1385f00, unk30) == 0x30, "State1385f00::unk30 offset");
static_assert(offsetof(State1385f00, lock) == 0x58, "State1385f00::lock offset");
static_assert(sizeof(State1385f00) == 0x78, "State1385f00 size");

// Tables: 0x1afdff0, 0x1afe040, 0x1afe050 and 0x1afe090. Its overrides of slots 0x03, 0x04 and 0x06 are not declared.
class Object1385f00 :
    public LockedComposite1385f00,
    public Owner1386b48Base178,
    public InstanceCounted<Counted3351408>
{
public:
    ~Object1385f00() override;  // 00, compared: 0x1386a00, and with its deallocation 0x1386d80
    // For the bases at 0x18 and 0x178.
    void Slot00(bnet::UniquePtr<PrimaryBase130a390> a_child) override;  // 0x1388510

    std::weak_ptr<void> unk1A0;  // 1A0
    State1385f00 state;          // 1B0
    // volatile: the function at 0x13880c0 writes it with an atomic exchange.
    volatile bool unk228;  // 228
};
static_assert(offsetof(Object1385f00, unk1A0) == 0x1A0, "Object1385f00::unk1A0 offset");
static_assert(offsetof(Object1385f00, state) == 0x1B0, "Object1385f00::state offset");
static_assert(offsetof(Object1385f00, unk228) == 0x228, "Object1385f00::unk228 offset");
static_assert(sizeof(Object1385f00) == 0x230, "the size the deleting destructor at 0x1386d80 frees");
