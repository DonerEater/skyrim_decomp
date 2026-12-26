// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through NiQuaternionInterpolator_f85aa0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf85aa0 NiQuaternionInterpolator::Collapse
// Adapted bodies: none
#include "NiQuaternionInterpolator_f85aa0.h"

// Collapses constant or empty rotation keyframe data into the posed quaternion value.
void NiQuaternionInterpolator::Collapse()
{
    if (rotData) {
        std::uint32_t numKeys;
        NiRotKeyType  keyType;
        std::uint8_t  keySize;
        NiRotKey*     keys = rotData->GetAnim(numKeys, keyType, keySize);
        if (numKeys == 0) {
            rotData = nullptr;
            quatValue = g_invalidQuaternion;
            return;
        }

        NiQuaternion value = keys->value;
        bool         collapse = false;
        if (numKeys == 1 && keyType != NiRotKeyType::kEuler) {
            collapse = true;
        } else if (keyType == NiRotKeyType::kLinear || keyType == NiRotKeyType::kStep) {
            collapse = true;
            for (std::uint32_t i = 1; collapse && i < numKeys; ++i) {
                const auto* key = reinterpret_cast<const NiRotKey*>(
                    reinterpret_cast<const std::uint8_t*>(keys) + static_cast<std::uint32_t>(keySize) * i);
                if (value != key->value) {
                    collapse = false;
                }
            }
        }

        if (collapse) {
            rotData = nullptr;
            quatValue = value;
        }
    }
}
