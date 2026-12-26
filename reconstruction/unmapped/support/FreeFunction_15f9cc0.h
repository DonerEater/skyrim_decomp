// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15f9cc0, Node15f9cc0, Vec15f9cc0, unk0, val, beg, end: GUESS(low)
#pragma once

struct Node15f9cc0
{
    char unk0[0xc];
    int val;
};

struct Vec15f9cc0
{
    char unk0[0x58];
    Node15f9cc0** beg;
    Node15f9cc0** end;
};

extern "C" int Function15f9cc0(Vec15f9cc0* v);
