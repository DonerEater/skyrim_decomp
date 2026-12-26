// Source exposure: mixed (sibling decompilation code; community headers through ProcessLists_6b8570.h; CrashLogger PDB names and layouts, names from a sibling symbol file through BSTArray_ce0a20.h; the pinned image listing).
// Code origin: adapted in part from the sibling bodies cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6b8570 ProcessLists::ForHighProcessArray<FindActorsToRespondToCrimeinHighListVisitor>
// CI hash: 0x6b8570 ??$ForHighProcessArray@UFindActorsToRespondToCrimeinHighListVisitor@@@ProcessLists@@QEBAXAEAUFindActorsToRespondToCrimeinHighListVisitor@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140dda220.cpp:258 ProcessLists::ForHighProcessArray (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140dda220.cpp:189 FindActorsToRespondToCrimeinHighListVisitor (CC0-1.0)
// Adapted bodies: ProcessLists::ForHighProcessArray, FindActorsToRespondToCrimeinHighListVisitor::operator()
// more: GUESS(low)
#include "ProcessLists_6b8570.h"

template <class Visitor>
void ProcessLists::ForHighProcessArray(Visitor& a_visitor) const
{
    bool more = true;
    for (std::uint32_t i = 0; i < highActorHandles.QSize() && more; ++i) {
        more = a_visitor(highActorHandles.QItems()[i]);
    }
}

template void ProcessLists::ForHighProcessArray<FindActorsToRespondToCrimeinHighListVisitor>(FindActorsToRespondToCrimeinHighListVisitor&) const;
