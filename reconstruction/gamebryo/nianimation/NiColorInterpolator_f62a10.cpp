// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing; through NiStream_19e930.h, NiInterpolator.h and NiKeyBasedInterpolator.h, community declarations; through NiFloatKey_f6eb80.h, community declarations, CrashLogger PDB names, sibling sources and symbol-file names; through NiStreamValue.h, community declarations and CrashLogger PDB names; through NiPointer.h, community declarations and sibling sources)
// Code origin: original; written from the pinned image listing, except the bodies named under Adapted bodies; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf62a10 NiColorInterpolator::Collapse
// CI hash: 0xf62a10 ?Collapse@NiColorInterpolator@@UEAAXXZ
// Adapted bodies: NiColorData::GetAnim, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiColorData.cpp:21, MIT; NiColorData::IncRefCount and NiColorData::DecRefCount, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp, MIT.
#include "NiColorInterpolator_f62a10.h"

// Replaces key data that holds no keys, one key or only equal keys by a single pose colour.
void NiColorInterpolator::Collapse()
{
    if (!colorData) {
        return;
    }

    std::uint32_t     numKeys;
    std::uint32_t     type;
    std::uint8_t      keySize;
    const NiColorKey* keys = colorData->GetAnim(numKeys, type, keySize);
    if (numKeys == 0) {
        colorData = nullptr;
        colorValue = g_unsetColor20cf2d0;
        return;
    }

    const NiColorA value = keys->m_Color;
    bool           collapse = false;
    if (numKeys == 1) {
        collapse = true;
    } else if (type == NiColorData::kLinear || type == NiColorData::kStep) {
        collapse = true;
        for (std::uint32_t i = 1; collapse && i < numKeys; ++i) {
            if (!NiColorData::SameColor(value, NiColorData::KeyAt(keys, i, keySize)->m_Color)) {
                collapse = false;
            }
        }
    }
    if (collapse) {
        colorData = nullptr;
        colorValue = value;
    }
}
