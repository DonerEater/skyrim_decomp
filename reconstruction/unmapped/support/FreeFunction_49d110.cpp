// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; unmapped/support/TESPackage_498880.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x49d110 ComparePackageSchedules_49d110
// CI hash: 0x49d110 ?ComparePackageSchedules_49d110@@YAHPEAVTESPackage_49d110@@0@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_d_o2.cpp:368
// Adapted bodies: ComparePackageSchedules_49d110, from src/f4staging/f4blk_140710000_d_o2.cpp (0x14071d5b0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_49d110.h"

// Orders two packages by month, date, day of week and hour, with unset fields last; 0 when a package is missing or no field differs.
// NOTE: original treats a left date of 0 as equal to an unset right date.
int ComparePackageSchedules_49d110(TESPackage_49d110* left, TESPackage_49d110* right)
{
    int result = 0;
    if (left && right) {
        if ((left->schedule.month == kAnyField_49d110 && right->schedule.month == kAnyField_49d110) || left->schedule.month == right->schedule.month) {
            if ((left->schedule.date == 0 && right->schedule.date == kAnyField_49d110) || left->schedule.date == right->schedule.date) {
                if ((left->schedule.dayOfWeek == kAnyField_49d110 && right->schedule.dayOfWeek == kAnyField_49d110) || left->schedule.dayOfWeek == right->schedule.dayOfWeek) {
                    if (!((left->schedule.hour == kAnyField_49d110 && right->schedule.hour == kAnyField_49d110) || left->schedule.hour == right->schedule.hour)) {
                        result = (left->schedule.hour != kAnyField_49d110 && (right->schedule.hour == kAnyField_49d110 || left->schedule.hour < right->schedule.hour)) ? -1 : 1;
                    }
                } else {
                    result =
                        (left->schedule.dayOfWeek != kAnyField_49d110 && (right->schedule.dayOfWeek == kAnyField_49d110 || left->schedule.dayOfWeek < right->schedule.dayOfWeek)) ? -1 : 1;
                }
            } else {
                result = (left->schedule.date != kAnyField_49d110 && (right->schedule.date == kAnyField_49d110 || left->schedule.date < right->schedule.date)) ? -1 : 1;
            }
        } else {
            result = (left->schedule.month != kAnyField_49d110 && (right->schedule.month == kAnyField_49d110 || left->schedule.month < right->schedule.month)) ? -1 : 1;
        }
    }
    return result;
}
