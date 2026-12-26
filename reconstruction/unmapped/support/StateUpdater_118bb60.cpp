// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x118bb60 StateUpdater_118bb60::Function118bb60
#include "StateUpdater_118bb60.h"

// Configures subState using default or explicit inputs, copies payload if provided, and sets mode and kind.
void StateUpdater_118bb60::Function118bb60(std::uint32_t mode, const void* primary, const PayloadBlock_118bb60* payload, const void* secondary)
{
    subState.Configure(mode, primary, payload, secondary, &contextAnchor);
}
