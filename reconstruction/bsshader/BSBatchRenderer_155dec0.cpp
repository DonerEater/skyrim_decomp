// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; through bscore/AutoMemContext.h, sibling sources and symbol-file names)
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x155dec0 BSBatchRenderer::ClearGeometryGroupPasses
// CI hash: 0x155dec0 ?ClearGeometryGroupPasses@BSBatchRenderer@@SAXPEAUGeometryGroup@@@Z
// kRenderMemoryContext, context: GUESS(low); the value is the one the function sets
// Adapted bodies: none
#include "BSBatchRenderer_155dec0.h"
#include "bscore/AutoMemContext.h"

namespace
{
    constexpr std::uint32_t kRenderMemoryContext = 0x20;
}

// Empties a geometry group: its pass list, the passes of its own renderer when it has one, and its pass count.
void BSBatchRenderer::ClearGeometryGroupPasses(GeometryGroup* a_group)
{
    AutoMemContext context(kRenderMemoryContext);
    a_group->passList.head = nullptr;
    a_group->passList.tail = nullptr;
    if (a_group->batchRenderer) {
        a_group->batchRenderer->ClearAllRenderPasses(false);
    }
    a_group->count = 0;
}
