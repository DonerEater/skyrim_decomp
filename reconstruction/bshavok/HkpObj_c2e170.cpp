// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xc2e170 HkpObj_c2e170::SortEntries
// Adapted bodies: none.
#include "HkpObj_c2e170.h"

// Sorts table entries in ascending order of node key, breaking ties by 3D length squared.
void HkpObj_c2e170::SortEntries()
{
    for (std::int32_t i = 0; i < count - 1; ++i)
    {
        for (std::int32_t j = i + 1; j < count; ++j)
        {
            if (entries[i].node->key30 < entries[j].node->key30)
            {
                continue;
            }
            if (entries[i].node->key30 == entries[j].node->key30)
            {
                if (LengthSquared3_c2e170(entries[i].node->vec10) < LengthSquared3_c2e170(entries[j].node->vec10))
                {
                    continue;
                }
            }

            Entry_c2e170 tmp = entries[i];
            entries[i] = entries[j];
            entries[j] = tmp;
        }
    }
}
