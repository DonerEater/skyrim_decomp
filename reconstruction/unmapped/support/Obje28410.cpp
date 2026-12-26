// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xe28410 Obje28410::Functione28410
// CI hash: 0xe28410 ?Functione28410@Obje28410@@QEBAXPEAM0@Z
// Adapted bodies: none.
#include "Obje28410.h"

// Gives the two sizes as floats, multiplied by the scale when the flag for it is set.
void Obje28410::Functione28410(float* a_width, float* a_height) const
{
    *a_width = static_cast<float>(data->width);
    *a_height = static_cast<float>(data->height);
    if (data->flags & Datae28410::kScaled) {
        *a_width *= data->scale;
        *a_height *= data->scale;
    }
}
