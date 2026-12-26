// Source exposure: mixed (community headers; sibling list declarations and bodies through the included reconstruction/bscore/BSSimpleList_183cb0.h; an FO4 PDB name through the included reconstruction/bscore/AutoMemContext.h; the pinned image listing and its run-time type information; the public Fallout NV, Fallout 3 and Fallout 4 siblings, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; the list bodies are adapted in the included reconstruction/bscore/BSSimpleList_183cb0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:66
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:112
// 0x183cb0 ExtraWaterLightRefs::Copy
// CI hash: 0x183cb0 ?Copy@ExtraWaterLightRefs@@QEAAXPEBVBSExtraData@@@Z
// Adapted bodies: BSSimpleList::RemoveAll and AddHead, instantiated from reconstruction/bscore/BSSimpleList_183cb0.h (fo4-private@1b765c70 src/BSCore/BSSimpleList.h:66 and 112, author-permission).
#include "ExtraWaterLightRefs_183cb0.h"

// The memory context the reference lists are changed under.
constexpr std::uint32_t kExtraContext = 0x61;

// Removes every reference, under the list memory context.
inline void ExtraWaterLightRefs::Clear()
{
    AutoMemContext context(kExtraContext);
    refs.RemoveAll(0, 0);
}

// Puts a reference that is not null and not yet held in front of the list, under the list memory context.
inline void ExtraWaterLightRefs::Add(TESObjectREFR* a_ref)
{
    AutoMemContext context(kExtraContext);
    if (!refs.IsInList(a_ref)) {
        refs.AddHead(a_ref);
    }
}

// Changes no list when the source is of another type. Otherwise empties the list, then walks the source's list up to
// its end or an empty node and adds each reference that is not null and not already held.
void ExtraWaterLightRefs::Copy(const BSExtraData* a_source)
{
    AutoMemContext context(kExtraContext);
    const std::uint32_t type = GetType();
    if (type == a_source->GetType()) {
        const ExtraWaterLightRefs* source = static_cast<const ExtraWaterLightRefs*>(a_source);
        Clear();
        for (const BSSimpleList<TESObjectREFR*>* node = &source->refs; node && !node->IsEmpty(); node = node->m_pkNext) {
            Add(node->m_item);
        }
    }
}
