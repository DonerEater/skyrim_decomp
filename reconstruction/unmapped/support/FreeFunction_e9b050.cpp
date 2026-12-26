// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe9b050 Functione9b050
// Adapted bodies: none
#include "FreeFunction_e9b050.h"

// Rebuild and sort the vertex index buffer, then remap each paged entry's three vertex indices.
void Functione9b050(Tessellator_e9b050* a_self)
{
    a_self->indices60.Resize(a_self->vertexCount20);

    for (std::size_t i = 0; i < a_self->vertexCount20; ++i) {
        a_self->indices60.data00[i] = static_cast<std::uint32_t>(i);
    }

    Comparator_e9b050 cmp;
    cmp.self = a_self;
    cmp.vertexCount = &a_self->vertexCount20;
    QuickSort_e9b050(a_self->indices60, cmp);

    for (std::size_t i = 0; i < a_self->entryCount40; ++i) {
        Entry_e9b050* entry = &a_self->pages58[i >> 8][i & 0xFF];
        entry->vals1C[0] = a_self->Functione9bbb0(entry->base18);
        entry->vals1C[1] = a_self->Functione9bbb0(entry->base18 + 1);
        entry->vals1C[2] = a_self->Functione9bbb0(entry->base18 + 2);
    }
}
