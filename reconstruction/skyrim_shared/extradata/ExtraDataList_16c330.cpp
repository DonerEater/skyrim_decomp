// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); CrashLogger PDB names; 2013 symbol map names; FO4 PDB names; the Fallout 3 sibling; the FO4 sibling).
// Code origin: reconstructed from the pinned image listing; bodies with the same form as another project's are named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the comparisons with zero and one need the fast float model, which ignores NaN.
// Adapted bodies: BSReadLockGuard and BSWriteLockGuard through bscore/BSReadWriteLock.h (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT); AutoMemContext through bscore/AutoMemContext.h (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019, CC0-1.0); BSExtraData::BSExtraData, same as CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSExtraData.cpp:9 (MIT)
// 0x16c330 ExtraDataList::SetLightFOV
// 0x16c4d0 ExtraDataList::SetLightFade
// 0x16c830 ExtraDataList::SetLightShadowDepthBias
// 0x16c9f0 ExtraDataList::SetLightUnk10
// CI hash: 0x16c330 ?SetLightFOV@ExtraDataList@@QEAAXM@Z
// CI hash: 0x16c4d0 ?SetLightFade@ExtraDataList@@QEAAXM@Z
// CI hash: 0x16c830 ?SetLightShadowDepthBias@ExtraDataList@@QEAAXM@Z
// CI hash: 0x16c9f0 ?SetLightUnk10@ExtraDataList@@QEAAX_N@Z
#include "ExtraDataList_16c330.h"

// Stores the field of view. The record is removed when this, the fade and the flag have their neutral values.
// NOTE: the end distance cap and the shadow depth bias are not asked.
void ExtraDataList::SetLightFOV(float a_fov)
{
    AutoMemContext context(kExtraDataMemoryContext);
    BSWriteLockGuard guard(lock);

    if (a_fov == 0.0f && GetLightFade() == 0.0f && !GetLightUnk10()) {
        RemoveByType(ExtraDataType::kLightData);
    }
    if (ExtraLightData* record = Find<ExtraLightData>()) {
        record->data.fov = a_fov;
    } else if (a_fov != 0.0f) {
        Add(new ExtraLightData(a_fov, 0.0f, 0.0f, 1.0f));
    }
}

// Stores the fade. The record is removed when this, the field of view and the flag have their neutral values.
// NOTE: the end distance cap and the shadow depth bias are not asked.
void ExtraDataList::SetLightFade(float a_fade)
{
    AutoMemContext context(kExtraDataMemoryContext);
    BSWriteLockGuard guard(lock);

    if (a_fade == 0.0f && GetLightFOV() == 0.0f && !GetLightUnk10()) {
        RemoveByType(ExtraDataType::kLightData);
    }
    if (ExtraLightData* record = Find<ExtraLightData>()) {
        record->data.fade = a_fade;
    } else if (a_fade != 0.0f) {
        Add(new ExtraLightData(0.0f, a_fade, 0.0f, 1.0f));
    }
}

// Stores the shadow depth bias, whose neutral value is one. The record is removed when all four numbers are
// neutral.
// NOTE: the flag is not asked.
void ExtraDataList::SetLightShadowDepthBias(float a_bias)
{
    AutoMemContext context(kExtraDataMemoryContext);
    BSWriteLockGuard guard(lock);

    if (a_bias == 1.0f && GetLightFOV() == 0.0f && GetLightFade() == 0.0f && GetLightEndDistanceCap() == 0.0f) {
        RemoveByType(ExtraDataType::kLightData);
    }
    if (ExtraLightData* record = Find<ExtraLightData>()) {
        record->data.shadowDepthBias = a_bias;
    } else if (a_bias != 1.0f) {
        Add(new ExtraLightData(0.0f, 0.0f, 0.0f, a_bias));
    }
}

// Stores the flag. The record is removed when it, the field of view, the fade and the shadow depth bias have their
// neutral values.
// NOTE: the end distance cap is not asked.
void ExtraDataList::SetLightUnk10(bool a_value)
{
    AutoMemContext context(kExtraDataMemoryContext);
    BSWriteLockGuard guard(lock);

    if (!a_value && GetLightFOV() == 0.0f && GetLightFade() == 0.0f && GetLightShadowDepthBias() == 1.0f) {
        RemoveByType(ExtraDataType::kLightData);
    }
    if (ExtraLightData* record = Find<ExtraLightData>()) {
        record->data.unk10 = a_value;
    } else if (a_value) {
        record = new ExtraLightData(0.0f, 0.0f, 0.0f, 1.0f);
        record->data.unk10 = a_value;
        Add(record);
    }
}
