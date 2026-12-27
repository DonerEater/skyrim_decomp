// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf6e620 NiKeyBasedInterpolator::Functionf6e620
// CI hash: 0xf6e620 ?Functionf6e620@NiKeyBasedInterpolator@@QEBAHG@Z
// Adapted bodies: none
#include "NiKeyBasedInterpolator_f6e620.h"

// kEulerRotationContent: GUESS(low); the content value of a channel that keeps an EulerRotationKeys
constexpr std::int32_t kEulerRotationContent = 4;

// The number of bytes that the keys of a channel take.
std::int32_t NiKeyBasedInterpolator::Functionf6e620(std::uint16_t a_ch) const
{
    if (GetKeyContent(a_ch) == kEulerRotationContent) {
        const auto* rotation = static_cast<const EulerRotationKeys*>(GetKeyArray(a_ch));
        std::int32_t total = 0;
        if (rotation) {
            total = sizeof(EulerRotationKeys);
            for (std::uint8_t axis = 0; axis < kNumEulerAxes; ++axis) {
                total += rotation->keySizes[axis] * rotation->numKeys[axis];
            }
        }
        return total;
    }
    return static_cast<std::int32_t>(GetKeyCount(a_ch)) * GetKeySize(a_ch);
}
