// Source exposure: mixed (community declarations; CrashLogger PDB names; the public Fallout 4 sibling and sibling symbol-file names through the included headers; the pinned image listing; Fallout 4 PDB names, 2013 linker map names, the public Fallout 3 sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140810000_d_f4.cpp:50
// 0x765930 GraphSources765930<AnimationGraphEventSource765930>::Get
// CI hash: 0x765930 ?Get@?$GraphSources765930@UAnimationGraphEventSource765930@@@@SA_NAEAUGraphManagerPtr_6b7b30@@IAEAPEAUAnimationGraphEventSource765930@@@Z
// 0x765b90 GraphSources765930<TransformDeltaSource765930>::Get
// CI hash: 0x765b90 ?Get@?$GraphSources765930@UTransformDeltaSource765930@@@@SA_NAEAUGraphManagerPtr_6b7b30@@IAEAPEAUTransformDeltaSource765930@@@Z
// Adapted bodies: ConvertingArray765930::Add in the header, from ScrapArray553620::Add of reconstruction/gamebryo/nianimation/IAnimationGraphManagerHolder_553620.h, which names the sibling source.
#include "GraphSources765930.h"

// Lists the sources of the manager's graphs, then picks the one asked for.
template <class Source>
bool GraphSources765930<Source>::Get(GraphManagerPtr_6b7b30& a_manager, std::uint32_t a_index, Source*& a_source)
{
    bool                           found = false;
    ConvertingArray765930<Source*> sources(2);
    if (a_manager.ptr) {
        Collect(a_manager.ptr, sources);
    }
    if (a_index < sources.size) {
        a_source = static_cast<Source**>(sources.data)[a_index];
        found = true;
    }
    return found;
}

template bool GraphSources765930<AnimationGraphEventSource765930>::Get(
    GraphManagerPtr_6b7b30& a_manager, std::uint32_t a_index, AnimationGraphEventSource765930*& a_source);
template bool GraphSources765930<TransformDeltaSource765930>::Get(
    GraphManagerPtr_6b7b30& a_manager, std::uint32_t a_index, TransformDeltaSource765930*& a_source);
