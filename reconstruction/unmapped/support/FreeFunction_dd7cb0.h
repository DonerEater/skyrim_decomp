// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondd7cb0, RectF_dd7cb0, Matrix2D_dd7cb0, Child_dd7cb0, Owner_dd7cb0, InitMatrix_dd7cb0, PrependMatrix_dd7cb0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RectF_dd7cb0
{
    float left;
    float top;
    float right;
    float bottom;

    /// Construct a zeroed rectangle.
    RectF_dd7cb0() : left(0.0f), top(0.0f), right(0.0f), bottom(0.0f) {}

    /// Copy all four rectangle edges.
    RectF_dd7cb0& operator=(const RectF_dd7cb0& rhs)
    {
        float b = rhs.bottom;
        float r = rhs.right;
        float t = rhs.top;
        left = rhs.left;
        top = t;
        right = r;
        bottom = b;
        return *this;
    }
};
static_assert(sizeof(RectF_dd7cb0) == 0x10, "RectF_dd7cb0 size");

struct Matrix2D_dd7cb0
{
    float m[2][3];

    /// Copy all six matrix entries from rhs.
    void SetMatrix(const Matrix2D_dd7cb0& rhs)
    {
        m[0][0] = rhs.m[0][0];
        m[0][1] = rhs.m[0][1];
        m[0][2] = rhs.m[0][2];
        m[1][0] = rhs.m[1][0];
        m[1][1] = rhs.m[1][1];
        m[1][2] = rhs.m[1][2];
    }
};
static_assert(sizeof(Matrix2D_dd7cb0) == 0x18, "Matrix2D_dd7cb0 size");

struct Child_dd7cb0
{
    virtual void VFunc0();
    virtual void VFunc1();
    virtual void VFunc2();
    virtual void VFunc3();
    virtual void VFunc4();
    virtual void VFunc5();
    virtual void VFunc6();
    virtual void VFunc7();
    virtual void VFunc8();
    virtual void VFunc9();
    virtual void VFunc10();
    virtual void VFunc11();
    virtual void VFunc12();
    virtual RectF_dd7cb0 GetBounds(const Matrix2D_dd7cb0& mat);

    std::uint8_t unk08[0x50];
    Matrix2D_dd7cb0 mat58;
};
static_assert(offsetof(Child_dd7cb0, mat58) == 0x58, "Child_dd7cb0::mat58 offset");

struct Owner_dd7cb0
{
    std::uint8_t unk00[0x120];
    Child_dd7cb0** children120;

    /// Compute transformed bounds for children120[index].
    RectF_dd7cb0 Functiondd7cb0(const Matrix2D_dd7cb0& inMat, std::uint32_t index);
};
static_assert(offsetof(Owner_dd7cb0, children120) == 0x120, "Owner_dd7cb0::children120 offset");

void InitMatrix_dd7cb0(Matrix2D_dd7cb0* mat);
void PrependMatrix_dd7cb0(Matrix2D_dd7cb0* dst, const Matrix2D_dd7cb0* rhs);
