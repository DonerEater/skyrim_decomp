// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing, in the form of the merged unit at 0x1400fb0 (unmapped/support/FreeFunction_1400fb0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body and the constructor of the result, from the twin 0x1400fb0 (unmapped/support/FreeFunction_1400fb0.h and .cpp)
// ParseStatus_1401aa0, Status_1401aa0, Status_1401aa0::Unknown, OptionalStatus_1401aa0, OptionalStatus_1401aa0::value, OptionalStatus_1401aa0::hasValue, CompareNoCase_128eb20, a_lhs, a_rhs, a_name, a_value: GUESS(low)
// Status_1401aa0::Status01, Status_1401aa0::Status02, Status_1401aa0::Status03, Status_1401aa0::Status04, Status_1401aa0::Status05, Status_1401aa0::Status06, Status_1401aa0::Status07, Status_1401aa0::Status08, Status_1401aa0::Status09, Status_1401aa0::Status10, Status_1401aa0::Status11, Status_1401aa0::Status12, Status_1401aa0::Status13, Status_1401aa0::Status14, Status_1401aa0::Status15, Status_1401aa0::Status16, Status_1401aa0::Status17, Status_1401aa0::Status18: GUESS(low); the numbers that the function gives, without a meaning of their own here
// gStatusName1b0ae50, gStatusName1b0ae60, gStatusName1b0ae70, gStatusName1b0ae80, gStatusName1b0aea0, gStatusName1b0aeb8, gStatusName1b0aed0, gStatusName1b0aee8, gStatusName1b0af00, gStatusName1b0af18, gStatusName1b0af30, gStatusName1b0af48, gStatusName1b0af60, gStatusName1b0af80, gStatusName1b0afa0, gStatusName1b0afc0, gStatusName1b0afe0, gStatusName1b0aff8: GUESS(low); named by address
#pragma once

#include <cstddef>
#include <cstdint>

// Compares two strings, ignoring case, by passing them on to the C runtime; declared as in the merged unit at 0x1400fb0.
int CompareNoCase_128eb20(const char* a_lhs, const char* a_rhs);  // callee at 0x128eb20, declared only

// The names of the states, in the order of their numbers.
extern const char gStatusName1b0ae50[];  // 0x1b0ae50
extern const char gStatusName1b0ae60[];  // 0x1b0ae60
extern const char gStatusName1b0ae70[];  // 0x1b0ae70
extern const char gStatusName1b0ae80[];  // 0x1b0ae80
extern const char gStatusName1b0aea0[];  // 0x1b0aea0
extern const char gStatusName1b0aeb8[];  // 0x1b0aeb8
extern const char gStatusName1b0aed0[];  // 0x1b0aed0
extern const char gStatusName1b0aee8[];  // 0x1b0aee8
extern const char gStatusName1b0af00[];  // 0x1b0af00
extern const char gStatusName1b0af18[];  // 0x1b0af18
extern const char gStatusName1b0af30[];  // 0x1b0af30
extern const char gStatusName1b0af48[];  // 0x1b0af48
extern const char gStatusName1b0af60[];  // 0x1b0af60
extern const char gStatusName1b0af80[];  // 0x1b0af80
extern const char gStatusName1b0afa0[];  // 0x1b0afa0
extern const char gStatusName1b0afc0[];  // 0x1b0afc0
extern const char gStatusName1b0afe0[];  // 0x1b0afe0
extern const char gStatusName1b0aff8[];  // 0x1b0aff8

// A state that is known by its name, numbered in the order in which the names are tried. guess: that it is the state of an upload or of its review.
enum class Status_1401aa0 : std::int64_t
{
    Unknown = 0,
    Status01 = 1,
    Status02 = 2,
    Status03 = 3,
    Status04 = 4,
    Status05 = 5,
    Status06 = 6,
    Status07 = 7,
    Status08 = 8,
    Status09 = 9,
    Status10 = 10,
    Status11 = 11,
    Status12 = 12,
    Status13 = 13,
    Status14 = 14,
    Status15 = 15,
    Status16 = 16,
    Status17 = 17,
    Status18 = 18
};

// A parsed value, and whether there is one.
struct OptionalStatus_1401aa0
{
    // Holds a_value.
    OptionalStatus_1401aa0(Status_1401aa0 a_value) :
        hasValue(true)
    {
        value = a_value;
    }

    Status_1401aa0 value;     // 00
    bool           hasValue;  // 08
};
static_assert(offsetof(OptionalStatus_1401aa0, hasValue) == 0x8, "OptionalStatus_1401aa0::hasValue offset");

OptionalStatus_1401aa0 ParseStatus_1401aa0(const char* a_name);  // compared: 0x1401aa0
