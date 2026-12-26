// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations through the included headers; the pinned image listing; the included TESObjectCELL_2c7150.h, Actor_686570.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x2c7150 (reconstruction/skyrim_shared/world/TESObjectCELL_2c7150.cpp).
// Adapted bodies: the conditional return follows the reconstruction of 0x2c7150 named above.
// 0x16f330 Function16f330
// CI hash: 0x16f330 ?Function16f330@@YAPEAVNiRefObject@@PEAVExtraDataList@@@Z
// a_list, record: GUESS(low)
#include "ExtraDataList_16f330.h"

// The conditional copies a smart pointer, whose temporary is released before the raw pointer is returned.
NiRefObject* Function16f330(ExtraDataList* a_list)
{
    Record16f330* record = reinterpret_cast<Record16f330*>(a_list->Function17e840(kExtraType16f330));
    return record ? record->held : nullptr;
}
