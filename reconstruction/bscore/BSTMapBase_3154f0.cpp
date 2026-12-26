// Source exposure: mixed (Skyrim LE symbol map; the pinned image listing; a CrashLogger PDB name; the sources of BSTSetBase_641700.h, named there).
// Code origin: written from the pinned image listing; the removal loop follows the accepted unit for 0x641700 (bscore/BSTSetBase_641700).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3154f0 BSTMapBase_3154f0<std::uint32_t, CellReferences_3154f0*>::RemoveElement
// CI hash: 0x3154f0 ?RemoveElement@?$BSTMapBase_3154f0@IPEAVCellReferences_3154f0@@@@QEAA_NAEBI@Z
// Adapted bodies: the removal loop, from 0x641700 (bscore/BSTSetBase_641700)
#include "BSTMapBase_3154f0.h"

// Takes the entry of one cell key out of the map; tells whether it was there.
template bool BSTMapBase_3154f0<std::uint32_t, CellReferences_3154f0*>::RemoveElement(const std::uint32_t&);
