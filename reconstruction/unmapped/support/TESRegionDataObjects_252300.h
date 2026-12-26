// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; unmapped/support/TESRegionDataObjects_252550.h labelled there).
// Code origin: adapted from this project's reconstruction of 0x252550 (reconstruction/unmapped/support/TESRegionDataObjects_252550.cpp).
// TESRegionDataObjects: CRASHLOGGER_PDB(59818@2026.10.24)
// TESRegionDataObjects252300, TESRegionDataObjects252300::Func8, TESRegionRecord252300, TESRegionRecord252300::id, TESRegionRecord252300::parent, TESRegionRecord252300::unknown06, TESRegionNode252300, TESRegionNode252300::GetObject, TESRegionNode252300::children: GUESS(low)
// count, file, i, nodes, parent, record, records, recordSize, regionObjectsTag, remainder, size: GUESS(low) STANDIN; placeholder names
// 0x424F4452: OBSERVED; the number the image compares the start of the saved list with
// methods, Add, GetRoots, GetService, Prepare, Read, TESRegionDataObjectsCurrent, TESRegionDataObjectsFile, TESRegionDataObjectsList, TESRegionDataObjectsNode, Tag, provider: from unmapped/support/TESRegionDataObjects_252550.h, labelled there
#pragma once

#include <cstddef>

#include "TESRegionDataObjects_252550.h"

// One saved entry of this kind of region object.
struct TESRegionRecord252300
{
    unsigned id;
    short parent;
    char unknown06[0x12];
};
static_assert(sizeof(TESRegionRecord252300) == 24, "Region entry size");

// The region node as this loader builds it, from a saved entry.
struct TESRegionNode252300 : TESRegionDataObjectsNode
{
    TESRegionNode252300(TESRegionNode252300* parent, TESRegionRecord252300* record);  // declared only
};

struct TESRegionDataObjects252300 : TESRegionDataObjects
{
    bool Func8(TESRegionDataObjectsFile* file);  // compared: 0x252300
};
