// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf52850 NiControllerManager_f52850::FindSequenceUsing
// Adapted bodies: none.
#include "NiControllerManager_f52850.h"

// Returns the first sequence (only active ones when asked) that animates through the interpolator.
Sequence_f52850* NiControllerManager_f52850::FindSequenceUsing(NiRefObject* a_interpolator, bool a_activeOnly)
{
    for (std::uint32_t i = 0; i < sequenceCount; ++i) {
        const NiPointer<Sequence_f52850> sequence(sequences[i]);
        Sequence_f52850* const candidate = sequence;
        if (candidate && (!a_activeOnly || candidate->state != 0)) {
            for (std::uint32_t j = 0; j < candidate->itemCount; ++j) {
                NiRefObject* interpolator = candidate->items[j].interpolator;
                if (interpolator && interpolator == a_interpolator) {
                    return candidate;
                }
            }
        }
    }
    return nullptr;
}
