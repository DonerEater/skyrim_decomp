// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x449f20 Function449f20
// Adapted bodies: none.
#include "FreeFunction_449f20.h"

// Looks up a clip's event time, copies its last translation key, and samples translation at the event time.
bool Function449f20(void* a_arg1, void* a_arg2, float* a_outTime, Vec3_449f20* a_outEventPos, Vec3_449f20* a_outLastKey)
{
    ClipPair_449f20 clip;
    if (g_clipDataSingleton_449f20->GetClipData(a_arg1, a_arg2, clip) &&
        clip.clipData->GetEventTime(FixedStrings_449f20::GetSingleton()->eventName, *a_outTime)) {
        *a_outLastKey = *clip.keys->GetLastKey();
        clip.keys->SampleAtTime(*a_outTime, a_outEventPos);
        return true;
    }
    return false;
}
