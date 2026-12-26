// Source exposure: mixed (the pinned image listing; community declarations through FreeFunction_1517920.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// BSGeometry, NiAlphaProperty, BSShaderProperty, alphaProperty, shaderProperty, alphaFlags, flags: from FreeFunction_1517920.h, labelled there
// HasAlphaFlag15, HasShaderFlag26, a_geometry, kShaderFlag26: GUESS(low); named for the bit each function tests
#pragma once

#include <cstdint>

#include "FreeFunction_1517920.h"

// The shader property flag that HasShaderFlag26 tests.
constexpr std::uint64_t kShaderFlag26 = 1ull << 26;

bool HasAlphaFlag15(BSGeometry* a_geometry);   // compared: 0x1517520
bool HasShaderFlag26(BSGeometry* a_geometry);  // compared: 0x1517550
