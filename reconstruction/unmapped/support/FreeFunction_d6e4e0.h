// Source exposure: mixed (this project's unit for 0xd03780; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Matrix2x4_d6e4e0: GUESS(low) STANDIN
// values, g_format1a2cd40, FormatMatrix_d6e4e0, a_matrix, a_out, sink, formatter: GUESS(low)
// FormatSink_d03780, Formatter_d03780, Init, SetFormat, FormatFloat, Flush, Destroy, kind, target, capacity: from the included headers, labelled there
#pragma once

#include "FreeFunction_d03780.h"

// A matrix of two rows and four columns.
struct Matrix2x4_d6e4e0
{
    float values[2][4];  // 00
};

extern const char g_format1a2cd40[];  // data at 0x1a2cd40

void FormatMatrix_d6e4e0(const Matrix2x4_d6e4e0* a_matrix, void* a_out);  // compared: 0xd6e4e0
