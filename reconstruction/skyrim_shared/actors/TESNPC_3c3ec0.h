// Source exposure: mixed (community declarations; the sources of the included headers; the image's run-time type information; the pinned image listing).
// Code origin: declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none here; the map comes from bscore/BSTHashMap_3c3ec0.h
// g_references209c958: GUESS(low); that it is a BSTHashMap follows from its layout and from the lookup this function makes
// Every other name comes from an included header and is labelled there.
#pragma once

#include "bscore/BSTHashMap_3c3ec0.h"
#include "gamebryo/nimain/NiPointer_1ff8e0.h"
#include "gamebryo/nimain/NiRefObject_786350.h"
#include "skyrim_shared/actors/TESNPC_3c8410.h"

// guess: one shared object per NPC.
extern BSTHashMap<const TESNPC*, NiPointer<NiRefObject>> g_references209c958;  // rva: 0x209c958
