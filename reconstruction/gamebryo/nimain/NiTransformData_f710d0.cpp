// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations and sibling bodies via gamebryo/nimain/NiPointer.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf710d0 NiTransformData_f710d0::GetSequenceData
// Adapted bodies: none; NiPointer comes from the shared header, which carries its own credit.
#include "NiTransformData_f710d0.h"

// Copies the data, then gives the copy only the rotation, position and scale keys between the two times.
void NiTransformData_f710d0::GetSequenceData(float a_startTime, float a_endTime, NiPointer<NiTransformData_f710d0>& a_newData)
{
    NiPointer<NiRefObject> object;
    CreateDeepCopy(object);
    NiPointer<NiTransformData_f710d0> copy = static_cast<NiTransformData_f710d0*>(object.get());

    void* newKeys = nullptr;
    std::uint32_t numNewKeys = 0;
    if (numRotKeys) {
        CopyKeySequence_f602e0(kRotKeys, rotKeyType, rotKeys, numRotKeys, a_startTime, a_endTime, newKeys, numNewKeys);
        copy->ReplaceRotKeys(newKeys, numNewKeys, rotKeyType);
    }
    if (numPosKeys) {
        CopyKeySequence_f602e0(kPosKeys, posKeyType, posKeys, numPosKeys, a_startTime, a_endTime, newKeys, numNewKeys);
        copy->ReplacePosKeys(newKeys, numNewKeys, posKeyType);
    }
    if (numScaleKeys) {
        CopyKeySequence_f602e0(kScaleKeys, scaleKeyType, scaleKeys, numScaleKeys, a_startTime, a_endTime, newKeys, numNewKeys);
        copy->ReplaceScaleKeys(newKeys, numNewKeys, scaleKeyType);
    }
    a_newData = copy;
}
