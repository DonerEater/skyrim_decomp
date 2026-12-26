// Source exposure: mixed (pinned image listing and sibling symbol names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xcd8c90 BSXAudio2AudioListener::SetPosition
// Adapted bodies: none.
#include "BSXAudio2AudioListener_cd8c90.h"

#include <cmath>

// Updates listener position, velocity magnitude from elapsed time, and XAudio2-swapped coordinates.
void BSXAudio2AudioListener::SetPosition(const Pointcd8c90& a_pos)
{
    const std::uint32_t now = timeGetTime();
    const Pointcd8c90 delta = a_pos - position08;
    speed3C = std::sqrtf(delta.x * delta.x + delta.y * delta.y + delta.z * delta.z) /
              static_cast<float>((now - lastUpdateTime38) * 1000u);
    position08.x = a_pos.x;
    position08.y = a_pos.y;
    position08.z = a_pos.z;
    lastUpdateTime38 = now;
    x3dPosition.x = a_pos.x;
    x3dPosition.y = a_pos.z;
    x3dPosition.z = a_pos.y;
}
