// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Functiond93d30: GUESS(low)
#pragma once

#include <cstdint>

struct Matrix2D_d93d30
{
    float data[2][3];

    void SetIdentity();
};

struct GeomData_d93d30
{
    GeomData_d93d30()
    {
        matrix20.SetIdentity();
        x00 = 0;
        y04 = 0;
        rotation18 = 0.0;
        xScale08 = 100.0;
        yScale10 = 100.0;
        z38 = 0.0;
        xRotation48 = 0.0;
        yRotation50 = 0.0;
        zScale40 = 100.0;
    }

    std::int32_t    x00;
    std::int32_t    y04;
    double          xScale08;
    double          yScale10;
    double          rotation18;
    Matrix2D_d93d30 matrix20;
    double          z38;
    double          zScale40;
    double          xRotation48;
    double          yRotation50;
};

struct DisplayInfo_d93d30
{
    void Set(
        double a_x,
        double a_y,
        double a_rotation,
        double a_xScale,
        double a_yScale,
        double a_alpha,
        bool   a_visible,
        double a_z,
        double a_xRotation,
        double a_yRotation,
        double a_zScale)
    {
        x00 = a_x;
        y08 = a_y;
        rotation10 = a_rotation;
        xScale18 = a_xScale;
        yScale20 = a_yScale;
        alpha28 = a_alpha;
        visible30 = a_visible;
        z38 = a_z;
        xRotation40 = a_xRotation;
        yRotation48 = a_yRotation;
        zScale50 = a_zScale;
        flagsE0 |= 0x7FFu;
    }

    double        x00;
    double        y08;
    double        rotation10;
    double        xScale18;
    double        yScale20;
    double        alpha28;
    bool          visible30;
    double        z38;
    double        xRotation40;
    double        yRotation48;
    double        zScale50;
    double        fov58;
    float         viewMatrix60[16];
    float         perspMatrixA0[16];
    std::uint16_t flagsE0;
};

struct Character_d93d30
{
    virtual ~Character_d93d30();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual bool IsVisible() const;

    void GetGeomData(GeomData_d93d30& a_geom, bool a_flag) const;

    std::uint8_t unk08[0x48];
    float        alpha50;
};

void Functiond93d30(const Character_d93d30* a_self, DisplayInfo_d93d30* a_info);  // compared: 0xd93d30
