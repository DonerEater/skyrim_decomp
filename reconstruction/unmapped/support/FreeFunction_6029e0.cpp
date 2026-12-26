// Source exposure: mixed (community headers; compared function from the pinned image).
// Code origin: original reconstruction; NiPoint3 comes from reconstruction/gamebryo/nimain/NiNode_ee1330.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the square root is taken in line with no fallback call.
// 0x6029e0 Function_6029e0
// CI hash: 0x6029e0 ?Function_6029e0@@YAXAEBV?$BSTArray@ULink6029e0@@@@AEAV?$BSTArray@UPoint6029e0@@@@@Z
// Adapted bodies: none
// data, link, delta, length, correction, i, kHalf: GUESS(low)
#include "FreeFunction_6029e0.h"

namespace {
constexpr float kHalf = 0.5f;

// The link at a position of the array.
inline const Link6029e0& LinkAt(const BSTArray<Link6029e0>& links, std::uint32_t index)
{
    return static_cast<const Link6029e0*>(links.data)[index];
}
}

// For each link, shifts its two points by half the length error, along the line between them.
void Function_6029e0(const BSTArray<Link6029e0>& links, BSTArray<Point6029e0>& points)
{
    for (std::uint32_t i = 0; i < links.size; ++i) {
        Point6029e0* data = static_cast<Point6029e0*>(points.data);
        NiPoint3 delta = data[LinkAt(links, i).first].position - data[LinkAt(links, i).second].position;
        const float length = delta.Length();
        const NiPoint3 correction = delta * kHalf * ((length - LinkAt(links, i).restLength) / length);
        data[LinkAt(links, i).first].position -= correction;
        data[LinkAt(links, i).second].position += correction;
    }
}
