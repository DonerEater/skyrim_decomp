// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Renderer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IndexBuffer, MapIndexBuffer, g_renderer: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct IndexBuffer;
struct Renderer
{
    void*      MapIndexBuffer(std::uint32_t a_size, IndexBuffer* a_buffer, bool a_unk3);  // callee at 0x100d7e0
};
extern Renderer g_renderer;
