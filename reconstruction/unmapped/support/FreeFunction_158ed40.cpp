// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x158ed40 Function158ed40
// Adapted bodies: none
#include "FreeFunction_158ed40.h"

#include <cstring>

// Flushes the current batch when capacity would overflow, then appends vertex positions, per-vertex color, and indices.
void Function158ed40(
    Builder_158ed40*       a_self,
    std::uint32_t          a_count,
    const Block36_158ed40* a_positions,
    const Color16_158ed40* a_color)
{
    if (a_self->vertCount00 + a_count > 0xFFFFu || a_self->indexCount04 + a_count > 0x2FFFDu) {
        if (Mesh_158ed40* mesh = a_self->Flush()) {
            ShaderProp_158ed40* prop = g_factory_158ed40->Create(true);
            if (prop != nullptr) {
                prop->Attach(mesh);
            }
            mesh->prop128 = prop;
        }
    }

    std::memcpy(&a_self->positions08[a_self->vertCount00], a_positions, sizeof(Block36_158ed40));

    for (std::uint32_t i = 0; i < a_count; ++i) {
        a_self->colors10[a_self->vertCount00 + i] = *a_color;
        a_self->indices18[a_self->indexCount04 + i] = static_cast<std::uint16_t>(a_self->vertCount00 + i);
    }

    a_self->vertCount00 += a_count;
    a_self->indexCount04 += a_count;
}
