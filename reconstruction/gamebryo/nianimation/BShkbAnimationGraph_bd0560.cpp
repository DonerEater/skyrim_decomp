// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbd0560 BShkbAnimationGraph_bd0560::GetVariableString
// Adapted bodies: none.
#include "BShkbAnimationGraph_bd0560.h"

// Look up the fixed variable name in the graph data, read that variable from the current behaviour and,
// when it indexes the string array, copy that string out.
bool BShkbAnimationGraph_bd0560::GetVariableString(BShkbAnimationGraph_bd0560String& out)
{
    bool result = false;
    BShkbAnimationGraph_bd0560VariableSet* vars = GetCurrentVariableSet_bdf360(behaviorGraph);
    if (vars) {
        std::int32_t index;
        if (graphData->GetAt(g_unk_326fb40.data, index) && index >= 0 && index < vars->count) {
            std::int32_t slot = vars->values[index];
            if (slot >= 0 && static_cast<std::uint32_t>(slot) < graphData->stringCount) {
                out.Copy_eb11e0(graphData->strings[static_cast<std::uint32_t>(slot)]);
                result = true;
            }
        }
    }
    return result;
}
