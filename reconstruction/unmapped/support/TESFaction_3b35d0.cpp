// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3b35d0 TESFaction::TESFaction
// Adapted bodies: none.
// CI hash: 0x3b35d0 ??0TESFaction@@QEAA@XZ
#include "TESFaction_3b35d0.h"

#include <cstring>

// Construct a TESFaction form, initializing its base components, rank list, crime/vendor defaults, and form type.
TESFaction::TESFaction()
    : FactionFormBase()
    , FactionFullNameBase()
    , FactionReactionBase()
    , ranksE0()
    , timerF0()
{
    std::memset(&unk58, 0, sizeof(unk58));
    std::memset(&crime60, 0, sizeof(crime60));
    crime60.flag30 = 1u;
    crime60.flag31 = 1u;
    std::memset(&vendorA8, 0, sizeof(vendorA8));
    crime50 = nullptr;
    timerF0.unk08 = -3.4028234663852886e+38f;
    timerF0.unk0C = 3.4028234663852886e+38f;
    vendorA8.unk30 = -1;
    formType1A = 0x0Bu;
}
