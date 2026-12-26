// Source exposure: mixed (CrashLogger PDB function boundaries; the pinned image listing; through AutoMemContext.h, FO4 PDB hints and sibling sources; through Obj10c23b0.h, CommonLibSSE-NG declarations; the image's run-time type information; unmapped/support/bhkRagdollTemplate_109e660.h labelled there).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: adapted from this project's reconstruction of 0x109e660 (reconstruction/unmapped/support/bhkRagdollTemplate_109e660).
// SPDX-License-Identifier: CC0-1.0
// bhkExtraData: EXE_RTTI
// bhkExtraData::bones, ReleaseAll, a_array: GUESS(low)
// i, items, size: GUESS(low) STANDIN; placeholder names
// NiExtraData: from unmapped/support/bhkRagdollTemplate_109e660.h, labelled there
// Deallocate, Obj10c23b0, SmartPtr10c23b0, m_data, m_size: from unmapped/support/Obj10c23b0.h, labelled there
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// 62: OBSERVED; the allocation context number that the image passes
// context: GUESS(low) STANDIN; placeholder name
#pragma once
#include "bhkRagdollTemplate_109e660.h"
#include "Obj10c23b0.h"
#include "../../bscore/AutoMemContext.h"

class bhkExtraData : public NiExtraData
{
public:
    ~bhkExtraData() override;  // compared: 0x10c2450 (deleting dtor)

    Obj10c23b0 bones;
};
static_assert(sizeof(bhkExtraData) == 0x30, "bhkExtraData size");
