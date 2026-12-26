// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf7bb70, Functionf7bb70_Args, unk0, pointer, unk28, value, unk50, flag: GUESS(low)
#pragma once

struct Functionf7bb70_Args
{
    char unk0[0x20];
    void* pointer;
    char unk28[0x24];
    float value;
    char unk50[8];
    int flag;
};

extern "C" void Functionf7bb70(Functionf7bb70_Args* args, float v);
