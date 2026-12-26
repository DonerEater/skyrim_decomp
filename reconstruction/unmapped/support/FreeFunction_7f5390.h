// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction; NiMatrix3 comes from reconstruction/gamebryo/nimain/NiNode_ee1330.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function_7f5390, source, inverse, determinant, scale, i, j, kSingularThreshold: GUESS(low)
#pragma once

#include "gamebryo/nimain/NiNode_ee1330.h"

// Writes the inverse of a 3x3 matrix; returns false when its determinant is too close to zero.
bool Function_7f5390(const NiMatrix3& source, NiMatrix3& inverse);
