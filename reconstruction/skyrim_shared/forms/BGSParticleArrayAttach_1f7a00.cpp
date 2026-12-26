// Source exposure: mixed (community headers; 2013 map names; run-time type names; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the order of the virtual functions follows the pinned image; the array classes follow the merged bscore/BSTArray.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1f7a00 BGSParticleArrayAttach::CollectEmitterPolicy::~CollectEmitterPolicy
// CI hash: 0x1f7a00 ??1CollectEmitterPolicy@BGSParticleArrayAttach@@UEAA@XZ
// Adapted bodies: BGSParticleArrayAttach::CollectEmitterPolicy::~CollectEmitterPolicy from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140170000_3_f4.cpp:54 (CC0-1.0)
// i: GUESS(low)
#include "BGSParticleArrayAttach_1f7a00.h"

// Forgets every collected emitter and empties the list.
BGSParticleArrayAttach::CollectEmitterPolicy::~CollectEmitterPolicy()
{
    for (std::uint32_t i = 0; i < emitters.GetSize(); ++i) {
        emitters[i] = nullptr;
    }
    emitters.Clear();
}
