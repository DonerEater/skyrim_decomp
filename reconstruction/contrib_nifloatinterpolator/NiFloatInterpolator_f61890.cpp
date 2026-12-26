// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing; through NiStream_19e930.h, NiInterpolator.h and NiKeyBasedInterpolator.h, community declarations; through NiFloatKey_f6eb80.h, community declarations, CrashLogger PDB names, sibling sources and symbol-file names; through NiStreamValue.h, community declarations and CrashLogger PDB names; through NiPointer.h, community declarations and sibling sources)
// Code origin: original; written from the pinned image listing, except the bodies named under Adapted bodies; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf61890 NiFloatInterpolator::Collapse
// CI hash: 0xf61890 ?Collapse@NiFloatInterpolator@@UEAAXXZ
// Adapted bodies: NiFloatData::GetAnim, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiFloatData.cpp:21, MIT; NiFloatData::IncRefCount and NiFloatData::DecRefCount, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp, MIT.
#include "NiFloatInterpolator_f61890.h"

// Replaces key data that holds no keys, one key or only equal keys by a single pose value.
void NiFloatInterpolator::Collapse()
{
    if (!floatData) {
        return;
    }

    std::uint32_t     numKeys;
    std::uint32_t     type;
    std::uint8_t      keySize;
    const NiFloatKey* keys = floatData->GetAnim(numKeys, type, keySize);
    if (numKeys == 0) {
        floatData = nullptr;
        floatValue = g_unsetFloat1a5590c;
        return;
    }

    const float value = NiFloatData::KeyAt(keys, 0, keySize)->m_fValue;
    bool        collapse = false;
    if (numKeys == 1) {
        collapse = true;
    } else if (type == NiFloatData::kLinear || type == NiFloatData::kStep) {
        collapse = true;
        for (std::uint32_t i = 1; collapse && i < numKeys; ++i) {
            if (NiFloatData::KeyAt(keys, i, keySize)->m_fValue != value) {
                collapse = false;
            }
        }
    }
    if (collapse) {
        floatData = nullptr;
        floatValue = value;
    }
}
