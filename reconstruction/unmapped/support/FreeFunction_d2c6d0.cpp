// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd2c6d0 Functiond2c6d0
// Adapted bodies: none
#include "FreeFunction_d2c6d0.h"

// Splits a Flash target path into its container path (a_outPath) and variable name (a_outVar).
bool Functiond2c6d0(StringContext_d2c6d0* a_ctx, const GasString_d2c6d0& a_path, GasString_d2c6d0& a_outPath, GasString_d2c6d0& a_outVar)
{
    constexpr int     kSlash = 0x2F;
    const char* const text = a_path.ToCStr();
    std::int32_t      splitPos = -1;
    const char*       sep = std::strchr(text, ':');
    if (sep) {
        splitPos = static_cast<std::int32_t>(sep - text);
    } else {
        sep = std::strrchr(text, '.');
        if (sep) {
            splitPos = static_cast<std::int32_t>(sep - text);
        } else if (!std::strrchr(text, kSlash)) {
            return false;
        }
    }

    if (splitPos >= 0) {
        const char* const tail = a_path.ToCStr() + 1 + splitPos;
        a_outVar = a_ctx->CreateString(tail);
    } else {
        a_outVar = a_ctx->global00->emptyString10;
    }

    if (splitPos > 0 && a_path[static_cast<std::uint32_t>(splitPos - 1)] == kSlash) {
        --splitPos;
    }

    if (splitPos >= 0) {
        a_outPath = a_ctx->CreateString(a_path.ToCStr(), static_cast<std::size_t>(splitPos));
    } else {
        a_outPath = a_path;
    }
    return true;
}
