// Source exposure: mixed (sibling decompilation code; community headers through NiControllerSequence_f55f10.h; the pinned image listing).
// Code origin: adapted in part from the sibling bodies cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf55f10 NiControllerSequence::RemoveInterpolator
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c10000_6_f4.cpp:91 NiControllerSequence::remove (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nicontrollersequence.cpp:859 NiControllerSequence::AssignInterpolatorRef (CC0-1.0)
// Adapted bodies: NiControllerSequence::RemoveInterpolator, NiControllerSequence::TakeInterpolator, NiControllerSequence::InterpArrayItem::ClearValues
// removed: GUESS(low)
#include "NiControllerSequence_f55f10.h"

void NiControllerSequence::RemoveInterpolator(std::uint32_t a_index)
{
    NiPointer<NiInterpolator> removed;
    TakeInterpolator(a_index, removed);
}
