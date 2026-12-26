// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe85ad0 Functione85ad0
// CI hash: 0xe85ad0 ?Functione85ad0@@YAXPEAUGammaLut_e85ad0@@M@Z
// Adapted bodies: none.
#include "FreeFunction_e85ad0.h"

#include <cmath>

// Builds a 256-entry gamma correction lookup table, or clears it when gamma is 1.0.
void Functione85ad0(GammaLut_e85ad0* a_self, float a_gamma)
{
    if (a_gamma == 1.0f) {
        a_self->table.Clear();
    } else {
        a_self->table.Resize(256);
        for (std::int32_t i = 0; i < 256; ++i) {
            const double val = std::pow(static_cast<double>(static_cast<float>(i) / 255.0f), static_cast<double>(a_gamma));
            a_self->table.data[i] = static_cast<std::uint32_t>(val * 255.0 + 0.5);
        }
    }
    a_self->gamma = a_gamma;
}
