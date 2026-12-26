// Source exposure: mixed (sibling decompilation code; community headers through TESFile_1cd1c0.h; CrashLogger PDB names and layouts through SimpleListDeletingDtor.h; names from a sibling symbol file through MemoryManager.h; the pinned image listing).
// Code origin: adapted in part from the sibling body cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1ccb40 TESFile::Function1ccb40
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140130000_0_o2.cpp:419 (the function that opens a group) (CC0-1.0)
// Adapted bodies: TESFile::Function1ccb40, BSSimpleList::AddHead (in leaves/SimpleListDeletingDtor.h)
// kFileMemContext, context: GUESS(low)
#include "TESFile_1ccb40.h"

#include "leaves/ScopedCtx_147420.h"

namespace
{
    // guess: the allocation context used for the plugin files
    constexpr std::uint32_t kFileMemContext = 100;
}

void TESFile::Function1ccb40(const FORM* a_header)
{
    ScopedCtx_147420 context(kFileMemContext);
    if (a_header) {
        FORM_GROUP* group = new FORM_GROUP;
        openGroups.AddHead(group, nullptr, nullptr);
        // NOTE: original writes the header even when the allocation failed
        group->groupData = *a_header;
    }
}
