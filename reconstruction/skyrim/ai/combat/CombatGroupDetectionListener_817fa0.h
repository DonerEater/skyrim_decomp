// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// CombatGroupDetectionListener_817fa0, Function817fa0, group, unk00, unk18, Event817fa0, sourceHandle, targetHandle, data: GUESS(low) STANDIN
// Form817fa0, unk08, Ref817fa0, RefHandle817fa0, RefLookup817fa0: GUESS(low) STANDIN
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Group817fa0, Update_819ef0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

// The form part in front of the handle reference count.
struct Form817fa0
{
    virtual ~Form817fa0();

    std::uint8_t unk08[0x18];
};

struct Ref817fa0 : Form817fa0, BSHandleRefObject
{
};

using RefHandle817fa0 = BSPointerHandle<Ref817fa0>;
using RefLookup817fa0 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Ref817fa0>>;

struct Event817fa0
{
    std::uint8_t unk00[0x10];
    RefHandle817fa0 sourceHandle;  // 10
    RefHandle817fa0 targetHandle;  // 14
    std::uint8_t unk18[0x8];
    void* data;  // 20
};
static_assert(0x20 == offsetof(Event817fa0, data), "data offset");

struct Group817fa0
{
    std::uint32_t Update_819ef0(Ref817fa0* source, Ref817fa0* target, void* data);
};

struct CombatGroupDetectionListener_817fa0
{
    std::uint32_t Function817fa0(const Event817fa0& event);  // compared: 0x817fa0

    std::uint8_t unk00[0x10];
    Group817fa0* group;  // 10
};
static_assert(0x10 == offsetof(CombatGroupDetectionListener_817fa0, group), "group offset");
