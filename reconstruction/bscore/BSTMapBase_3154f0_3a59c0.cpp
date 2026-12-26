// Source exposure: mixed (Skyrim LE symbol map; the pinned image listing; community declarations; CrashLogger PDB names; the sources of BSTMapBase_3154f0.h, named there).
// Code origin: written from the pinned image listing; the removal loop stands in the included bscore/BSTMapBase_3154f0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3a59c0 BSTMapBase_3154f0<std::uint64_t, BGSRelationship*>::RemoveElement
// CI hash: 0x3a59c0 ?RemoveElement@?$BSTMapBase_3154f0@_KPEAVBGSRelationship@@@@QEAA_NAEB_K@Z
// Adapted bodies: none in this file; bscore/BSTMapBase_3154f0.h names the source of the removal loop
#include "BSTMapBase_3154f0_3a59c0.h"

// Takes the entry of a key out of the map of relationships.
template bool RelationshipMap_3a59c0::RemoveElement(const std::uint64_t& a_key);
