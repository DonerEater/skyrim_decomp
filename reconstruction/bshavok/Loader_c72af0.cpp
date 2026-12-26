// Source exposure: binary-analysis (reconstructed solely from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc72af0 Loader_c72af0::Load
// Adapted bodies: none
#include "Loader_c72af0.h"

// Loads and finalizes stream data using a_reg or the default global registry.
std::int32_t Loader_c72af0::Load(Stream_c72af0* a_stream, Registry_c72af0* a_reg)
{
    if (a_reg == nullptr) {
        a_reg = g_registryHost_c72af0->GetDefaultRegistry();
    }
    a_reg->AddReference();

    if ((flags30 & 0x7FFFFFFFu) == 0 && flag20 != 0 && Prepare() == 1) {
        return 1;
    }

    PtrArray_c72af0 items;
    std::int32_t    result = ReadItems(a_stream, a_reg, &items);
    if (result == 0) {
        result = a_stream->FinalizeItems(&items);
    }
    a_reg->RemoveReference();
    return result;
}
