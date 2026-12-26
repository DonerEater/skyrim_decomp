// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing; placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Source_c968b0, Source_c968b0::mode, Source_c968b0::scaled, Source_c968b0::fixedValue, Source_c968b0::offset, Source_c968b0::fallback, Output_c968b0, Output_c968b0::input, Output_c968b0::result, Output_c968b0::weight, Evaluate_c968b0: GUESS(low) STANDIN; placeholders for a three-way choice of a vector result
#pragma once

#include <intrin.h>

// The object that decides how the result is produced; only the fields read are declared.
struct Source_c968b0
{
    int mode;  // 00
    int scaled;  // 04
    char unk0008[0x18];  // 08
    __m128 fixedValue;  // 20
    char unk0030[0x70];  // 30
    __m128 offset;  // A0
    char unk00B0[0x80];  // B0
    __m128 fallback;  // 130
};

// The input vector, the chosen result and the input's last component.
struct Output_c968b0
{
    __m128 input;  // 00
    __m128 result;  // 10
    float weight;  // 20
};

void Evaluate_c968b0(const Source_c968b0* source, const __m128& input, Output_c968b0* output);
