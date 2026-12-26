// Source exposure: mixed (this project's unit for 0xd03780; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none
// 0xd6e4e0 FormatMatrix_d6e4e0
#include "FreeFunction_d6e4e0.h"

// Writes the eight values of the matrix as text to a_out, which has room for 512 characters.
void FormatMatrix_d6e4e0(const Matrix2x4_d6e4e0* a_matrix, void* a_out)
{
    FormatSink_d03780 sink;
    sink.kind = 2;
    sink.target = a_out;
    sink.capacity = 0x200;
    Formatter_d03780 formatter;
    formatter.Init(&sink);
    formatter.SetFormat(g_format1a2cd40);
    formatter.FormatFloat(&a_matrix->values[0][0]);
    formatter.FormatFloat(&a_matrix->values[0][1]);
    formatter.FormatFloat(&a_matrix->values[0][2]);
    formatter.FormatFloat(&a_matrix->values[0][3]);
    formatter.FormatFloat(&a_matrix->values[1][0]);
    formatter.FormatFloat(&a_matrix->values[1][1]);
    formatter.FormatFloat(&a_matrix->values[1][2]);
    formatter.FormatFloat(&a_matrix->values[1][3]);
    formatter.Flush();
    formatter.Destroy();
}
