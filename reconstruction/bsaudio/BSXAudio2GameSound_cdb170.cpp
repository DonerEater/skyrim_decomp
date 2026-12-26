// Source exposure: mixed (community declarations through the included headers and powerof3/CommonLibSSE; CrashLogger PDB names; the executable's run-time type information; the public Fallout 3 and Fallout 4 siblings, named by the origin check only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the voice callback interface follows the community declaration; names as labelled in the header
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// 0xcdb170 BSXAudio2GameSound::OnBufferEnd
// CI hash: 0xcdb170 ?OnBufferEnd@BSXAudio2GameSound@@UEAAXPEAX@Z
// Adapted bodies: none
#include "BSXAudio2GameSound_cdb170.h"

// With the stop bit in the buffer context: clears the playing and finished flags and sets the playback position to zero.
// Otherwise, when the fade-out flag is set or unkAC is not zero: starts a 500 ms fade of the sound and clears the flag.
// Otherwise, when the data source has its fade bit: sets the fade-out flag, so that a later buffer end starts the fade.
void BSXAudio2GameSound::OnBufferEnd(void* a_bufferContext)
{
    // Cast: XAudio2 passes the context through as a pointer; this method tests one bit of it.
    const std::uint64_t context = reinterpret_cast<std::uint64_t>(a_bufferContext);
    const std::uint32_t flags = flags5C;
    if ((context & kStopContextBit) == 0) {
        if (TestBit(flags, kFadeOutBit) || unkAC != 0) {
            const std::uint32_t soundID = unk4C;
            BSAudioManager::GetSingleton()->FadeSoundccb9a0(soundID, BSSoundHandle::kReleaseAfterFade, kFadeMilliseconds, BSSoundHandle::kFadeSoundFlags);
            flags5C &= ~kFadeOutFlag;
        } else if (TestBit(src->unk0C, kSourceFadeBit)) {
            flags5C = flags | kFadeOutFlag;
        }
    } else {
        flags5C = flags & ~(kPlayingFlag | kFinishedFlag);
        playbackPosition.store(0, std::memory_order_relaxed);
    }
}
