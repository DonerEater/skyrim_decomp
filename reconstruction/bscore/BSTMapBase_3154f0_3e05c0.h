// Source exposure: mixed (Skyrim LE symbol map; the pinned image listing; the sources of BSTMapBase_3154f0.h, named there).
// Code origin: written from the pinned image listing; one more instantiation of the map template of bscore/BSTMapBase_3154f0 (same change).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTMapBase_3154f0: declared in the included BSTMapBase_3154f0.h, labelled there
// BSTMapBase3e05c0: GUESS(low); a name for this instantiation
#pragma once

#include "BSTMapBase_3154f0.h"

#include <cstdint>

// A map that keeps a 32-bit count beside each key. The key is probably a form id: the callers (0x3d4bc0, 0x3d5280 and
// 0x3d5960), which work on quest aliases, pass a 32-bit member at 0x14 of the object they look up.
using BSTMapBase3e05c0 = BSTMapBase_3154f0<std::uint32_t, std::uint32_t>;
