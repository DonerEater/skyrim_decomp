// Source exposure: mixed (names and structure from the sibling decompilation named in the .cpp; the headers bsmain/SettingT.h, bsmain/TES.h, bsscript/ConsoleFunctions_372510.h and skyrim_shared/world/TESObjectCELL.h of this repository; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: TES_1a2100::IsCellInLoadedArea.
// apCell, abIncludeQueued: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// TES_1a2100: STANDIN GUESS(low); TES (bsmain/TES.h) with the one function that header does not declare
// g_uGridsToLoad_2079ea8: GUESS(low); the setting with the number of cells on one side of the loaded grid
// SettingT, data, u: from bsmain/SettingT.h, labelled there
// TES, interiorCell, currentGridX, currentGridY, currentQueuedX, currentQueuedY, TES::worldSpace: from bsmain/TES.h, labelled there
// GetCoordinates, TESObjectCELL, TESWorldSpace, cellFlags, TESObjectCELL::worldSpace: from skyrim_shared/world/TESObjectCELL.h, labelled there
// TES_1a2100::IsCellInLoadedArea: GUESS(low); name chosen here, the body is adapted from the file named in the .cpp
// INIPrefSettingCollection: from bsscript/ConsoleFunctions_372510.h, labelled there
#pragma once

#include "../../bsmain/SettingT.h"
#include "../../bsmain/TES.h"
#include "../../skyrim_shared/world/TESObjectCELL.h"

extern SettingT<INIPrefSettingCollection> g_uGridsToLoad_2079ea8;  // address 0x2079ea8

class TES_1a2100 : public TES {
public:
    // Says whether a cell is loaded: it is the current interior cell, or an exterior cell of the current world space inside the grid.
    bool IsCellInLoadedArea(TESObjectCELL* apCell, bool abIncludeQueued);
};
