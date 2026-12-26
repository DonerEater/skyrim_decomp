// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x158ee80 Function158ee80
#include "FreeFunction_158ee80.h"

// Flushes the dynamic mesh buffer when capacity would be exceeded, then appends vertices, attributes, and offset indices.
void Function158ee80(
    MeshBuf_158ee80*        a_self,
    std::uint32_t           a_vertCount,
    std::uint32_t           a_idxCount,
    const Vert12_158ee80*   a_verts,
    const Attrib16_158ee80* a_attribs,
    const std::uint16_t*    a_indices)
{
    if (a_self->vertCount00 + a_vertCount > kMaxVerts_158ee80 ||
        a_self->idxCount04 + a_idxCount > kMaxIndices_158ee80) {
        FlushObj_158ee80* const flushed = a_self->Flush();
        if (flushed != nullptr) {
            ShaderProp_158ee80* const prop = g_renderer_158ee80->GetProp(true);
            if (prop != nullptr) {
                prop->Apply(flushed);
            }
            flushed->prop128 = prop;
        }
    }

    std::memcpy(
        a_self->verts08 + a_self->vertCount00,
        a_verts,
        static_cast<std::size_t>(a_vertCount) * sizeof(Vert12_158ee80));
    std::memcpy(
        a_self->attribs10 + a_self->vertCount00,
        a_attribs,
        static_cast<std::size_t>(a_vertCount) * sizeof(Attrib16_158ee80));
    std::memcpy(
        a_self->indices18 + a_self->idxCount04,
        a_indices,
        static_cast<std::size_t>(a_idxCount) * sizeof(std::uint16_t));

    std::uint32_t i = 0;
    if (a_idxCount > 0) {
        do {
            a_self->indices18[a_self->idxCount04 + i] += static_cast<std::uint16_t>(a_self->vertCount00);
            ++i;
        } while (i < a_idxCount);
    }

    a_self->vertCount00 += a_vertCount;
    a_self->idxCount04 += a_idxCount;
}
