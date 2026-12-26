// Source exposure: mixed (community headers; the pinned image listing; through the included header, sibling sources; the executable's run-time type information).
// Code origin: declarations only; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// OBJ_REFR, objectReference, angle, location: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESBoundObject: EXE_RTTI
// NiPoint3: from the included headers, labelled there
#pragma once

#include "../../gamebryo/nimain/NiTransform_73c5c0.h"

class TESBoundObject;

// What is placed, and where.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");
