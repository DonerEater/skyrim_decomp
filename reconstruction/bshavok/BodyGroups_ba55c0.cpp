// Source exposure: mixed (the pinned image listing; through hkVector4_b06940.h, community declarations and a location in the FO3 sibling).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xba55c0 BodyGroups_ba55c0::SetVector
// Adapted bodies: none
#include "BodyGroups_ba55c0.h"

// Goes through the range of the group.
void BodyGroups_ba55c0::SetVector(std::int32_t a_group, const hkVector4& a_vector)
{
    const GroupRange& group = groups[a_group];
    for (std::int32_t i = 0; i < group.count; i++) {
        const BodyRef& ref = bodies[group.start + i];
        ref.body->parts[ref.index].vector = a_vector;
    }
}
