// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbfd590 DefaultAnimationControl_bfd590::SetAnimationBinding
// Adapted bodies: none
#include "DefaultAnimationControl_bfd590.h"

// Assigns the animation binding and initializes track weight arrays to 0xFF.
void DefaultAnimationControl_bfd590::SetAnimationBinding(AnimationBinding_bfd590* a_binding)
{
    binding = a_binding;
    if (a_binding != nullptr) {
        trackWeights.Reserve(16);
        trackWeights.SetSize(a_binding->animation->numTracks);
        floatTrackWeights.Reserve(16);
        floatTrackWeights.SetSize(a_binding->animation->numFloatTracks);
        MemSet_bfd590(trackWeights.data, 0xFF, trackWeights.size);
        MemSet_bfd590(floatTrackWeights.data, 0xFF, floatTrackWeights.size);
    }
}
