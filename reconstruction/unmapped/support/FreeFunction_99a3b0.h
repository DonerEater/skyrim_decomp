// Source exposure: mixed (the pinned image listing; community declarations through skyrim_shared/refs/BSPointerHandleLookup.h).
// Code origin: original reconstruction from the pinned image listing; shared pointer handle types from skyrim_shared/refs/BSPointerHandleLookup.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefBase_99a3b0, RefObj_99a3b0, Marker_99a3b0, g_handle_99a3b0, CheckRef_99a3b0, Fallback_99a3b0, Function99a3b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

struct RefBase_99a3b0
{
    virtual ~RefBase_99a3b0();

    std::uint64_t words08[3];
};
static_assert(sizeof(RefBase_99a3b0) == 0x20, "RefBase_99a3b0 size");

struct RefObj_99a3b0 : RefBase_99a3b0, BSHandleRefObject
{
};

extern std::uint32_t g_handle_99a3b0;  // global at 0x3258c08

void*         CheckRef_99a3b0(RefObj_99a3b0* a_ref);  // callee: 0x301090
std::uint32_t Fallback_99a3b0(void* a_obj);           // callee: 0x190bc0

struct Marker_99a3b0
{
    void*                          obj00;
    BSPointerHandle<RefObj_99a3b0> handle08;
    std::uint32_t                  field0C;
    std::uint64_t                  field10;
    std::uint32_t                  kind18;
    std::uint32_t                  flag1C;
    std::int32_t                   sub20;
};
static_assert(offsetof(Marker_99a3b0, handle08) == 0x08, "Marker_99a3b0::handle08");
static_assert(offsetof(Marker_99a3b0, kind18) == 0x18, "Marker_99a3b0::kind18");
static_assert(offsetof(Marker_99a3b0, flag1C) == 0x1C, "Marker_99a3b0::flag1C");
static_assert(offsetof(Marker_99a3b0, sub20) == 0x20, "Marker_99a3b0::sub20");

std::uint32_t Function99a3b0(Marker_99a3b0* a_self);  // compared: 0x99a3b0
