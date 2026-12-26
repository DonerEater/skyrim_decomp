// Source exposure: mixed (community headers, CrashLogger PDB names and layouts, sibling decompilation code through FreeFunction_7badc0.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function191aa0, a_door, a_location, g_foundDoor31ec7b0, g_searchTarget31ec7c0, Function46c110, a_reference, a_other: GUESS(low)
#pragma once

#include "FreeFunction_7badc0.h"

// Gives the place a door leads to.
void Function191aa0(const DoorTeleportData& a_door, BGSWorldLocation& a_location);  // callee at 0x191aa0

extern NiPointer<TESObjectREFR> g_foundDoor31ec7b0;     // data at 0x31ec7b0
extern TESObjectREFR*           g_searchTarget31ec7c0;  // data at 0x31ec7c0

// Looks at one reference of a search: keeps it, and ends the search, if it is a door that the other one can walk to and open.
bool Function46c110(TESObjectREFR* a_reference, TESObjectREFR* a_other);
