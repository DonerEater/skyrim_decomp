// Source exposure: mixed (community headers; CrashLogger PDB names and layouts, sibling decompilation code, names from a sibling symbol file through NiStream_ee3980.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbe1c00 ClipAddingFunctor::VisitClip
// CI hash: 0xbe1c00 ?VisitClip@ClipAddingFunctor@@UEAA_NPEAXMPEBVhkbClipGenerator@@PEBUNodeWeights@BShkbUtils@@@Z
// 0xbe3d20 BShkbUtils::ProspectiveEventClipAddingFunctor::VisitClip
// CI hash: 0xbe3d20 ?VisitClip@ProspectiveEventClipAddingFunctor@BShkbUtils@@UEAA_NPEAXMPEBVhkbClipGenerator@@PEBUNodeWeights@2@@Z
// Append, a_element, elements, controlTime: GUESS(low)
// Adapted bodies: none
#include "ClipAddingFunctor_be1c00.h"

namespace
{
    // Appends a copy of an element; the array grows when it is full.
    template <class T>
    inline void Append(BSScrapArray<T>& a_array, const T& a_element)
    {
        const std::uint32_t index = a_array.GrowIndex();
        T* const elements = static_cast<T*>(a_array._data);
        new (&elements[index]) T(a_element);
    }
}

// Adds the clip with its present time.
bool ClipAddingFunctor::VisitClip(void*, float a_timeOffset, const hkbClipGenerator* a_clip, const BShkbUtils::NodeWeights* a_weights)
{
    float localTime = 0.0f;
    if (a_clip->animationControl) {
        const float controlTime = a_clip->animationControl->localTime;
        localTime = controlTime + a_timeOffset;
    }
    Append(*clips, ActiveClip(a_clip->name.GetText(), a_clip->playbackSpeed, a_weights->unk00, a_weights->unk04, localTime, (a_clip->flags & hkbClipGenerator::kMirror) > 0));
    return true;
}

// Adds the clip only below a node that the event reaches.
bool BShkbUtils::ProspectiveEventClipAddingFunctor::VisitClip(void* a_context, float a_timeOffset, const hkbClipGenerator* a_clip, const NodeWeights* a_weights)
{
    if (a_weights->unk08 != 0 && unk1C) {
        return ClipAddingFunctor::VisitClip(a_context, a_timeOffset, a_clip, a_weights);
    }
    return false;
}
