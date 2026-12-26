// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function427c80, C427c80, B427c80, unk0, value, c: GUESS(low)
#pragma once

struct C427c80
{
    char unk0[8];
    int value;
};

struct B427c80
{
    char unk0[0x58];
    C427c80* c;
};

extern "C" bool Function427c80(void*, B427c80** ptr);
