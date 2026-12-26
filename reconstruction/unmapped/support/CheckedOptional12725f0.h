// Source exposure: mixed (this project's unit for 0x13fbc70; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// CheckedOptional12725f0: GUESS(low) STANDIN
// g_file1acd260, g_condition1acd2d8, g_message1acd2e8, ReportFailure_128e9d0, a_condition, a_message, a_file, a_line, HasData, hasData, Reset, Check, __debugbreak, Get, value: GUESS(low)
// Inner_13fbc70: from the included headers, labelled there
#pragma once

#include "FreeFunction_13fbc70.h"

#include <intrin.h>

extern const char g_file1acd260[];       // data at 0x1acd260
extern const char g_condition1acd2d8[];  // data at 0x1acd2d8
extern const char g_message1acd2e8[];    // data at 0x1acd2e8

// Reports a condition that does not hold; returns whether the program should stop in the debugger.
bool ReportFailure_128e9d0(const char* a_condition, const char* a_message, const char* a_file, int a_line);  // callee at 0x128e9d0

// A value that may be missing. Each function that needs the value checks for it, and none goes on differently without it.
class CheckedOptional12725f0
{
public:
    bool HasData() const { return hasData; }

    // Destroys the value.
    void Reset();  // compared: 0x12725f0

private:
    // The lines are those that the checks name.
    void Check(int a_line) const
    {
        if (!HasData() && ReportFailure_128e9d0(g_condition1acd2d8, g_message1acd2e8, g_file1acd260, a_line)) {
            // The failed check stops here when a debugger is wanted.
            __debugbreak();
        }
    }

    Inner_13fbc70& Get()
    {
        Check(0x164);
        Check(0x16A);
        return value;
    }

    union
    {
        Inner_13fbc70 value;  // 00
    };
    bool hasData;  // D8
};
