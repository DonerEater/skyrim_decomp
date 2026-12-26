// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4118f0 Sky_4118f0::KeepTransition
// Adapted bodies: none
#include "Sky_4118f0.h"

// A transition that is kept already stays as it is; without a last weather there is none to keep.
void Sky_4118f0::KeepTransition(bool a_keep)
{
    if (a_keep && lastWeather && !(flags & kTransitionKept)) {
        keptWeatherPct = currentWeatherPct;
        flags |= kTransitionKept;
    } else if (!a_keep || !lastWeather) {
        flags &= ~kTransitionKept;
        keptWeatherPct = 0.0f;
    }
}
