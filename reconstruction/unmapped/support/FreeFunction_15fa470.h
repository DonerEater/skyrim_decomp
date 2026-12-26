// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15fa470, In15fa470, Out15fa470, a, b, c, d, p, unk8: GUESS(low)
#pragma once

struct In15fa470
{
    int a;
    float b;
    float c;
    float d;
};

struct Out15fa470
{
    void* p;
    char unk8[0xc];
    int a;
    float b;
    float c;
    float d;
};

extern "C" void Function15fa470(Out15fa470* dst, const In15fa470* src);
