// Source exposure: mixed (Skyrim LE symbol map; the pinned image listing; the sources of BSTMapBase_3154f0.h, named there).
// Code origin: written from the pinned image listing; one more instantiation of the map template of bscore/BSTMapBase_3154f0 (same change).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3e05c0 BSTMapBase_3154f0<std::uint32_t, std::uint32_t>::RemoveElement
// CI hash: 0x3e05c0 ?RemoveElement@?$BSTMapBase_3154f0@II@@QEAA_NAEBI@Z
// Adapted bodies: the removal loop of the included header, from 0x641700 (bscore/BSTSetBase_641700)
#include "BSTMapBase_3154f0_3e05c0.h"

// Takes the entry of one key out of the map; tells whether it was there.
template bool BSTMapBase3e05c0::RemoveElement(const std::uint32_t&);
