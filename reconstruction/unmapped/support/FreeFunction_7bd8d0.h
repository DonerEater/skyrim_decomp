// Source exposure: mixed (community declarations, sibling names and pinned-image handle lookup through skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing; handle lookup types from skyrim_shared/refs/BSPointerHandleLookup.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function7bd8d0: GUESS(low)
// BSHandleRefObject, BSPointerHandle, HandleManager17ebe0, BSPointerHandleSmartPointer: declared and labelled in skyrim_shared/refs/BSPointerHandleLookup.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

struct Process_7bd8d0;
struct Target_7bd8d0;

struct ExtraList_7bd8d0
{
    std::uint64_t unk00;
};

struct RefBase0_7bd8d0
{
    virtual void VfuncBase00();

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};

struct Ref_7bd8d0 : RefBase0_7bd8d0, BSHandleRefObject
{
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
    std::uint64_t unk48;
    std::uint64_t unk50;
    std::uint64_t unk58;
    std::uint64_t unk60;
    std::uint64_t unk68;
    ExtraList_7bd8d0 extraList70;
};

struct Self_7bd8d0
{
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint32_t unk10;
    BSPointerHandle<Ref_7bd8d0> handle14;
    std::uint64_t unk18;
    std::uint32_t expiryTime20;
};

struct Actor_7bd8d0
{
    std::uint64_t unk00[31];
    Process_7bd8d0* processF8;
};

extern BSPointerHandle<Ref_7bd8d0> g_invalidHandle_7bd8d0_219e55c;
extern std::uint32_t g_currentTimeMs_7bd8d0_3275610;

extern std::int32_t GetTargetType_7bd8d0_4a3480(Target_7bd8d0* a_target);
extern Ref_7bd8d0* GetTargetRef_7bd8d0_4a3550(Target_7bd8d0* a_target);
extern Ref_7bd8d0* GetActorRef_7bd8d0_302050(Actor_7bd8d0* a_actor, bool a_flag);
extern BSPointerHandle<Ref_7bd8d0>* CreateHandle_7bd8d0_17e640(
    BSPointerHandle<Ref_7bd8d0>* a_outHandle,
    Ref_7bd8d0* a_ref);
extern BSPointerHandle<Ref_7bd8d0>* GetProcessHandle_7bd8d0_6ea950(
    Process_7bd8d0* a_process,
    BSPointerHandle<Ref_7bd8d0>* a_outHandle);
extern void* GetExtraA_7bd8d0_167450(ExtraList_7bd8d0* a_extraList, bool a_flag);
extern float* GetExtraTime_7bd8d0_16d980(ExtraList_7bd8d0* a_extraList);

// Updates the target handle on a_self and computes its expiry timestamp from extra data.
void Function7bd8d0(Self_7bd8d0* a_self, Actor_7bd8d0* a_actor, Target_7bd8d0* a_target);  // compared: 0x7bd8d0
