// Source exposure: mixed (the pinned image listing; through hkVector4.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PackRotation16, a_rotation, a_packed, parts, i: GUESS(low); named for what the body does
// hkVector4, quad: from bshavok/hkVector4.h, labelled there
#pragma once

#include <cstdint>

#include "hkVector4.h"

// Packs a rotation into two bytes, four bits for each part.
void PackRotation16(const hkVector4& a_rotation, std::uint8_t* a_packed);  // compared: 0xc52c40
