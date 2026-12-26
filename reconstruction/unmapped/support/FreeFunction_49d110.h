// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; unmapped/support/TESPackage_498880.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// ComparePackageSchedules_49d110: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// left, right, result: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// schedule, month, dayOfWeek, date, hour: GUESS(low)
// TESPackage_49d110: STANDIN GUESS(low); partial view of TESPackage (skyrim/ai/TESPackage.h), which lacks the schedule; only what the code uses is declared
// PackageSchedule_49d110: STANDIN GUESS(low); partial view of PackageSchedule (unmapped/support/TESPackage_498880.h); only what the code uses is declared
// unk00, kAnyField_49d110: GUESS(low); names chosen here
#pragma once

#include <cstddef>
#include <cstdint>

constexpr std::int8_t kAnyField_49d110 = -1;  // guess: the value of a schedule field that is not set

// What the code uses of PackageSchedule: month, day of week, date and hour.
struct PackageSchedule_49d110
{
    std::int8_t month;      // 00
    std::int8_t dayOfWeek;  // 01
    std::int8_t date;       // 02
    std::int8_t hour;       // 03
};
static_assert(sizeof(PackageSchedule_49d110) == 0x4, "PackageSchedule_49d110 size");

// Partial view of TESPackage: the schedule; the unknown words only keep the place.
class TESPackage_49d110
{
public:
    std::uint64_t          unk00[10];  // 00
    PackageSchedule_49d110 schedule;   // 50
};
static_assert(offsetof(TESPackage_49d110, schedule) == 0x50, "schedule offset");

// Orders two packages by month, date, day of week and hour, with unset fields last; 0 when a package is missing or no field differs.
int ComparePackageSchedules_49d110(TESPackage_49d110* left, TESPackage_49d110* right);
