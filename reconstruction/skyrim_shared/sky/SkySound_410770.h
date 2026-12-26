// Source exposure: mixed (the pinned image listing; community headers; sibling source f3_decomp, cited for a resemblance only).
// Code origin: the constructor is written from the pinned image listing; the sound handle in the header follows the merged ExtraSayToTopicInfo_186e70.h and CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkySound, SkySound::SkySound: STANDIN GUESS(low); the class name is a guess from the neighbouring Sky code and the sound handle in front
// BSSoundHandle, BSSoundHandle::BSSoundHandle, BSSoundHandle::operator=, soundID, assumeSuccess, state, kInvalidID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkySoundTimer, timer, a_rhs, soundHandle, unk10, unk18, unk1C, deadline, flag, a_soundHandle, a_unk10, a_unk18, a_unk1C: STANDIN GUESS(low); deadline and flag as in the merged unmapped/support/Obj4107b0.h
// Adapted bodies: BSSoundHandle::operator=, in the header, from the merged skyrim_shared/extradata/ExtraSayToTopicInfo_186e70.h; BSSoundHandle::BSSoundHandle from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSSoundHandle.cpp:7 (MIT)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:56903 (similar body: BSSoundHandle::operator=; not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSSoundHandle
{
    static constexpr std::uint32_t kInvalidID = 0xFFFFFFFF;

    // A handle that holds no sound yet.
    BSSoundHandle() : soundID(kInvalidID), assumeSuccess(false), state(0) {}

    // Starts without a sound, then takes over the other handle.
    BSSoundHandle(const BSSoundHandle& a_rhs) : soundID(kInvalidID), assumeSuccess(false), state(0) { *this = a_rhs; }

    // Copies another handle member by member.
    BSSoundHandle& operator=(const BSSoundHandle& a_rhs)
    {
        soundID = a_rhs.soundID;
        assumeSuccess = a_rhs.assumeSuccess;
        state = a_rhs.state;
        return *this;
    }

    std::uint32_t soundID;        // 00
    bool          assumeSuccess;  // 04
    std::uint32_t state;          // 08
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

// A 31-bit tick count and one flag in a single word.
struct SkySoundTimer
{
    std::uint32_t deadline : 31;  // 00
    std::uint32_t flag : 1;       // 00, the top bit
};
static_assert(sizeof(SkySoundTimer) == 0x4, "SkySoundTimer size");

// The merged Obj4107b0 looks like the same object: it names only the last word and has no constructor.
class SkySound
{
public:
    SkySound(const BSSoundHandle& a_soundHandle, void* a_unk10, std::uint32_t a_unk18, std::uint32_t a_unk1C);  // compared: 0x410770

    BSSoundHandle soundHandle;    // 00
    void*         unk10;          // 10
    std::uint32_t unk18;          // 18
    std::uint32_t unk1C;          // 1C
    SkySoundTimer timer;          // 20
};
static_assert(offsetof(SkySound, unk10) == 0x10, "SkySound::unk10 offset");
static_assert(offsetof(SkySound, timer) == 0x20, "SkySound::timer offset");
static_assert(sizeof(SkySound) == 0x28, "SkySound size");
