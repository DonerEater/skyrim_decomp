// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none.
// 0xdbdbe0 GASDate::UpdateGMT_dbdbe0
// 0xdbdd00 GASDate::UpdateLocal_dbdd00
// CI hash: 0xdbdbe0 ?UpdateGMT_dbdbe0@GASDate@@QEAAXXZ
// CI hash: 0xdbdd00 ?UpdateLocal_dbdd00@GASDate@@QEAAXXZ
#include "GASDate_dbdbe0.h"

// Copies the local fields to the GMT fields, moves them by the offset and carries a time of day outside its day over to the day and the year.
// NOTE: when the year goes down, the original adds only the leap day and not the 365 days; UpdateLocal_dbdd00 adds both.
void GASDate::UpdateGMT_dbdbe0()
{
    gmtTimeOfDay = localTimeOfDay - localOffset;
    gmtTime = localTime - localOffset;
    gmtDayOfYear = localDayOfYear;
    gmtYear = localYear;
    if (gmtTimeOfDay < 0 || gmtTimeOfDay >= kMsPerDay) {
        const std::int32_t days = (gmtTimeOfDay + 10 * static_cast<std::int32_t>(kMsPerDay)) / static_cast<std::int32_t>(kMsPerDay) - 10;  // the ten added days round a negative time down
        gmtDayOfYear += days;
        gmtTimeOfDay -= days * static_cast<std::int32_t>(kMsPerDay);
        if (gmtDayOfYear >= (IsLeapYear(gmtYear) ? kDaysPerYear + 1 : kDaysPerYear)) {
            gmtDayOfYear -= kDaysPerYear + IsLeapYear(gmtYear);
            ++gmtYear;
        } else if (gmtDayOfYear < 0) {
            --gmtYear;
            gmtDayOfYear += IsLeapYear(gmtYear);
        }
    }
}

// Copies the GMT fields to the local fields, moves them by the offset and carries a time of day outside its day over to the day and the year.
void GASDate::UpdateLocal_dbdd00()
{
    localTimeOfDay = gmtTimeOfDay + localOffset;
    localTime = gmtTime + localOffset;
    localDayOfYear = gmtDayOfYear;
    localYear = gmtYear;
    if (localTimeOfDay < 0 || localTimeOfDay >= kMsPerDay) {
        const std::int32_t days = (localTimeOfDay + 10 * static_cast<std::int32_t>(kMsPerDay)) / static_cast<std::int32_t>(kMsPerDay) - 10;  // the ten added days round a negative time down
        localDayOfYear += days;
        localTimeOfDay -= days * static_cast<std::int32_t>(kMsPerDay);
        if (localDayOfYear >= (IsLeapYear(localYear) ? kDaysPerYear + 1 : kDaysPerYear)) {
            localDayOfYear -= kDaysPerYear + IsLeapYear(localYear);
            ++localYear;
        } else if (localDayOfYear < 0) {
            --localYear;
            localDayOfYear += kDaysPerYear + IsLeapYear(localYear);
        }
    }
}
