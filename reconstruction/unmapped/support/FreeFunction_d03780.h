// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Matrix2D_d03780, FormatSink_d03780, Formatter_d03780, g_formatStr_d03780, Functiond03780: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Matrix2D_d03780
{
    float m00;
    float m01;
    float m02;
    float m10;
    float m11;
    float m12;
};
static_assert(offsetof(Matrix2D_d03780, m02) == 0x08, "Matrix2D_d03780::m02");
static_assert(offsetof(Matrix2D_d03780, m12) == 0x14, "Matrix2D_d03780::m12");

struct FormatSink_d03780
{
    std::uint32_t kind;
    void*         target;
    std::size_t   capacity;
};
static_assert(sizeof(FormatSink_d03780) == 0x18, "FormatSink_d03780 size");

struct Formatter_d03780
{
    void Init(const FormatSink_d03780* a_sink);  // callee: 0xd70350
    void SetFormat(const char* a_fmt);           // callee: 0xd73800
    void FormatFloat(const float* a_val);        // callee: 0xd033f0
    void Flush();                                // callee: 0xd71e70
    void Destroy();                              // callee: 0xd70780

    void* state00;
    char  buffer[0x3F8];
};
static_assert(sizeof(Formatter_d03780) == 0x400, "Formatter_d03780 size");

extern const char g_formatStr_d03780[];  // global at 0x1a27578

void Functiond03780(const Matrix2D_d03780* a_mat, void* a_out);  // compared: 0xd03780
