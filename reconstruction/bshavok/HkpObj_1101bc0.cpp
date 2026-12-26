// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x1101bc0 HkpObj_1101bc0::ComputeAndStore
// Adapted bodies: none
#include "HkpObj_1101bc0.h"

// Builds temporary pairs, evaluates them, stores the result in outResult, releases pair refs, and frees storage.
std::int32_t HkpObj_1101bc0::ComputeAndStore(void* arg1, void* arg2, void** outResult)
{
    PairArray_1101bc0 pairs;
    pairs.data = nullptr;
    pairs.size = 0;
    pairs.capacityAndFlags = static_cast<std::int32_t>(0x80000000u);

    BuildPairs_1101bc0(&pairs, this);
    ProcessPairs_1101bc0(&pairs);
    *outResult = Evaluate(arg1, &pairs, arg2);

    for (std::int32_t i = 0; i < pairs.size; ++i) {
        if (pairs.data[i].first != nullptr) {
            pairs.data[i].first->RemoveReference();
        }
        if (pairs.data[i].second != nullptr) {
            pairs.data[i].second->RemoveReference();
        }
    }
    pairs.size = 0;
    if (pairs.capacityAndFlags >= 0) {
        GetAlloc_1101bc0().BlockFree(pairs.data, (pairs.capacityAndFlags & 0x3fffffff) * static_cast<std::int32_t>(sizeof(Pair_1101bc0)));
    }
    return 0;
}
