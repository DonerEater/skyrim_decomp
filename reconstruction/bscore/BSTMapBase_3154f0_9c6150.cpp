// Source exposure: mixed (Skyrim LE symbol map; the pinned image listing; the sources of BSTMapBase_3154f0.h, named there).
// Code origin: written from the pinned image listing; one more instantiation of the map template of bscore/BSTMapBase_3154f0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9c6150 BSTMapBase_3154f0<const void*, void*>::RemoveElement
// CI hash: 0x9c6150 ?RemoveElement@?$BSTMapBase_3154f0@PEBXPEAX@@QEAA_NAEBQEBX@Z
// Adapted bodies: the removal loop of the included header, from 0x641700 (bscore/BSTSetBase_641700)
#include "BSTMapBase_3154f0_9c6150.h"

// Takes the entry of one key out of the map; tells whether it was there.
template bool BSTMapBase9c6150::RemoveElement(const void* const&);
