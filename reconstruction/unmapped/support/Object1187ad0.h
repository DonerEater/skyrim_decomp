// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included PendingItems1187fa0.h).
// Code origin: original reconstruction written from the pinned image listing; uses PendingItems1187fa0 and LockScope from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Releasable1187ad0, Base1187ad0, Object1187ad0, Unk_00, Unk_01, Release, unk08, owner68, unk70, itemsB0, itemsC8: GUESS(low) STANDIN
// PendingItems1187fa0, LockScope: declared and labelled in thirdparty/scaleform/PendingItems1187fa0.h
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../thirdparty/scaleform/PendingItems1187fa0.h"

// A resource object that can be released through its third virtual slot.
class Releasable1187ad0
{
public:
    virtual void Unk_00() = 0;   // 00
    virtual void Unk_01() = 0;   // 08
    virtual void Release() = 0;  // 10
};

// Base class whose out-of-line destructor runs after Object1187ad0 tears down its entries.
class Base1187ad0
{
public:
    virtual ~Base1187ad0();  // callee at 0x1187a20
};

// Holds three pairs of resources; queues them for deferred release when an owner is present, or releases them directly.
class Object1187ad0 : public Base1187ad0
{
public:
    ~Object1187ad0() override;  // compared: 0x1187ad0

    std::uint8_t         unk08[0x60];  // 08
    PendingItems1187fa0* owner68;      // 68
    std::uint8_t         unk70[0x40];  // 70
    Releasable1187ad0*   itemsB0[3];   // B0
    Releasable1187ad0*   itemsC8[3];   // C8
};
static_assert(offsetof(Object1187ad0, owner68) == 0x68, "Object1187ad0::owner68 offset");
static_assert(offsetof(Object1187ad0, itemsB0) == 0xB0, "Object1187ad0::itemsB0 offset");
static_assert(offsetof(Object1187ad0, itemsC8) == 0xC8, "Object1187ad0::itemsC8 offset");
