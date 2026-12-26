// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1013410 Function1013410
// CI hash: 0x1013410 ?Function1013410@@YAXPEAUShader1013410@@@Z
// Adapted bodies: none
#include "FreeFunction_1013410.h"

// Replaces the buffer index of every constant group by the pooled buffer; a group without an index gets the fallback storage.
void Function1013410(Shader1013410* a_shader)
{
    for (std::uint32_t group = 0; group < kGroupCount; ++group)
    {
        const std::uint32_t index = a_shader->constantGroups[group].index;
        if (index != 0)
        {
            if (group == 0)
            {
                a_shader->constantGroups[group].buffer = g_constantBuffers3331c80[index];
            }
            if (group == 1)
            {
                a_shader->constantGroups[group].buffer = g_constantBuffers3331d20[index];
            }
            if (group == 2)
            {
                a_shader->constantGroups[group].buffer = g_constantBuffers3331dc0[index];
            }
        }
        else
        {
            a_shader->constantGroups[group].data = g_fallbackConstants3334bf0;
        }
    }
}
