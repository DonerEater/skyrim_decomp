// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb7f0d0 BroadphaseHandler_b7f0d0::ProcessPairs
// Adapted bodies: none
#include "BroadphaseHandler_b7f0d0.h"

// Gathers collision pairs from the sub-table, dispatches agent callbacks, and frees temporary storage.
void BroadphaseHandler_b7f0d0::ProcessPairs(Env_b7f0d0* a_env)
{
    PairArray_b7f0d0 pairs;
    CollectPairs_b7f0d0(&sub20, &pairs);

    for (std::int32_t i = 0; i < pairs.size; ++i) {
        Entry_b7f0d0* const entry = pairs.data[i].entry00;
        const AgentFunc_b7f0d0 fn = a_env->dispatcher00->entries1CF0[entry->type01].func00;
        if (fn != nullptr) {
            Collidable_b7f0d0* const cA = entry->collidable18;
            Collidable_b7f0d0* const cB = entry->collidable20;
            Entity_b7f0d0* const entA = GetEntity_b7f0d0(cA);
            void* const motion = (entA->motionType160 == 5) ? GetEntity_b7f0d0(cB)->motion130 : entA->motion130;
            void* const dataPtr = (entry->kind00 == 4)
                ? (reinterpret_cast<std::uint8_t*>(entry) + 0x40)
                : (reinterpret_cast<std::uint8_t*>(entry) + 0x30);
            fn(entry, dataPtr, cA, cB, a_env, entry->field08, motion);
        }
    }

    pairs.size = 0;
    if (pairs.capacityAndFlags >= 0) {
        FreeBuffer_b7f0d0(gAllocator_b7f0d0, pairs.data, (pairs.capacityAndFlags & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(Pair_b7f0d0)));
    }
}
