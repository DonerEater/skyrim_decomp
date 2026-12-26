// Source exposure: mixed (Skyrim LE symbol map; the pinned image listing; a CrashLogger PDB name through the included header; the sources of BSTSetBase_641700.h, named there).
// Code origin: written from the pinned image listing; one more instantiation of the map template of bscore/BSTMapBase_3154f0 (same change).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9c6040 BSTMapBase_3154f0<std::uint32_t, StackMapValue_9c6040*>::RemoveElement
// CI hash: 0x9c6040 ?RemoveElement@?$BSTMapBase_3154f0@IPEAVStackMapValue_9c6040@@@@QEAA_NAEBI@Z
// Adapted bodies: the compared body, from its twin 0x3154f0 (bscore/BSTMapBase_3154f0)
#include "StackMapValue_9c6040.h"

// Takes the entry of one id out of the map; tells whether it was there.
template bool BSTMapBase_3154f0<std::uint32_t, StackMapValue_9c6040*>::RemoveElement(const std::uint32_t&);
