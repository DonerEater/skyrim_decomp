// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// FormBase818d90, Actor818d90, Entry818d90, Owner818d90, ActorRef818d90, Function818d90, Check818d90, unk08, handle, unk04, unk00, entries, unk28, count, a_self, a_arg: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class FormBase818d90
{
public:
    virtual ~FormBase818d90();
    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(FormBase818d90) == 0x20, "FormBase818d90 size");

class Actor818d90 : public FormBase818d90, public BSHandleRefObject
{
public:
    ~Actor818d90() override;
    bool Check818d90(void* a_arg);  // 0x68c060
};

using ActorRef818d90 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor818d90>>;

struct Entry818d90
{
    std::uint32_t handle;     // 00
    std::uint8_t  unk04[0x8]; // 04
};
static_assert(sizeof(Entry818d90) == 0x0C, "Entry818d90 size");

struct Owner818d90
{
    std::uint8_t unk00[0x20];  // 00
    Entry818d90* entries;      // 20
    std::uint8_t unk28[0x08];  // 28
    std::uint32_t count;       // 30
};
static_assert(offsetof(Owner818d90, entries) == 0x20, "Owner818d90::entries offset");
static_assert(offsetof(Owner818d90, count) == 0x30, "Owner818d90::count offset");

// Resolves each actor handle in a_self->entries and returns false if any resolved actor fails Check818d90.
bool Function818d90(const Owner818d90* a_self, void* a_arg);  // compared: 0x818d90
