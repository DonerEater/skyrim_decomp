// Source exposure: mixed (the pinned image listing; through the included shared headers, CommonLibSSE-NG declarations, CrashLogger PDB names, 2013 map names and sibling decompilation names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok was built with the older compiler and without exception handling; the functions match only that way.
// 0xc59740 EntryList_c59740::Functionc59740
// Adapted bodies: none.
#include "EntryList_c59740.h"

#include "bshavok/hkArrayOps.h"

// Adds an entry and counts it.
void EntryList_c59740::Functionc59740(const void* a_unk00, const hkClass* a_type, const void* a_unk10, const void* a_unk18, void* a_context)
{
    Entry entry = { a_unk00, a_type, a_unk10, a_unk18, Functionc59230(a_unk10, a_unk18, a_context), -1 };
    hkArrayOps::Append(entries, entry);
    numWithoutClass += (a_type == &g_class325b1b0);
    numWithClass += (a_type != &g_class325b1b0);
}
