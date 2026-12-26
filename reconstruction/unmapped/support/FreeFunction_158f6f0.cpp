// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x158f6f0 Function158f6f0
// Adapted bodies: none.
#include "FreeFunction_158f6f0.h"

// Flushes the batch with a fresh shader when capacity would overflow, then appends vertex streams and updates count.
void Function158f6f0(
    Batch_158f6f0* batch,
    std::uint32_t count,
    const Vec3_158f6f0* positions,
    const Vec4_158f6f0* uvs,
    const std::uint8_t* flags)
{
    if (batch->count + count > 0xFFFFu) {
        GeomObj_158f6f0* geom = batch->Flush();
        if (geom != nullptr) {
            ShaderObj_158f6f0* shader = g_renderer_158f6f0->CreateShader(true);
            if (shader != nullptr) {
                shader->Attach(geom);
            }
            geom->shader.Assign(shader);
        }
    }
    std::memcpy(&batch->positions[batch->count], positions, sizeof(Vec3_158f6f0) * count);
    std::memcpy(&batch->uvs[batch->count], uvs, sizeof(Vec4_158f6f0) * count);
    std::memcpy(&batch->flags[batch->count], flags, count);
    batch->count += count;
}
