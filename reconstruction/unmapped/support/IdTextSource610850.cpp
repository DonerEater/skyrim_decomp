// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, CrashLogger PDB names, community headers, the image's type information; the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x610850 IdTextSource610850::CopyEntries
// CI hash: 0x610850 ?CopyEntries@IdTextSource610850@@QEBAIAEAV?$BSTArray@UIdTextEntry610850@@VBSTArrayHeapAllocator@@@@@Z
// Adapted bodies: none.
#include "IdTextSource610850.h"

// There is one table for each of two kinds of platform and one for all others.
std::uint32_t IdTextSource610850::CopyEntries(BSTArray<IdTextEntry610850, BSTArrayHeapAllocator>& a_entries) const
{
    const PlatformKind610850 kind = g_platform31e0138->kind;
    const IdTextEntry610850* entry = g_idTexts_3220b70;
    switch (kind) {
    case kKind6:
        entry = g_idTexts_3220c70;
        break;
    case kKind3:
        entry = g_idTexts_3220d70;
        break;
    }

    for (int i = 0; i < kIdTextCount610850; ++i) {
        a_entries.Add(entry[i]);
    }
    return a_entries.QSize();
}
