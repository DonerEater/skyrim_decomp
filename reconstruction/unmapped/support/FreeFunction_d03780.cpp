// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xd03780 Functiond03780
#include "FreeFunction_d03780.h"

static inline void FormatMatrix6_d03780(
    void*        a_out,
    const char*  a_fmt,
    const float& a_v0,
    const float& a_v1,
    const float& a_v2,
    const float& a_v3,
    const float& a_v4,
    const float& a_v5)
{
    FormatSink_d03780 sink;
    sink.kind = 2u;
    sink.target = a_out;
    sink.capacity = 0x200u;

    Formatter_d03780 fmt;
    fmt.Init(&sink);
    fmt.SetFormat(a_fmt);
    fmt.FormatFloat(&a_v0);
    fmt.FormatFloat(&a_v1);
    fmt.FormatFloat(&a_v2);
    fmt.FormatFloat(&a_v3);
    fmt.FormatFloat(&a_v4);
    fmt.FormatFloat(&a_v5);
    fmt.Flush();
    fmt.Destroy();
}

// Formats the six entries of a 2x3 matrix (scaling translation components by 1/20) into a_out.
void Functiond03780(const Matrix2D_d03780* a_mat, void* a_out)
{
    FormatMatrix6_d03780(
        a_out,
        g_formatStr_d03780,
        a_mat->m00,
        a_mat->m01,
        a_mat->m02 / 20.0f,
        a_mat->m10,
        a_mat->m11,
        a_mat->m12 / 20.0f);
}
