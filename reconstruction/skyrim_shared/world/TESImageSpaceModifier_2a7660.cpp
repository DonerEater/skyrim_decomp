// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CrashLogger PDB names; community declarations via the included shared headers, whose sibling bodies they cite; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x2a7660 TESImageSpaceModifier_2a7660::RemoveFloatKey
// 0x2a78a0 TESImageSpaceModifier_2a7660::RemoveColorKey
// Adapted bodies: none.
#include "TESImageSpaceModifier_2a7660.h"

// Removes the key at the key time as a fraction of the duration, unless that fraction is the start or the end.
// Returns false only for the start or the end; true when there was no key at that time or it was removed.
bool TESImageSpaceModifier_2a7660::RemoveFloatKey(NiFloatInterpolator_2a7660* a_interpolator)
{
    float time = g_keyTime_31a5810 / data.duration;
    if (time == 0.0f || time == 1.0f) {
        return false;
    }

    std::uint32_t oldCount;
    KeyType keyType;
    std::uint8_t stride;
    NiLinFloatKey_2a7660* oldKeys = a_interpolator->GetKeys(oldCount, keyType, stride);

    std::uint32_t index;
    if (!Functionf60810(time, oldKeys, oldCount, &index, stride)) {
        std::uint32_t newNumKeys = oldCount - 1;
        NiLinFloatKey_2a7660* newKeys = new NiLinFloatKey_2a7660[newNumKeys];
        std::memcpy(newKeys, oldKeys, index * sizeof(NiLinFloatKey_2a7660));
        if (index < newNumKeys) {
            std::uint32_t size = (newNumKeys - index) * sizeof(NiLinFloatKey_2a7660);
            std::memcpy(&newKeys[index], &oldKeys[index + 1], size);
        }
        if (newNumKeys != 0) {
            if (!a_interpolator->floatData) {
                a_interpolator->floatData = new NiFloatData_2a7660();
            }
            a_interpolator->floatData->ReplaceAnim(newKeys, newNumKeys, keyType);
            a_interpolator->lastIndex = 0;
            return true;
        }
        if (a_interpolator->floatData) {
            a_interpolator->floatData->ReplaceAnim(nullptr, 0, kNoInterp);
        }
    }
    return true;
}

// The same for a colour animation.
bool TESImageSpaceModifier_2a7660::RemoveColorKey(NiColorInterpolator_2a7660* a_interpolator)
{
    float time = g_keyTime_31a5810 / data.duration;
    if (time == 0.0f || time == 1.0f) {
        return false;
    }

    std::uint32_t oldCount;
    KeyType keyType;
    std::uint8_t stride;
    NiLinColorKey_2a7660* oldKeys = a_interpolator->GetKeys(oldCount, keyType, stride);

    std::uint32_t index;
    if (!Functionf60810(time, oldKeys, oldCount, &index, stride)) {
        std::uint32_t newNumKeys = oldCount - 1;
        NiLinColorKey_2a7660* newKeys = new NiLinColorKey_2a7660[newNumKeys];
        std::memcpy(newKeys, oldKeys, index * sizeof(NiLinColorKey_2a7660));
        if (index < newNumKeys) {
            std::uint32_t size = (newNumKeys - index) * sizeof(NiLinColorKey_2a7660);
            std::memcpy(&newKeys[index], &oldKeys[index + 1], size);
        }
        if (newNumKeys != 0) {
            if (!a_interpolator->colorData) {
                a_interpolator->colorData = new NiColorData_2a7660();
            }
            a_interpolator->colorData->ReplaceAnim(newKeys, newNumKeys, keyType);
            a_interpolator->lastIndex = 0;
            return true;
        }
        if (a_interpolator->colorData) {
            a_interpolator->colorData->ReplaceAnim(nullptr, 0, kNoInterp);
        }
    }
    return true;
}
