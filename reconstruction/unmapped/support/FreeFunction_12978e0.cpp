// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x12978e0 Function12978e0
// Adapted bodies: none
// Function12978e0, InlineStr_12978e0, StringSlot_12978e0, TimeSlot_12978e0, Dest_12978e0, Source_12978e0, InitDest_12978e0, SetString_12978e0, ConvertTime_12978e0: GUESS(low) STANDIN
#include "FreeFunction_12978e0.h"

// Initializes dest and copies strings, converted timestamps, scalar fields, and flags from src.
void Function12978e0(Dest_12978e0* dest, const Source_12978e0* src) {
    InitDest_12978e0(dest);
    SetString_12978e0(&dest->str28, src->str48.Get(), 0);

    std::int64_t rawTime = src->time1B0;
    ConvertTime_12978e0(&rawTime, &dest->time60);

    rawTime = src->time1B8;
    ConvertTime_12978e0(&rawTime, &dest->time50);

    dest->value70 = src->value1C0;
    dest->seconds78 = src->time1B0 / 10000000LL;

    SetString_12978e0(&dest->str98, src->str00.Get(), 0);
    SetString_12978e0(&dest->str38, src->str168.Get(), 0);
    dest->flag48 = src->flag1A8;
}
