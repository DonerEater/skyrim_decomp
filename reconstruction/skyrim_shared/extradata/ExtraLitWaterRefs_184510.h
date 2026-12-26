// Source exposure: mixed (community headers; sibling list declarations and bodies through the included reconstruction/bscore/BSSimpleList_183cb0.h; an FO4 PDB name through the included reconstruction/bscore/AutoMemContext.h; the pinned image listing and its run-time type information; the public Fallout NV, Fallout 3 and Fallout 4 siblings, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; the list bodies are adapted in the included reconstruction/bscore/BSSimpleList_183cb0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:66
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:112
// ExtraLitWaterRefs: EXE_RTTI
// ExtraLitWaterRefs::refs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSExtraData: declared and labelled in the included ExtraWaterLightRefs_183cb0.h
// BSSimpleList: SIBLING(fo4-private@1b765c70, author-permission)
// ExtraLitWaterRefs::Copy, ExtraLitWaterRefs::Clear, ExtraLitWaterRefs::Add: GUESS(low)
#pragma once

#include <cstdint>

#include "ExtraWaterLightRefs_183cb0.h"

// Extra data that holds a list of references.
class ExtraLitWaterRefs : public BSExtraData
{
public:
    // Replaces the references with those of another extra of the same type.
    void Copy(const BSExtraData* a_source);  // compared: 0x184510

    // Empties the list inside its own memory context.
    void Clear();

    // Puts a reference in front of the list. Does nothing for null or for a reference that the list has already.
    void Add(TESObjectREFR* a_ref);

    BSSimpleList<TESObjectREFR*> refs;  // 10
};
