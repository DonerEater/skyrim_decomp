// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1488170 Function1488170
// CI hash: 0x1488170 ?Function1488170@@YA_JAEBUDateTime1488170@@@Z
// Adapted bodies: none.
#include "FreeFunction_1488170.h"

// The seconds between the start of 1970 and a_time.
std::int64_t Function1488170(const DateTime1488170& a_time)
{
    tm parts;
    parts.tm_isdst = 0;
    parts.tm_year = a_time.year - 1900;
    parts.tm_mon = a_time.month - 1;
    parts.tm_mday = a_time.day;
    parts.tm_hour = a_time.hour;
    parts.tm_min = a_time.minute;
    parts.tm_sec = a_time.second;
    return _mkgmtime64(&parts);
}
