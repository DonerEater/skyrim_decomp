// Source exposure: mixed (the pinned image listing; community headers; sibling source f3_decomp, cited for a resemblance only).
// Code origin: the constructor is written from the pinned image listing; the sound handle in the header follows the merged ExtraSayToTopicInfo_186e70.h and CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x410770 SkySound::SkySound
// CI hash: 0x410770 ??0SkySound@@QEAA@AEBUBSSoundHandle@@PEAXII@Z
// Adapted bodies: BSSoundHandle::operator=, in the header, from the merged skyrim_shared/extradata/ExtraSayToTopicInfo_186e70.h; BSSoundHandle::BSSoundHandle from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSSoundHandle.cpp:7 (MIT)
#include "SkySound_410770.h"

// Takes over a copy of the given handle and the three values; the timer starts at zero.
SkySound::SkySound(const BSSoundHandle& a_soundHandle, void* a_unk10, std::uint32_t a_unk18, std::uint32_t a_unk1C) :
    soundHandle(a_soundHandle),
    unk10(a_unk10),
    unk18(a_unk18),
    unk1C(a_unk1C),
    timer()
{
}
