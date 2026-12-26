// Source exposure: mixed (community headers; sibling list declarations and bodies through the included reconstruction/bscore/BSSimpleList_183cb0.h; an FO4 PDB name through the included reconstruction/bscore/AutoMemContext.h; the pinned image listing and its run-time type information; the public Fallout NV, Fallout 3 and Fallout 4 siblings, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; the list bodies are adapted in the included reconstruction/bscore/BSSimpleList_183cb0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:66
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:112
// ExtraWaterLightRefs: EXE_RTTI
// ExtraWaterLightRefs::refs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSExtraData, BSExtraData::GetType, BSExtraData::IsNotEqual, BSExtraData::next: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSimpleList: SIBLING(fo4-private@1b765c70, author-permission)
// ExtraWaterLightRefs::Copy, ExtraWaterLightRefs::Clear, ExtraWaterLightRefs::Add, a_source, a_ref, source, context, type, node, kExtraContext: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSSimpleList_183cb0.h"

// The base of all extra data, which form a list. A partial view: only the first three slots.
class BSExtraData
{
public:
    // Has nothing to release here.
    virtual ~BSExtraData() {}                                    // 00
    virtual std::uint32_t GetType() const;                       // 01
    virtual bool IsNotEqual(const BSExtraData* a_source) const;  // 02

    BSExtraData* next;  // 08
};

// Extra data that holds a list of references.
class ExtraWaterLightRefs : public BSExtraData
{
public:
    // Replaces the references with those of another extra of the same type.
    void Copy(const BSExtraData* a_source);  // compared: 0x183cb0

    // Empties the list inside its own memory context.
    void Clear();

    // Puts a reference in front of the list. Does nothing for null or for a reference that the list has already.
    void Add(TESObjectREFR* a_ref);

    BSSimpleList<TESObjectREFR*> refs;  // 10
};
