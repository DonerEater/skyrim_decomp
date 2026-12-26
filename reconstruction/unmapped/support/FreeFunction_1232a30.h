// Source exposure: binary-analysis (reconstruction from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Stream_1232a30, Vec3_1232a30, Matrix3_1232a30, Transform_1232a30, Function1232a30: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_1232a30
{
    float x00;
    float y04;
    float z08;
};

struct Matrix3_1232a30
{
    float entry00[3][3];

    inline void SetCol(std::uint32_t a_col, const Vec3_1232a30& a_v)
    {
        entry00[0][a_col] = a_v.x00;
        entry00[1][a_col] = a_v.y04;
        entry00[2][a_col] = a_v.z08;
    }
};

class Stream_1232a30
{
public:
    virtual ~Stream_1232a30() = 0;
    virtual bool ReadFloat(float& a_value) = 0;

    inline void ReadVec3(Vec3_1232a30& a_v)
    {
        ReadFloat(a_v.x00);
        ReadFloat(a_v.y04);
        ReadFloat(a_v.z08);
    }

    inline void ReadMatrix3(Matrix3_1232a30& a_m)
    {
        Vec3_1232a30 col = { 0.0f, 0.0f, 0.0f };
        ReadVec3(col);
        a_m.SetCol(0, col);
        ReadVec3(col);
        a_m.SetCol(1, col);
        ReadVec3(col);
        a_m.SetCol(2, col);
    }
};

struct Transform_1232a30
{
    Matrix3_1232a30 rotate00;
    Vec3_1232a30    translate24;
    float           scale30;
};

bool Function1232a30(Stream_1232a30* a_stream, Transform_1232a30* a_out);  // compared: 0x1232a30

static_assert(sizeof(Vec3_1232a30) == 0x0C, "Vec3_1232a30 size");
static_assert(sizeof(Matrix3_1232a30) == 0x24, "Matrix3_1232a30 size");
static_assert(offsetof(Transform_1232a30, translate24) == 0x24, "Transform_1232a30::translate24 offset");
static_assert(offsetof(Transform_1232a30, scale30) == 0x30, "Transform_1232a30::scale30 offset");
