// Source exposure: mixed (this project's unit for 0xe46d40; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// TrimLineEnds_e2e860, a_text, length, i, character: GUESS(low)
// WideStrE46d40, data00, len08: from the included headers, labelled there
#pragma once

#include "FreeFunction_e46d40.h"

#include <cstdint>

// Cuts the line ends off a wide text; a null at the end stays out of the count.
void TrimLineEnds_e2e860(WideStrE46d40* a_text);  // compared: 0xe2e860
