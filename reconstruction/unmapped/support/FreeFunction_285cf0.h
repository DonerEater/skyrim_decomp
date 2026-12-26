// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandleSmartPointer, HandleManager17ebe0, FormBase_285cf0, RefObject_285cf0, ActorObject_285cf0, VTableTag_285cf0, VTablePad_285cf0, PlayerObject_285cf0, EventData_285cf0, Function285cf0: GUESS(low)
// GetTargetHandle, SetTarget_285cf0, CreateRefHandle_285cf0, g_player_285cf0, g_nullHandle_285cf0, unk08, unkCC, flagsC8, targetHandle7E8, unk00, handle, SlotA, SlotB, SlotC, SlotD, a_event, a_out, a_actor, a_ref: GUESS(low)
#pragma once

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

#include <cstddef>
#include <cstdint>

class FormBase_285cf0
{
public:
    virtual ~FormBase_285cf0();

    std::uint8_t unk08[0x18];
};
static_assert(sizeof(FormBase_285cf0) == 0x20, "FormBase_285cf0 size");

class RefObject_285cf0 : public FormBase_285cf0, public BSHandleRefObject
{
};

class ActorObject_285cf0 : public RefObject_285cf0
{
};

template <int N>
struct VTableTag_285cf0
{
};

template <int N>
struct VTablePad_285cf0 : VTablePad_285cf0<N - 1>
{
    virtual void SlotA(VTableTag_285cf0<N>*);
    virtual void SlotB(VTableTag_285cf0<N>*);
    virtual void SlotC(VTableTag_285cf0<N>*);
    virtual void SlotD(VTableTag_285cf0<N>*);
};

template <>
struct VTablePad_285cf0<0>
{
};

class PlayerObject_285cf0 : public VTablePad_285cf0<69>
{
public:
    virtual BSPointerHandle<ActorObject_285cf0>* GetTargetHandle(BSPointerHandle<ActorObject_285cf0>* a_out);

    void SetTarget_285cf0(ActorObject_285cf0* a_actor);

    std::uint8_t unk08[0xC0];
    std::uint32_t flagsC8;
    std::uint8_t unkCC[0x71C];
    BSPointerHandle<RefObject_285cf0> targetHandle7E8;
};
static_assert(offsetof(PlayerObject_285cf0, flagsC8) == 0xC8, "flagsC8 offset");
static_assert(offsetof(PlayerObject_285cf0, targetHandle7E8) == 0x7E8, "targetHandle7E8 offset");

struct EventData_285cf0
{
    std::uint8_t unk00[0x10];
    BSPointerHandle<RefObject_285cf0> handle;
};
static_assert(offsetof(EventData_285cf0, handle) == 0x10, "handle offset");

extern PlayerObject_285cf0* g_player_285cf0;
extern BSPointerHandle<RefObject_285cf0> g_nullHandle_285cf0;
extern void CreateRefHandle_285cf0(
    BSPointerHandle<RefObject_285cf0>* a_out,
    RefObject_285cf0* a_ref);

// Resolves the event handle and updates the player target and reference handle when allowed.
void Function285cf0(const EventData_285cf0* a_event);  // compared: 0x285cf0
