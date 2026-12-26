// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations through the included headers; the pinned image listing; the included TESObjectCELL_2c7150.h, Actor_686570.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x2c7150 (reconstruction/skyrim_shared/world/TESObjectCELL_2c7150.cpp).
// Function16f330, Record16f330, held, unk00, kExtraType16f330: GUESS(low)
// a_list: GUESS(low)
// NiPointer, NiRefObject: from skyrim_shared/world/TESObjectCELL_2c7150.h, labelled there
// ExtraDataList, Function17e840: from bsscript/Actor_686570.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESObjectCELL_2c7150.h"
#include "../../bsscript/Actor_686570.h"

// The extra data record of type kExtraType16f330 holds one counted object at 0x18.
struct Record16f330
{
    std::uint8_t           unk00[0x18];  // 00
    NiPointer<NiRefObject> held;         // 18
};
static_assert(offsetof(Record16f330, held) == 0x18, "held object at 0x18");

constexpr std::uint32_t kExtraType16f330 = 1;

// The object held by the list's record of that type, or null.
NiRefObject* Function16f330(ExtraDataList* a_list);  // compared: 0x16f330
