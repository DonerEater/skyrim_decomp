// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xcfcea0 HavokObj_cfcea0::HavokObj_cfcea0
// Adapted bodies: none
#include "HavokObj_cfcea0.h"

#include <cstring>
#include <intrin.h>

// Initializes a tagged ref-counted string buffer from a_str and a_len using a_alloc.
HavokObj_cfcea0::HavokObj_cfcea0(Allocator_cfcea0* a_alloc, const char* a_str, std::size_t a_len) :
    allocator(a_alloc)
{
    StringData_cfcea0* buf;
    if (a_len == 0) {
        // Atomically retain the shared empty string buffer.
        _InterlockedExchangeAdd(&g_emptyString_cfcea0.refCount, 1);
        buf = &g_emptyString_cfcea0;
    } else {
        buf = static_cast<StringData_cfcea0*>(a_alloc->Alloc(a_len + sizeof(StringData_cfcea0), 0));
        buf->data[a_len] = 0;
        buf->refCount = 1;
        buf->length = a_len;
    }
    std::memcpy(buf->data, a_str, a_len);
    storage = reinterpret_cast<std::uintptr_t>(buf) | 2;
}
