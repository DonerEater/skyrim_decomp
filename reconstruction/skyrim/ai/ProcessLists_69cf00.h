// Source exposure: mixed (community headers; sibling sources; the pinned image listing; the sources of the included headers).
// Code origin: declarations after the community headers and the sources labelled below, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_e_f4.cpp:1240
// ProcessLists, ProcessLists::highActorHandles: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ProcessLists::ProcessHighActorsForFastTravel: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ProcessLists::unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3def40.h"
#include "../../skyrim_shared/refs/BSPointerHandle_4792c0.h"

// All actors, sorted by how closely they are simulated. Partial view.
class ProcessLists
{
public:
    void ProcessHighActorsForFastTravel();  // compared: 0x785fe0

    std::uint64_t         unk000[6];         // 000
    BSTArray<ActorHandle> highActorHandles;  // 030
};
static_assert(offsetof(ProcessLists, highActorHandles) == 0x30, "ProcessLists::highActorHandles offset");
