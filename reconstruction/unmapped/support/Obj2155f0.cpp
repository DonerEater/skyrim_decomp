// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2155f0 Obj2155f0::Function2155f0
// CI hash: 0x2155f0 ?Function2155f0@Obj2155f0@@QEBAMH@Z
// Adapted bodies: none.
#include "Obj2155f0.h"

// Returns one counter multiplied by its float setting, or 0 for an index out of range or a counter without a setting.
float Obj2155f0::Function2155f0(std::int32_t a_index) const
{
    const Setting* const setting = a_index >= 0 && a_index < kCounterCount ? g_counterInfo2079658[a_index].scale : nullptr;
    return setting ? unk08[a_index] * setting->data.f : 0.0f;
}
