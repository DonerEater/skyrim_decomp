// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xfd6990 TextureQueue_fd6990::Load
// Adapted bodies: none
#include "TextureQueue_fd6990.h"

// Asks for a texture and queues it, whether it is there already or still on its way.
void TextureQueue_fd6990::Load(const char* a_path, bool a_first, bool a_second, std::int32_t a_mode, bool a_last)
{
    TextureEntryHolder_fd6990 holder;
    // The third byte of the flags is the priority of the queue.
    const std::uint8_t priority = static_cast<std::uint8_t>(flags >> 16);
    switch (RequestTexture(a_path, holder, a_first, a_second, a_mode, priority, a_last)) {
    case TextureResult_fd6990::kLoaded:
        Functionfd7a40(this, holder, false, TextureName_fd6990(a_path));
        break;
    case TextureResult_fd6990::kPending:
        Functionfd7a40(this, holder, true, TextureName_fd6990(a_path));
        break;
    }
}
