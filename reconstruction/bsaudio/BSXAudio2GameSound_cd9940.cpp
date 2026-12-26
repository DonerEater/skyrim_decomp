// Source exposure: mixed (the pinned image listing; run-time type information; CrashLogger PDB names; community headers; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_b_o2.cpp:195
// 0xcd9940 BSXAudio2GameSound::Copy
// Adapted bodies: Copy follows the function at the cited line of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSXAudio2GameSound_cd9940.h"

// The memory context the audio code allocates in.
static constexpr std::uint32_t kAudioMemoryContext = 0x2C;

// Takes over another sound of this kind: its curve, emitter, settings and data. A playable copy of streamed data is made ready at once.
void BSXAudio2GameSound::Copy(BSGameSound* a_source, bool a_playable)
{
    AutoMemContext context(kAudioMemoryContext);
    BSXAudio2GameSound* const source = static_cast<BSXAudio2GameSound*>(a_source);

    BSGameSound::Copy(a_source, true);

    sourceVoice = nullptr;

    volumeCurve.PointCount = source->volumeCurve.PointCount;
    Function10c240(volumeCurve.pPoints, source->volumeCurve.PointCount * sizeof(X3DAUDIO_DISTANCE_CURVE_POINT), source->volumeCurve.pPoints,
                   source->volumeCurve.PointCount * sizeof(X3DAUDIO_DISTANCE_CURVE_POINT));
    emitter.pVolumeCurve = &volumeCurve;

    emitter.CurveDistanceScalar = source->emitter.CurveDistanceScalar;
    emitter.DopplerScalar = source->emitter.DopplerScalar;
    emitter.InnerRadius = source->emitter.InnerRadius;
    emitter.InnerRadiusAngle = source->emitter.InnerRadiusAngle;
    emitter.ChannelCount = source->emitter.ChannelCount;
    emitter.ChannelRadius = source->emitter.ChannelRadius;
    emitter.pChannelAzimuths = g_emitterAzimuths3273b10;

    dspSettings = source->dspSettings;
    dspSettings.pMatrixCoefficients = nullptr;

    src = source->src;

    if (src && !src->IsUnk1BSet() && src->IsStreamed())
    {
        buffersQueued = 0;
        if (a_playable)
        {
            Unk_0B();
            Unk_0D();
            Unk_03(false);
            SetFlag(kFlag200, false);
            SetFlag(kFlag2000, false);
        }
        SetFlag(kFlag1 | kFlag100, true);
    }
}
