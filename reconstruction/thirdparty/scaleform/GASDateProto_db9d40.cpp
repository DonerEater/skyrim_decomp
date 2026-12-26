// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none.
// 0xdb9d40 GASDateProto::getDate
// 0xdba230 GASDateProto::getMonth
// 0xdba5c0 GASDateProto::setDate
// 0xdbaad0 GASDateProto::setMonth
// 0xdbaee0 GASDateProto::getUTCDate
// 0xdbb3d0 GASDateProto::getUTCMonth
// 0xdbb650 GASDateProto::setUTCDate
// 0xdbbb00 GASDateProto::setUTCMonth
// 0xdbc400 GASDateCtorFunction::UTC
// CI hash: 0xdb9d40 ?getDate@GASDateProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xdba230 ?getMonth@GASDateProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xdba5c0 ?setDate@GASDateProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xdbaad0 ?setMonth@GASDateProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xdbaee0 ?getUTCDate@GASDateProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xdbb3d0 ?getUTCMonth@GASDateProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xdbb650 ?setUTCDate@GASDateProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xdbbb00 ?setUTCMonth@GASDateProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xdbc400 ?UTC@GASDateCtorFunction@@SAXAEBVGASFnCall@@@Z
#include "GASDateProto_db9d40.h"

// Returns the day of the month in local time, or -1 when the day of the year is past the last month.
void GASDateProto::getDate(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_Date)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d528);
        return;
    }

    GASDate* date = static_cast<GASDate*>(a_call.thisPtr);
    if (date->localDayOfYear < kMonthEnds[IsLeapYear(date->localYear)][0]) {
        a_call.result->SetNumber(date->localDayOfYear + 1);
        return;
    }
    for (std::int32_t month = 1; month < kMonthsPerYear; ++month) {
        if (date->localDayOfYear < kMonthEnds[IsLeapYear(date->localYear)][month]) {
            a_call.result->SetNumber(date->localDayOfYear - kMonthEnds[IsLeapYear(date->localYear)][month - 1] + 1);
            return;
        }
    }
    a_call.result->SetNumber(-1);
}

// Returns the month in local time, or -1 when the day of the year is past the last month.
void GASDateProto::getMonth(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_Date)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d528);
        return;
    }

    GASDate* date = static_cast<GASDate*>(a_call.thisPtr);
    for (std::int32_t month = 0; month < kMonthsPerYear; ++month) {
        if (date->localDayOfYear < kMonthEnds[IsLeapYear(date->localYear)][month]) {
            a_call.result->SetNumber(month);
            return;
        }
    }
    a_call.result->SetNumber(-1);
}

// Moves the date to another day of its month in local time. Without an argument nothing changes.
void GASDateProto::setDate(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_Date)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d528);
        return;
    }

    GASDate* date = static_cast<GASDate*>(a_call.thisPtr);
    if (a_call.argCount < 1) {
        return;
    }

    const std::int32_t day = static_cast<std::int32_t>(a_call.Arg(0).ToNumber_d0e090(a_call.env));
    for (std::int32_t month = 0; month < kMonthsPerYear; ++month) {
        if (date->localDayOfYear < kMonthEnds[IsLeapYear(date->localYear)][month]) {
            const std::int32_t monthStart = month != 0 ? kMonthEnds[IsLeapYear(date->localYear)][month - 1] : 0;
            const std::int32_t change = day - 1 + (monthStart - date->localDayOfYear);
            date->localDayOfYear += change;
            date->localTime += change * kMsPerDay;
            date->UpdateGMT_dbdbe0();
            return;
        }
    }
}

// Moves the date to the same day of another month in local time, or to the last day of that month if it is shorter. Without an argument nothing changes.
// NOTE: the original neither checks the month against the table nor updates the GMT fields.
void GASDateProto::setMonth(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_Date)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d528);
        return;
    }

    GASDate* date = static_cast<GASDate*>(a_call.thisPtr);
    if (a_call.argCount < 1) {
        return;
    }

    const std::int32_t month = static_cast<std::int32_t>(a_call.Arg(0).ToNumber_d0e090(a_call.env));
    getDate(a_call);  // leaves the day of the month in the result
    std::int32_t day = static_cast<std::int32_t>(a_call.result->ToNumber_d0e090(a_call.env));
    const std::int32_t oldDayOfYear = date->localDayOfYear;

    std::int32_t monthStart = 0;
    if (month > 0) {
        monthStart = kMonthEnds[IsLeapYear(date->localYear)][month - 1];
    }
    const std::int32_t monthLength = kMonthEnds[IsLeapYear(date->localYear)][month] - monthStart;
    if (day > monthLength) {
        day = monthLength;
    }

    date->localDayOfYear = monthStart + day - 1;
    date->localTime += (date->localDayOfYear - oldDayOfYear) * kMsPerDay;
    a_call.result->SetUndefined();
}

// Returns the day of the month in GMT, or -1 when the day of the year is past the last month.
void GASDateProto::getUTCDate(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_Date)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d528);
        return;
    }

    GASDate* date = static_cast<GASDate*>(a_call.thisPtr);
    if (date->gmtDayOfYear < kMonthEnds[IsLeapYear(date->gmtYear)][0]) {
        a_call.result->SetNumber(date->gmtDayOfYear + 1);
        return;
    }
    for (std::int32_t month = 1; month < kMonthsPerYear; ++month) {
        if (date->gmtDayOfYear < kMonthEnds[IsLeapYear(date->gmtYear)][month]) {
            a_call.result->SetNumber(date->gmtDayOfYear - kMonthEnds[IsLeapYear(date->gmtYear)][month - 1] + 1);
            return;
        }
    }
    a_call.result->SetNumber(-1);
}

// Returns the month in GMT, or -1 when the day of the year is past the last month.
void GASDateProto::getUTCMonth(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_Date)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d528);
        return;
    }

    GASDate* date = static_cast<GASDate*>(a_call.thisPtr);
    for (std::int32_t month = 0; month < kMonthsPerYear; ++month) {
        if (date->gmtDayOfYear < kMonthEnds[IsLeapYear(date->gmtYear)][month]) {
            a_call.result->SetNumber(month);
            return;
        }
    }
    a_call.result->SetNumber(-1);
}

// Moves the date to another day of its month in GMT. Without an argument nothing changes.
void GASDateProto::setUTCDate(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_Date)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d528);
        return;
    }

    GASDate* date = static_cast<GASDate*>(a_call.thisPtr);
    if (a_call.argCount < 1) {
        return;
    }

    const std::int32_t day = static_cast<std::int32_t>(a_call.Arg(0).ToNumber_d0e090(a_call.env));
    for (std::int32_t month = 0; month < kMonthsPerYear; ++month) {
        if (date->gmtDayOfYear < kMonthEnds[IsLeapYear(date->gmtYear)][month]) {
            const std::int32_t monthStart = month != 0 ? kMonthEnds[IsLeapYear(date->gmtYear)][month - 1] : 0;
            const std::int32_t change = day - 1 + (monthStart - date->gmtDayOfYear);
            date->gmtDayOfYear += change;
            date->gmtTime += change * kMsPerDay;
            date->UpdateLocal_dbdd00();
            return;
        }
    }
}

// Moves the date by the distance between the ends of its month and of the new month in GMT. Without an argument nothing changes.
// NOTE: the original does not check the new month against the table.
void GASDateProto::setUTCMonth(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_Date)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d528);
        return;
    }

    GASDate* date = static_cast<GASDate*>(a_call.thisPtr);
    if (a_call.argCount < 1) {
        return;
    }

    const std::int32_t newMonth = static_cast<std::int32_t>(a_call.Arg(0).ToNumber_d0e090(a_call.env));
    for (std::int32_t month = 0; month < kMonthsPerYear; ++month) {
        if (date->gmtDayOfYear < kMonthEnds[IsLeapYear(date->gmtYear)][month]) {
            const std::int32_t change = kMonthEnds[IsLeapYear(date->gmtYear)][newMonth] - kMonthEnds[IsLeapYear(date->gmtYear)][month];
            date->gmtDayOfYear += change;
            date->gmtTime += change * kMsPerDay;
            date->UpdateLocal_dbdd00();
            return;
        }
    }
}

// Returns the time of a GMT date in milliseconds since the start of 1970, or 0 with fewer than two arguments. The arguments are year, month, day, hours, minutes, seconds and milliseconds; years from 0 to 99 count from 1900.
void GASDateCtorFunction::UTC(const GASFnCall& a_call)
{
    if (a_call.argCount >= 2) {
        std::int32_t year = static_cast<std::int32_t>(a_call.Arg(0).ToNumber_d0e090(a_call.env));
        if (year >= 0 && year <= 99) {
            year += 1900;
        }
        double milliseconds = 0;
        // Every fourth year adds a day, except the hundredth ones, of which every fourth adds one again.
        double days = (year - 1970) * kDaysPerYear + (year - 1969) / 4 - (year - 1901) / 100 + (year - 1601) / 400;

        const std::int32_t month = static_cast<std::int32_t>(a_call.Arg(1).ToNumber_d0e090(a_call.env));
        if (month != 0) {
            days += kMonthEnds[IsLeapYear(year)][month - 1];
        }
        if (a_call.argCount >= 3) {
            days += static_cast<std::int32_t>(a_call.Arg(2).ToNumber_d0e090(a_call.env)) - 1;
        }

        if (a_call.argCount >= 4) {
            milliseconds += a_call.Arg(3).ToNumber_d0e090(a_call.env) * (60 * 60 * 1000);
        }
        if (a_call.argCount >= 5) {
            milliseconds += a_call.Arg(4).ToNumber_d0e090(a_call.env) * (60 * 1000);
        }
        if (a_call.argCount >= 6) {
            milliseconds += a_call.Arg(5).ToNumber_d0e090(a_call.env) * 1000;
        }
        if (a_call.argCount >= 7) {
            milliseconds += a_call.Arg(6).ToNumber_d0e090(a_call.env);
        }
        a_call.result->SetNumber(days * kMsPerDay + milliseconds);
    } else {
        a_call.result->SetNumber(0);
    }
}
