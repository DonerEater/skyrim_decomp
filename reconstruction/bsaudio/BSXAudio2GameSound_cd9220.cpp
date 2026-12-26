// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; names and bodies of the same functions in the Fallout 4 sibling (f4_decomp); community declarations through the included headers; sibling symbol-file names through the included headers).
// Code origin: HandleExternalOpen and the source's replacement in SyncOpen follow the opened Fallout 4 sibling; the rest original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_b_f4.cpp:61 BSXAudio2GameSound::StartAsyncOpen (how the source is replaced; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_b_f4.cpp:100 the unnamed function there that is HandleExternalOpen (its body; CC0-1.0)
// SyncOpen, StartAsyncOpen, HandleExternalOpen: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_openFailedText, g_externalAudioOffText, kAudioMemory, memoryContext, opened, load, externalAudio, error: GUESS(low)
// 0xcd9220 BSXAudio2GameSound_cd9220::SyncOpen
// CI hash: 0xcd9220 ?SyncOpen@BSXAudio2GameSound_cd9220@@UEAA_NXZ
// 0xcd95f0 BSXAudio2GameSound_cd9220::HandleExternalOpen
// CI hash: 0xcd95f0 ?HandleExternalOpen@BSXAudio2GameSound_cd9220@@UEAA_NXZ
// Adapted bodies: HandleExternalOpen, SyncOpen
#include "BSXAudio2GameSound_cd9220.h"

#include "../bscore/AutoMemContext.h"

extern const char g_openFailedText[];
extern const char g_externalAudioOffText[];

namespace
{
    constexpr std::uint32_t kAudioMemory = 0x2C;  // the allocation context of sounds
}

// Opens the sound's file and waits for it.
bool BSXAudio2GameSound_cd9220::SyncOpen()
{
    AutoMemContext memoryContext(kAudioMemory);
    bool           opened = false;
    flags |= kOpening;
    src = new BSXAudio2DataSrc_cd9220;
    if (src->Open(resourceID)) {
        opened = true;
        unk7C = src->audioBytes;
        if (src->IsStreaming()) {
            soundType |= kStreamed;
        }
    } else if (g_audioWarnings) {
        WarnAbout(g_openFailedText);
    }
    return OpenResult(opened);
}

// Takes the sound's data from the provider of external audio, if there is one.
bool BSXAudio2GameSound_cd9220::HandleExternalOpen()
{
    AutoMemContext                   memoryContext(kAudioMemory);
    bool                             opened = false;
    BSExternalAudioIO::ExternalLoad* load = nullptr;
    if (const BSExternalAudioIO::ExternalIOInterface* const externalAudio = BSAudioManager::GetSingleton()->externalAudio) {
        const std::int32_t error = externalAudio->Request(resourceID, load);
        if (error == BSExternalAudioIO::ExternalIOInterface::kErrorNone) {
            src = new BSXAudio2DataSrc_cd9220;
            if (src->InitWithExternalData(load)) {
                flags &= ~(kOpening | kAsyncOpening);
                opened = true;
                unk7C = src->audioBytes;
            }
        }
        if (g_audioWarnings && !opened && error != BSExternalAudioIO::ExternalIOInterface::kErrorBusy) {
            WarnAbout(g_openFailedText);
        }
    } else if (g_audioWarnings) {
        WarnAbout(g_externalAudioOffText);
    }
    return OpenResult(opened);
}
