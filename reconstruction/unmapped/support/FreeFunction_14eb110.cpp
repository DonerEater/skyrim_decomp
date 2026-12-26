// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x14eb110 Function14eb110
// Adapted bodies: none
#include "FreeFunction_14eb110.h"

// When enabled, rebuilds the manager: destroys the old one, updates the four scene nodes and
// creates a fresh manager. Otherwise defers to the fallback.
void Function14eb110()
{
    if (!g_enabled_14eb110) {
        Fallback_14eb110();
        return;
    }

    Prepare_14eb110();
    if (g_manager_14eb110) {
        delete g_manager_14eb110;
        g_manager_14eb110 = nullptr;
    }

    for (std::uint32_t i = 0; i < 4; ++i) {
        SceneNode_14eb110* const node = GetSceneNode_14eb110(static_cast<std::int32_t>(i));
        if (node) {
            node->Function1511f00();
        }
    }

    g_manager_14eb110 = new Manager_14eb110();
}
