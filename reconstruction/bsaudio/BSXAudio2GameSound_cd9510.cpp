// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xcd9510 BSXAudio2GameSound_cd9510::FinishLoad
// Adapted bodies: none.
#include "BSXAudio2GameSound_cd9510.h"

// Prepare the voice and copy its length; log the class name when preparing fails and logging is on.
// Either way, finish with the outcome.
void BSXAudio2GameSound_cd9510::FinishLoad()
{
    MarkerGuard_cd9510 guard(0x2C);
    bool prepared = false;
    if (voice && voice->Prepare_cdbd80()) {
        soundFlags &= ~0x41000u;
        prepared = true;
        duration = voice->length;
        if (voice->IsFlagSet(25)) {
            stateFlags |= 0x80;
        }
    } else if (g_unk_20cc908) {
        Log_1c9850(0x14, g_str_1a21218, GetClassName_cdb420().text);
    }
    Finish_cd53d0(prepared);
}
