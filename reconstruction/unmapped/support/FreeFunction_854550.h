// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Function854550, FormBase_854550, HandleBox_854550, Actor_854550, ActorSmartPtr_854550, SubEntry_854550, Item_854550, Table_854550, Sink_854550, SinkHolder_854550, Callback_854550: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class FormBase_854550
{
public:
    virtual ~FormBase_854550();

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};
static_assert(sizeof(FormBase_854550) == 0x20, "FormBase_854550 size");

struct HandleBox_854550
{
    HandleBox_854550();
    std::uint32_t value;
};

class Actor_854550 : public FormBase_854550, public BSHandleRefObject
{
public:
    ~Actor_854550() override;
    HandleBox_854550 GetHandle();
};
static_assert(offsetof(Actor_854550, refCount) == 0x28, "Actor_854550::refCount offset");

using ActorSmartPtr_854550 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor_854550>>;

struct SubEntry_854550
{
    std::uint32_t handle;
    std::uint32_t unk04;
    std::uint32_t unk08;
};
static_assert(sizeof(SubEntry_854550) == 0x0C, "SubEntry_854550 size");

struct Item_854550
{
    std::uint8_t     unk00[0x20];
    SubEntry_854550* entries;
    std::uint64_t    unk28;
    std::uint32_t    count;
};
static_assert(offsetof(Item_854550, entries) == 0x20, "Item_854550::entries offset");
static_assert(offsetof(Item_854550, count) == 0x30, "Item_854550::count offset");

struct Table_854550
{
    std::uint64_t unk00;
    Item_854550** items;
    std::uint16_t unk10;
    std::uint16_t count;
};
static_assert(offsetof(Table_854550, items) == 0x08, "Table_854550::items offset");
static_assert(offsetof(Table_854550, count) == 0x12, "Table_854550::count offset");

void Callback_854550();

struct Sink_854550
{
    void Dispatch(void (*callback)(), std::uint64_t handle, const void* context);
};

struct SinkHolder_854550
{
    Sink_854550* sink;
};

// Resolves each actor handle in the nested table items and dispatches it to the sink callback.
void Function854550(Table_854550* table, SinkHolder_854550* holder);  // compared: 0x854550
