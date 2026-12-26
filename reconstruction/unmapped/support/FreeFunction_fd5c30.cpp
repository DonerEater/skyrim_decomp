// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfd5c30 Functionfd5c30
// Adapted bodies: none
#include "FreeFunction_fd5c30.h"

#include <intrin.h>

struct MemCtxScope_fd5c30
{
    explicit MemCtxScope_fd5c30(std::uint32_t a_ctx) : saved(g_memCtx_fd5c30_tls_0x768)
    {
        g_memCtx_fd5c30_tls_0x768 = a_ctx;
    }

    ~MemCtxScope_fd5c30()
    {
        g_memCtx_fd5c30_tls_0x768 = saved;
    }

    std::uint32_t saved;
};

// Loads a ref-counted resource under scoped thread-local context and updates the target smart pointer.
void Functionfd5c30(
    Loader_fd5c30* a_loader,
    const char* a_name,
    const LoadDesc_fd5c30* a_desc,
    SmartPtr_fd5c30* a_outPtr)
{
    MemCtxScope_fd5c30 memScope(0x44);

    std::uint32_t savedTag = g_tag_fd5c30_tls_0x9e0;
    g_tag_fd5c30_tls_0x9e0 = a_desc->tag;

    if (!a_name) {
        FixedString_fd5c30 fallbackName;
        if (a_loader->provider->GetDefaultName(fallbackName)) {
            a_name = fallbackName.data;
        }
    }

    RefObject_fd5c30* loaded = a_loader->LoadObject(a_name, g_defaultTag_fd5c30, true, a_desc->flag);
    RefObject_fd5c30* prev = a_outPtr->ptr;
    if (prev != loaded) {
        if (loaded) {
            // Increment reference count for the newly assigned resource.
            _InterlockedIncrement(&loaded->refCount);
        }
        a_outPtr->ptr = loaded;
        if (prev) {
            // Decrement reference count and release the previous resource on zero.
            if (_InterlockedDecrement(&prev->refCount) == 0) {
                prev->DeleteThis();
            }
        }
    }

    g_tag_fd5c30_tls_0x9e0 = savedTag;
}
