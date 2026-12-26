// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb48b90 SampledHeightField_b48b90::SampledHeightField_b48b90
// Adapted bodies: none
#include "SampledHeightField_b48b90.h"

// Constructs a sampled heightfield by copying metadata and sampling every grid cell from the source.
SampledHeightField_b48b90::SampledHeightField_b48b90(const SourceHeightField_b48b90* a_src)
{
    useProjectionBasedHeight = 0;
    xRes = a_src->xRes;
    zRes = a_src->zRes;

    std::uint8_t fieldType;
    a_src->GetHeightFieldType(fieldType);
    heightFieldType = fieldType;

    const std::int32_t total = zRes * xRes;
    unk28 = a_src->unk28;
    transform30 = a_src->transform30;

    storage.SetSizeUninit(total);

    for (std::int32_t z = 0; z < zRes; ++z) {
        for (std::int32_t x = 0; x < xRes; ++x) {
            storage.data[z * xRes + x] = a_src->GetHeightAt(x, z);
        }
    }
}
