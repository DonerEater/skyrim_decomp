// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; run-time type information); skyrim_shared/refs/TESObjectREFR_301ec0.h labelled there.
// Code origin: adapted from this project's reconstruction of 0x301ec0 (skyrim_shared/refs/TESObjectREFR_301ec0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, NiAVObject, NiNode, BSFixedString: EXE_RTTI
// Owner302240, Function302240, kPlaneLinkLine0Name, kPlaneLinkLine1Name, kPlaneLinkLine2Name, kPlaneLinkLine3Name: GUESS(low)
// AsNode, DetachChild2, GetObjectByName: from skyrim_shared/refs/TESObjectREFR_301ec0.h, labelled there
// Get3D2: GUESS(low) STANDIN; placeholder name
// line, node, root: GUESS(low) STANDIN; placeholder names
#pragma once
#include "TESObjectREFR_301ec0.h"

// The names of the four child nodes removed below; the texts themselves live in the image.
extern const char kPlaneLinkLine0Name[];
extern const char kPlaneLinkLine1Name[];
extern const char kPlaneLinkLine2Name[];
extern const char kPlaneLinkLine3Name[];

// A reference whose attached 3D carries four named link lines.
class Owner302240 : public TESObjectREFR
{
public:
    void Function302240();  // compared: 0x302240
};
