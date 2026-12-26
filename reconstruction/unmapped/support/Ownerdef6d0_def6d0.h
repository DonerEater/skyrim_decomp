// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142390000_d_o2.cpp:68
// Adapted bodies: Ownerdef6d0::Functiondef6d0, from src/f4staging/f4blk_142390000_d_o2.cpp (0x14239d720) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Ownerdef6d0::Functiondef6d0: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name is chosen here, the body is adapted from the cited function
// Ownerdef6d0, Matrixdef6d0, Vectordef6d0, m, x, y, z, w, a_out, a_matrix, a_x, a_y, a_z, a_w: GUESS(low)
#pragma once

struct Matrixdef6d0
{
    float m[4][4];  // 00
};

struct Vectordef6d0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

class Ownerdef6d0
{
public:
    // guess: writes the row (a_x, a_y, a_z, a_w) multiplied by the matrix to a_out.
    void Functiondef6d0(Vectordef6d0* a_out, const Matrixdef6d0* a_matrix, float a_x, float a_y, float a_z, float a_w);  // compared: 0xdef6d0
};
