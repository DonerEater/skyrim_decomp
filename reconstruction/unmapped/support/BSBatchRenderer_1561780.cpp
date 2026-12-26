// Source exposure: mixed (FO3 sibling; FO4 sibling; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the AutoMemContext scope guard adapted from the sibling below by way of the merged unit reconstruction/bsscript/ObjectBindPolicy.cpp; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1561780 BSBatchRenderer::Function1561780
// Adapted bodies: AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext (momusdigital/f3_decomp@f5bac1b5, CC0-1.0; Sibling source below).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (allocation-context save and install).
#include "BSBatchRenderer_1561780.h"

// Leave one level of alpha grouping when given an object, clamping the count at zero.
void BSBatchRenderer::Function1561780(void* a_object)
{
    AutoMemContext context(0x20);
    if (a_object) {
        std::int32_t count = static_cast<std::int32_t>(groupingAlphasCount);
        --count;
        groupingAlphasCount = count < 0 ? 0 : static_cast<std::uint32_t>(count);
    }
}
