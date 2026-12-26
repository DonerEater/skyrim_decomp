// Source exposure: mixed (the pinned image listing; through GLock_e6ec80.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xe6ec80 GRendererProxy::GetUsedBytes
// CI hash: 0xe6ec80 ?GetUsedBytes@GRendererProxy@@QEBAHXZ
// Adapted bodies: none
#include "GRendererProxy_e6ec80.h"

// The memory that the cached textures use, read under the lock of the cache.
std::int32_t GRendererProxy::GetUsedBytes() const
{
    GRendererCache* const current = cache;
    if (current) {
        GLock::Locker locker(&current->lock);
        return current->table.GetUsedBytes();
    }
    return 0;
}
