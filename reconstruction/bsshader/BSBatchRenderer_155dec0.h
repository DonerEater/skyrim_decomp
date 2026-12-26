// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; through bscore/AutoMemContext.h, sibling sources and symbol-file names)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSBatchRenderer, ClearAllRenderPasses, ClearGeometryGroupPasses: CRASHLOGGER_PDB(59818@2026.10.24); GeometryGroup and its members come from the generated header
// a_group, a_clearGeometryGroups: GUESS(low)
// The argument of ClearGeometryGroupPasses is a geometry group: OBSERVED; the CrashLogger name makes the function a member of the renderer
#pragma once
#include "generated/crashlogger_pdb/types/GeometryGroup.h"

// Partial declaration for this unit: other units of this class still keep their own.
class BSBatchRenderer
{
public:
    static void ClearGeometryGroupPasses(GeometryGroup* a_group);
    void ClearAllRenderPasses(bool a_clearGeometryGroups);
};
