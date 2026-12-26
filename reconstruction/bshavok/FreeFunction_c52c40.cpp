// Source exposure: mixed (the pinned image listing; through hkVector4.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xc52c40 PackRotation16
// CI hash: 0xc52c40 ?PackRotation16@@YAXAEBUhkVector4@@PEAE@Z
// Adapted bodies: none
// PackRotation16, a_rotation, a_packed, parts, i: GUESS(low); named for what the body does
// hkVector4, quad: from bshavok/hkVector4.h, labelled there

#include "FreeFunction_c52c40.h"

// Each part lies between -1 and 1 and becomes a number from 0 to 14.
void PackRotation16(const hkVector4& a_rotation, std::uint8_t* a_packed)
{
    std::uint8_t parts[4];
    for (int i = 0; i < 4; ++i) {
        parts[i] = static_cast<std::uint8_t>(a_rotation.quad[i] * 7.0f) + 7;
    }
    a_packed[0] = (parts[1] << 4) | parts[0];
    a_packed[1] = (parts[3] << 4) | parts[2];
}
