// Source exposure: mixed (CrashLogger PDB names and layouts; sibling sources; the pinned image listing; the image's run-time type information; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations, through bsaudio/BSAudio_cd7470.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xcd9790 BSXAudio2GameSound::Prepare
// Adapted bodies: BSXAudio2GameSound::Prepare
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_b_f4.cpp:228
#include "BSXAudio2GameSound_cd9790.h"

// Makes an opened sound ready to play: its length, its output matrix, a voice, and packets when it is streamed.
bool BSXAudio2GameSound::Prepare()
{
    const AutoMemContext context(kSoundContext);
    bool ready = false;

    durationMilliseconds = src->GetDurationMilliseconds();
    dspSettings.SrcChannelCount = src->format.nChannels;
    dspSettings.DstChannelCount = g_xAudio2Audio3273b28->speakerChannels;
    dspSettings.pMatrixCoefficients = new float[dspSettings.SrcChannelCount * dspSettings.DstChannelCount];
    emitter.ChannelCount = dspSettings.SrcChannelCount;

    sourceVoice = g_xAudio2Audio3273b28->Functioncd7630(&src->format, &requests, src->IsStreaming() ? this : nullptr, (soundType >> kMusicBit) & 1);
    if (!sourceVoice) {
        Functioncd53d0(false);
    } else {
        if (src->IsStreaming()) {
            for (std::uint32_t i = 0; i < kStreamPacketCount; ++i) {
                streamPackets[i] = BSXAudio2DataSrc::GetStreamPacket();
            }
        }
        OutputModelChangedImpl();
        flags |= kPreparedFlags;
        ready = true;
    }
    return ready;
}
