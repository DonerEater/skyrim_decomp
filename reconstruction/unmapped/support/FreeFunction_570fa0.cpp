// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: GFxValue from the shared header bsscaleform/GFxValue.h, inlined.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x570fa0 Function570fa0
#include "FreeFunction_570fa0.h"

// Stores the source's count as a numeric member of the target object.
void Function570fa0(Owner570fa0* a_owner, Source570fa0* a_source, void* a_context, GFxValue& a_target)
{
    const std::uint32_t count = Count_570fa0(a_owner->counts, a_source->Acquire());

    GFxValue value;
    value.type = GFxValue::kNumber;
    value.number = static_cast<double>(count);
    SetMember_570fa0(a_target.objectInterface, a_target.value, g_name_570fa0, value, (a_target.type & 0x8F) == 8);
}
