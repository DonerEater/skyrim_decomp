// Source exposure: mixed (Skyrim LE symbol map and community headers through the included header; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged unit unmapped/support/GASDateProto_dbaa00 (the check of the target object); the day computation is from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xdbb0c0 DateGetUTCDay_dbb0c0
// Adapted bodies: the check of the target object in DateGetUTCDay_dbb0c0, from GASDateProto::DateSetMinutes of the merged unit unmapped/support/GASDateProto_dbaa00
#include "FreeFunction_dbb0c0.h"

// Returns the day of the week of the GMT time to the script, 0 for Sunday. A target that is no Date object is reported
// and gives no result.
void DateGetUTCDay_dbb0c0(const Calldbb0c0& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(GASDateProto::kDateObjectType)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d528, nullptr, 0);
        return;
    }

    // NOTE: original reads the time of the target object without a null check
    const GASDate* date = static_cast<GASDate*>(a_call.thisPtr);
    // NOTE: original can give a negative day for times five or more days before the first day of the time count
    const double weekday = (static_cast<std::int32_t>(date->gmtTime / kMsPerDay) + kEpochWeekday) % 7;
    a_call.result->SetNumber(weekday);
}
