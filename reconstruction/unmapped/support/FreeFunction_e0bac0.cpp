// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing for 0xe0bac0.
// Adapted bodies: none.
// 0xe0bac0 Functione0bac0

#include "FreeFunction_e0bac0.h"

#include <new>

void Functione0bac0(Loader_e0bac0* a_self)
{
    a_self->log20.Log(g_tagName_e0bac0);

    Stream_e0bac0* const stream = a_self->overrideStream3E8
        ? a_self->overrideStream3E8
        : &a_self->defaultStream48;

    std::size_t size = stream->GetSize();
    const bool extended = stream->IsExtended();
    if (extended) {
        size += 8u;
    }

    void* const raw = a_self->pool38->arena10.Alloc(sizeof(Tag_e0bac0) - 1u + size);
    auto* const tag = new (raw) Tag_e0bac0;

    if (extended) {
        stream->ReadBytes(tag->data08 + 8, static_cast<std::uint32_t>(size - 8u));
        InitHeader_e0bac0(tag->data08);
    } else {
        stream->ReadBytes(tag->data08, static_cast<std::uint32_t>(size));
    }

    a_self->AddTag(tag);
}
