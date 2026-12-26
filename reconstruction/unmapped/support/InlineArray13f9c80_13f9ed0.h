// Source exposure: mixed (the pinned image listing; the included headers took function boundaries from CrashLogger's PDB).
// Code origin: adapted from the twin 0x13f9c80, whose class template this unit instantiates for another item.
// SPDX-License-Identifier: CC0-1.0
// InlineArray13f9c80: GUESS(low) STANDIN; the template of the twin 0x13f9c80
// InlineText130c6e0, Text1271510: GUESS(low) STANDIN; declared in the included header or its unit
#pragma once

#include "InlineArray13f9c80.h"

struct Text1271510;

// noinline: the move of each item is a call to 0x13f99c0 in the pinned image, from 0x13f9ed0
extern template InlineText130c6e0<0x7F, Text1271510>::InlineText130c6e0(InlineText130c6e0&&) noexcept;  // callee at 0x13f99c0

extern template InlineArray13f9c80<InlineText130c6e0<0x7F, Text1271510>>::InlineArray13f9c80(InlineArray13f9c80&&) noexcept;  // compared: 0x13f9ed0
