// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: declarations only, except the one flag test
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESRace: EXE_RTTI; partial view up to the race flags
// RACE_DATA, RACE_DATA::flags, TESRace::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kImmobileBit: GUESS(low); the bit number of the community race flag kImmobile
// TESRace::IsImmobile, unk00, unk098: GUESS(low)
// The base classes: from skyrim_shared/forms/TESForm_3f2180.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESForm_3f2180.h"

struct RACE_DATA
{
    std::uint32_t unk00[8];  // 00
    std::uint32_t flags;     // 20
};

class TESRace :
    public TESForm,             // 000
    public TESFullName,         // 020
    public TESDescription,      // 030
    public TESSpellList,        // 040
    public BGSSkinForm,         // 050
    public BGSBipedObjectForm,  // 060
    public BGSKeywordForm,      // 070
    public BGSAttackDataForm    // 088
{
public:
    static constexpr std::uint32_t kImmobileBit = 9;

    // Whether actors of the race never move.
    bool IsImmobile() const { return ((data.flags >> kImmobileBit) & 1) != 0; }

    std::uint64_t unk098[10];  // 098
    RACE_DATA     data;        // 0E8
};
static_assert(offsetof(TESRace, data) + offsetof(RACE_DATA, flags) == 0x108, "RACE_DATA::flags offset");
