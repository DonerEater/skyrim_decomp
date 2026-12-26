// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; the sibling-derived accessor pattern of the included unmapped/leaves/ClassTypeLeafcdb420.h; units of this repo that define the callees; the public Fallout 3 and Fallout 4 siblings, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xcdab70 BSXAudio2GameSound::Functioncdab70
// CI hash: 0xcdab70 ?Functioncdab70@BSXAudio2GameSound@@UEAAXXZ
// Adapted bodies: none
#include "BSXAudio2GameSound_cdab70.h"

constexpr std::uintptr_t kMessageLevel = 0x14;
constexpr std::uint32_t kSeekTypeMask = 0x3000;  // sound types that may go back to the first sample here
constexpr std::uint32_t kUnk5Bit = 5;            // set once the voice has stopped
constexpr std::uint32_t kUnk6Bit = 6;            // cleared once the voice has stopped
constexpr std::uint32_t kSeekPendingBit = 19;    // cleared by the return to the first sample
constexpr std::uint32_t kQuietBit = 20;          // keeps the message away

// Does nothing without a voice or when slot 2 answers true. Sends a message with the class name for the sounds that
// either check picks, unless bit 20 is set. Calls Functioncda740 while unkDC is zero. Goes back to the first sample when the
// type allows it, bit 19 is set and bit 6 is not. Then stops the voice; on success bit 6 is cleared and bit 5 set.
void BSXAudio2GameSound::Functioncdab70()
{
    if (sourceVoice == nullptr || Unk_02()) {
        return;
    }
    if ((Functioncd5880() || Functioncd5830()) && !TestBit(flags, kQuietBit)) {
        // Cast: the merged declaration types the first argument as a pointer; this caller passes a small number.
        Unlock1c9850::Function1c9850(reinterpret_cast<void*>(kMessageLevel), gMessage1a212b0, QClassType().data);
    }
    if (unkDC == 0) {
        Functioncda740();
    }
    if ((soundType & kSeekTypeMask) != 0) {
        const std::uint32_t state = flags;
        if (TestBit(state, kSeekPendingBit) && !TestBit(state, kUnk6Bit)) {
            flags = state & ~(1u << kSeekPendingBit);
            SeekToSample(0);
        }
    }
    if (Functioncdb0d0() >= 0) {
        SetBit(flags, kUnk6Bit, false);
        SetBit(flags, kUnk5Bit, true);
    }
}
