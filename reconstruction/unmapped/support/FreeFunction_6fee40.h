// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function6fee40, Data_6fee40, Owner_6fee40, Ref_6fee40, g_nullHandle_219e55c, CreateRefHandle_17e640, Update_71ea00: GUESS(low) STANDIN
// BSPointerHandle: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

struct Ref_6fee40
{
    std::uint64_t unk00[5];  // 00
    std::uint32_t flags28;   // 28
};
static_assert(offsetof(Ref_6fee40, flags28) == 0x28, "Ref_6fee40 flags28 offset");

struct Data_6fee40
{
    std::uint64_t                unk00[0x140 / 8];  // 000
    BSPointerHandle<Ref_6fee40>  handles140[6];     // 140
    bool                         flags158[6];       // 158
};
static_assert(offsetof(Data_6fee40, handles140) == 0x140, "Data_6fee40 handles140 offset");
static_assert(offsetof(Data_6fee40, flags158) == 0x158, "Data_6fee40 flags158 offset");

struct Owner_6fee40
{
    std::uint64_t unk00;   // 00
    std::uint64_t unk08;   // 08
    Data_6fee40*  data10;  // 10
};
static_assert(offsetof(Owner_6fee40, data10) == 0x10, "Owner_6fee40 data10 offset");

extern BSPointerHandle<Ref_6fee40> g_nullHandle_219e55c;  // 0x219e55c

void CreateRefHandle_17e640(BSPointerHandle<Ref_6fee40>* a_outHandle, Ref_6fee40* a_ref);  // callee at 0x17e640
void Update_71ea00(Data_6fee40* a_data);                                                  // callee at 0x71ea00

void Function6fee40(Owner_6fee40* a_self, Ref_6fee40* a_ref);  // compared: 0x6fee40
