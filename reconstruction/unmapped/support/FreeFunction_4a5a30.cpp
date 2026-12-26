// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4a5a30 Source_4a5a30::Resolve
// Adapted bodies: none.
#include "FreeFunction_4a5a30.h"

// Resolve a Handle_4a5a30 from this source and ctx according to kind.
Handle_4a5a30 Source_4a5a30::Resolve(const Context_4a5a30* ctx) const
{
    std::int32_t k = static_cast<std::int32_t>(kind);
    Handle_4a5a30 result;
    switch (k) {
    case 0:
        result.value = id08;
        return result;
    case 3: {
        RefObj_4a5a30* obj = ctx->obj00->LookupExtra((static_cast<std::uint8_t>(k) == 3u) ? ptr08 : nullptr);
        if (obj != nullptr && (obj->refCount28 & 0x3FFu) == 0u) {
            result.value = gNullHandle_4a5a30;
            return result;
        }
        std::uint32_t handle;
        CreateRefHandle_4a5a30(&handle, obj);
        result.value = handle;
        return result;
    }
    case 4:
        if (ctx->obj08 != nullptr) {
            result = ctx->obj08->GetHandle5(id08);
            return result;
        }
        break;
    case 5:
        result = ctx->obj00->GetHandle6();
        return result;
    case 6:
        result = ctx->obj00->GetHandle6();
        return result;
    default:
        break;
    }
    return result;
}
