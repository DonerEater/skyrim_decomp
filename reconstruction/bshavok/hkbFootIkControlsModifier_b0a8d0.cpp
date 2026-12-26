// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layouts; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the pair of timer calls follows the merged hkbWorld::step (unmapped/support/hkbWorld_ad98a0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb0a8d0 hkbFootIkControlsModifier::Functionb0a8d0
// Adapted bodies: hkbFootIkControlsModifier::Functionb0a8d0, the timer calls only, follows hkbWorld::step (unmapped/support/hkbWorld_ad98a0).
#include "hkbFootIkControlsModifier_b0a8d0.h"

// Runs 0xb27890 inside a timer, with the array of the character's foot placement driver, or an empty one without a driver.
void hkbFootIkControlsModifier::Functionb0a8d0(const hkbContext& a_context, hkbGeneratorOutput& a_output)
{
    hkTimerCommandAdd(g_timerName19e46f8);
    void* driverData = nullptr;
    std::int32_t driverSize = 0;
    hkbFootIkDriver* driver = a_context.character->footIkDriver;
    if (driver) {
        driverData = driver->Functionad4290().unk00;
        driverSize = driver->Functionad4290().unk08;
    }
    sub_140A4B8F0(a_output, driverData, driverSize);
    hkTimerCommandAdd(g_timerEnd);
}
