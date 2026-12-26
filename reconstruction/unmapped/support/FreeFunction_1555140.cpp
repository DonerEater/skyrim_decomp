// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1555140 Function1555140
// Adapted bodies: none
#include "FreeFunction_1555140.h"

// Binds the resource view for a_slot and sets the texture dirty bit on change.
static inline void BindResourceView_1555140(std::uint32_t a_slot, void* a_view)
{
    if (g_shadowState_1555140.resourceViews[a_slot] != a_view) {
        g_shadowState_1555140.resourceViews[a_slot] = a_view;
        g_shadowState_1555140.textureDirtyFlags |= (1u << a_slot);
    }
}

// Returns the depth resource view for a_index, or null for the invalid sentinel index.
static inline void* GetDepthView_1555140(std::uint32_t a_index)
{
    if (a_index == 0xFFFFFFFFu) {
        return nullptr;
    }
    return g_depthTargets_1555140[static_cast<std::int32_t>(a_index)].resourceView;
}

// Updates sampler modes and pixel-shader resource view state for a_slot from the image-space texture binding.
void Function1555140(const ImageSpaceTexture_1555140* a_self, std::uint32_t a_slot)
{
    std::uint32_t clamp = a_self->clampMode;
    std::uint32_t filter = a_self->filterMode;

    if (g_shadowState_1555140.clampModes[a_slot] != clamp) {
        g_shadowState_1555140.clampModes[a_slot] = clamp;
        g_shadowState_1555140.samplerDirtyFlags |= (1u << a_slot);
    }

    if (g_shadowState_1555140.filterModes[a_slot] != filter) {
        g_shadowState_1555140.filterModes[a_slot] = filter;
        g_shadowState_1555140.samplerDirtyFlags |= (1u << a_slot);
    }

    if (a_self->renderTarget >= 0) {
        BindResourceView_1555140(a_slot, g_renderTargets_1555140[a_self->renderTarget].resourceView);
    } else if (a_self->depthTarget >= 0) {
        void* view = GetDepthView_1555140(static_cast<std::uint32_t>(a_self->depthTarget));
        if (g_shadowState_1555140.resourceViews[a_slot] != view) {
            g_shadowState_1555140.resourceViews[a_slot] = view;
            g_shadowState_1555140.textureDirtyFlags |= (1u << a_slot);
            g_depthDirty_1555140 = true;
            g_shadowState_1555140.dirtyFlags |= 1u;
        }
    } else if (a_self->texture) {
        TextureResource_1555140* resource = a_self->texture->resource;
        BindResourceView_1555140(a_slot, resource ? resource->resourceView : nullptr);
    } else {
        BindResourceView_1555140(a_slot, nullptr);
    }
}
