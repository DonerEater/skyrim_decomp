// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFile, TESFile::masterCount, TESFile::masterPtrs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the class is a guess from these two offsets and the TESFile functions nearby
// Function1cbd10, a_master, total, index, unk000, unk464: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Declared again because no merged TESFile declares Function1cbd10, and the full one in TESFile.h keeps these members private.
class TESFile
{
public:
    std::uint32_t Function1cbd10(const TESFile* a_master) const;  // compared: 0x1cbd10

    std::uint8_t  unk000[0x460];  // 000
    std::uint32_t masterCount;    // 460
    std::uint32_t unk464;         // 464
    TESFile**     masterPtrs;     // 468
};
static_assert(offsetof(TESFile, masterCount) == 0x460, "TESFile::masterCount offset");
static_assert(offsetof(TESFile, masterPtrs) == 0x468, "TESFile::masterPtrs offset");
