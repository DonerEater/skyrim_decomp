// Source exposure: mixed (the executable's run-time type information; through the included header, the 2013 map, community declarations and sibling sources; the pinned image listing).
// Code origin: written from the pinned image listing; NiTMap comes from the merged unmapped/support/FreeFunction_1d6d50.h (0x1d6d50), and the function follows that unit.
// Adapted bodies: FreeFunction2dcbf0, from its twin QDestructibleObjects in unmapped/support/FreeFunction_1d6d50.cpp (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// QUEUED_ATTACH: EXE_RTTI STANDIN; its members are not known
// NiAVObject: EXE_RTTI
// FreeFunction2dcbf0, queuedAttachments, context, kMemoryContext2dcbf0: GUESS(low)
// NiTMap, AutoMemContext: from unmapped/support/FreeFunction_1d6d50.h and bscore/AutoMemContext.h, labelled there
#pragma once

#include <cstdint>

#include "FreeFunction_1d6d50.h"

class NiAVObject;

// The value kept for each object. The type information places it in an unnamed namespace of the original file; it stands at global scope here, because the declaration of the
// function below needs the name. Its members are not known, so the empty structure is only a stand-in.
struct QUEUED_ATTACH
{
};

// Returns the map from scene objects to their queued attachments. The merged unmapped/support/Obj2dc8c0.h has a
// stand-in for the same map, without the constructor that this function contains.
NiTMap<NiAVObject*, QUEUED_ATTACH>& FreeFunction2dcbf0();  // compared: 0x2dcbf0
