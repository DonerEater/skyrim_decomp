// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf63c00 NiTransformInterpolator::Functionf63c00
// CI hash: 0xf63c00 ?Functionf63c00@NiTransformInterpolator@@QEBA_NG@Z
// Adapted bodies: none
#include "NiTransformInterpolator_f63c00.h"

// kInvalidValue: GUESS(low); the lowest float, which marks a part of the pose that is not set
constexpr float kInvalidValue = -3.4028234663852886e+38f;

// Tells whether a channel holds a constant value: it has no keys, and its pose is not the invalid marker.
bool NiTransformInterpolator::Functionf63c00(std::uint16_t a_channel) const
{
    switch (a_channel) {
    case 0:
        if (data != nullptr && GetKeyCount(a_channel) != 0) {
            return false;
        }
        return kInvalidValue != value.translate.x;
    case 1:
        if (data != nullptr && GetKeyCount(a_channel) != 0) {
            return false;
        }
        return kInvalidValue != value.rotate.x;
    case 2:
        if (data != nullptr && GetKeyCount(a_channel) != 0) {
            return false;
        }
        return kInvalidValue != value.scale;
    default:
        return false;
    }
}
