// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x4f13f0 BSNavmeshSearch_4f13f0::Search
// Adapted bodies: none.
#include "BSNavmeshSearch_4f13f0.h"

// Run the search with temporary working state built from this search's settings.
bool BSNavmeshSearch_4f13f0::Search(void* a_arg1, void* a_arg2, void* a_arg3, void* a_arg4)
{
    SearchScratch_4f13f0 scratch(unk1d8, unk1e8, unk1e0);
    return Run_11ff790(a_arg1, a_arg2, a_arg3, a_arg4, &scratch);
}
