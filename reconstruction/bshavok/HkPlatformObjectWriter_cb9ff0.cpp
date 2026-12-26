// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xcb9ff0 HkPlatformObjectWriter_cb9ff0::HkPlatformObjectWriter_cb9ff0
// Adapted bodies: none
#include "HkPlatformObjectWriter_cb9ff0.h"

// Initializes the copier and optional layout cache for a platform object writer.
HkPlatformObjectWriter_cb9ff0::HkPlatformObjectWriter_cb9ff0(const Layout_cb9ff0& a_layout, Cache_cb9ff0* a_cache, WriterFlags_cb9ff0 a_flags)
{
    auto* const router = static_cast<MemoryRouter_cb9ff0*>(TlsGetValue(gMemoryRouterTlsSlot_cb9ff0));
    auto* const mem = static_cast<ObjectCopier_cb9ff0*>(router->heap->BlockAlloc(static_cast<std::int32_t>(sizeof(ObjectCopier_cb9ff0))));
    mem->memSizeAndFlags = static_cast<std::uint16_t>(sizeof(ObjectCopier_cb9ff0));
    Layout_cb9ff0 hostCopy;
    CopyLayout_cb9ff0(&hostCopy, gHostLayout_cb9ff0);
    copier = ObjectCopier_cb9ff0::Construct(mem, hostCopy, a_layout, a_flags);
    if (GetLayout() == gHostLayout_cb9ff0) {
        cache = nullptr;
    } else if (a_cache != nullptr) {
        a_cache->AddReference();
        cache = a_cache;
    } else {
        cache = new Cache_cb9ff0();
    }
}
