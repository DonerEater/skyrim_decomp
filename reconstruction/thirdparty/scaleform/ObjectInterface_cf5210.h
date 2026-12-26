// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via ObjectInterface.h, Cxform_d6ea60.h and GMatrix2D.h; the matrix type of GMatrix3Dd012c0.h, which cites a Fallout 4 sibling it was checked against; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the display-info setters follow the community source as cited in the .cpp
// GFxValue, GFxValue::ObjectInterface, GFxValue::ObjectInterface::_movieRoot, GFxMovieRoot, GMatrix2D, GMatrix2D::SetIdentity, Cxform, Cxform::matrix, Cxform::kA, Cxform::kMult: declared and labelled in the included headers
// GMatrix3Dd012c0: declared and labelled in the included GMatrix3Dd012c0.h
// GetDisplayInfo, DisplayInfo, Set, SetFOV, SetPerspectiveMatrix3D, SetViewMatrix3D, Flag, kX, kY, kRotation, kXScale, kYScale, kAlpha, kVisible, kZ, kXRotation, kYRotation, kZScale, kFOV, kPerspMatrix3D, kViewMatrix3D: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _x, _y, _rotation, _xScale, _yScale, _alpha, _visible, _z, _xRotation, _yRotation, _zScale, _fov, _viewMatrix3D, _perspMatrix3D, _flags, a_x, a_y, a_rotation, a_xScale, a_yScale, a_alpha, a_visible, a_z, a_xRotation, a_yRotation, a_zScale, a_fov, a_mat, a_data, a_info: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// colorTransform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ResolveCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// EnsureMatrix3D: CRASHLOGGER_PDB(59818@2026.10.24); the PDB places it on DisplayObjectBase, which this view does not model
// ObjectInterface_cf5210, DisplayInfo_cf5500, GeomData_cf5500, GFxASCharacter_cf5210, GMatrix3D_cf5210: STANDIN GUESS(low)
// GeomData_cf5500::x, GeomData_cf5500::y, xScale, yScale, rotation, matrix, z, zScale, xRotation, yRotation, GetGeomData, GetFOV, GetPerspectiveMatrix3D, GetViewMatrix3D, a_inherit, a_geom, kKindFillsOwnInfo, character, geom, unk08, unk58, unk78, matrix3D, geomData, UpdateMatrix3D, a_slot, a_movieRoot: GUESS(low)
// SetXRotation, SetYRotation, MultiplyMatrix, SetZScale, SetZTranslation, a_radians, a_first, a_second, a_other, a_scale, a_z, first, length, factor, translation, scale, result, alpha, visible, x, y: GUESS(low)
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A, Slot2B, Slot2C, Slot2D, Slot2E, Slot2F, Slot30, Slot31, Slot32, Slot33, Slot34, Slot35, Slot36, Slot37, Slot38, Slot39, Slot3A, Slot3B, Slot3C, Slot3D, Slot3E, Slot3F, Slot40, Slot41, Slot42, Slot43, Slot44, Slot45, Slot46, Slot47, Slot48, Slot49, Slot4A, Slot4B, Slot4C, Slot4D, Slot4E, Slot4F, Slot50, Slot51, Slot52, Slot53, Slot54, Slot55, Slot56, Slot57, Slot58, Slot59, Slot5A: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cmath>
#include "ObjectInterface.h"
#include "Cxform_d6ea60.h"
#include "GMatrix2D.h"
#include "GMatrix3Dd012c0.h"

// A matrix of four rows that starts as the identity, with the changes the compared code makes to it.
class GMatrix3D_cf5210 : public GMatrix3Dd012c0
{
public:
    GMatrix3D_cf5210();  // external: 0xd02350

    void SetXRotation(float a_radians);  // external: 0xd021a0
    void SetYRotation(float a_radians);  // external: 0xd02230
    // Makes this the product of the two matrices.
    void MultiplyMatrix(const GMatrix3Dd012c0& a_first, const GMatrix3Dd012c0& a_second);  // external: 0xd015b0

    GMatrix3D_cf5210& operator*=(const GMatrix3Dd012c0& a_other)
    {
        const GMatrix3D_cf5210 first = *this;
        MultiplyMatrix(first, a_other);
        return *this;
    }

    // Gives the third row the length a_scale.
    void SetZScale(float a_scale)
    {
        const float length = sqrtf(M[2][0] * M[2][0] + M[2][1] * M[2][1] + M[2][2] * M[2][2]);
        const float factor = a_scale / length;
        M[2][0] *= factor;
        M[2][1] *= factor;
        M[2][2] *= factor;
    }

    void SetZTranslation(float a_z) { M[3][2] = a_z; }
};

// The display properties of an object on the stage, with a mask of the properties that are filled in.
class DisplayInfo_cf5500
{
public:
    enum Flag : std::uint16_t
    {
        kX = 1 << 0,
        kY = 1 << 1,
        kRotation = 1 << 2,
        kXScale = 1 << 3,
        kYScale = 1 << 4,
        kAlpha = 1 << 5,
        kVisible = 1 << 6,
        kZ = 1 << 7,
        kXRotation = 1 << 8,
        kYRotation = 1 << 9,
        kZScale = 1 << 10,
        kFOV = 1 << 11,
        kPerspMatrix3D = 1 << 12,
        kViewMatrix3D = 1 << 13
    };

    void Set(double a_x, double a_y, double a_rotation, double a_xScale, double a_yScale, double a_alpha, bool a_visible, double a_z, double a_xRotation, double a_yRotation, double a_zScale)
    {
        _x = a_x;
        _y = a_y;
        _rotation = a_rotation;
        _xScale = a_xScale;
        _yScale = a_yScale;
        _alpha = a_alpha;
        _visible = a_visible;
        _z = a_z;
        _xRotation = a_xRotation;
        _yRotation = a_yRotation;
        _zScale = a_zScale;
        _flags |= kX | kY | kRotation | kXScale | kYScale | kAlpha | kVisible | kZ | kXRotation | kYRotation | kZScale;
    }

    void SetFOV(double a_fov)
    {
        _flags |= kFOV;
        _fov = a_fov;
    }

    void SetPerspectiveMatrix3D(const GMatrix3Dd012c0* a_mat)
    {
        if (a_mat) {
            _flags |= kPerspMatrix3D;
            _perspMatrix3D = *a_mat;
        } else {
            _flags &= ~kPerspMatrix3D;
        }
    }

    void SetViewMatrix3D(const GMatrix3Dd012c0* a_mat)
    {
        if (a_mat) {
            _flags |= kViewMatrix3D;
            _viewMatrix3D = *a_mat;
        } else {
            _flags &= ~kViewMatrix3D;
        }
    }

    double          _x;              // 00
    double          _y;              // 08
    double          _rotation;       // 10
    double          _xScale;         // 18
    double          _yScale;         // 20
    double          _alpha;          // 28
    bool            _visible;        // 30
    double          _z;              // 38
    double          _xRotation;      // 40
    double          _yRotation;      // 48
    double          _zScale;         // 50
    double          _fov;            // 58
    GMatrix3Dd012c0 _viewMatrix3D;   // 60
    GMatrix3Dd012c0 _perspMatrix3D;  // A0
    std::uint16_t   _flags;          // E0
};
static_assert(offsetof(DisplayInfo_cf5500, _flags) == 0xE0, "display info mask offset");

// The placement of a display object: position in twentieths of a pixel, scales in percent, angles in degrees.
struct GeomData_cf5500
{
    GeomData_cf5500()
    {
        matrix.SetIdentity();
        x = 0;
        y = 0;
        rotation = 0.0;
        xScale = 100.0;
        yScale = 100.0;
        z = 0.0;
        xRotation = 0.0;
        yRotation = 0.0;
        zScale = 100.0;
    }

    std::int32_t x;          // 00
    std::int32_t y;          // 04
    double       xScale;     // 08
    double       yScale;     // 10
    double       rotation;   // 18
    GMatrix2D    matrix;     // 20
    double       z;          // 38
    double       zScale;     // 40
    double       xRotation;  // 48
    double       yRotation;  // 50
};
static_assert(sizeof(GeomData_cf5500) == 0x58, "placement size");

// A display object on the stage, reduced to what the compared functions use.
class GFxASCharacter_cf5210
{
public:
    static constexpr int kKindFillsOwnInfo = 4;

    virtual ~GFxASCharacter_cf5210();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual bool Slot04() const;  // 04 guess: whether the object is shown
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual int Slot2C() const;  // 2C guess: the kind of display object
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A(DisplayInfo_cf5500* a_info) const;  // 5A guess: fills the display properties itself

    void GetGeomData(GeomData_cf5500& a_geom) const;                    // external: 0xd33ab0
    float GetFOV(bool a_inherit) const;                                 // external: 0xd34010
    const GMatrix3Dd012c0* GetPerspectiveMatrix3D(bool a_inherit) const;  // external: 0xd33fa0
    const GMatrix3Dd012c0* GetViewMatrix3D(bool a_inherit) const;         // external: 0xd35730
    void EnsureMatrix3D(GMatrix3Dd012c0** a_slot);                      // external: 0xd31e50

    void UpdateMatrix3D();  // compared: 0xcf5210

    std::uint8_t unk08[0x30];  // 08
    Cxform colorTransform;     // 38
    std::uint8_t unk58[0x18];        // 58
    GMatrix3Dd012c0* matrix3D;       // 70
    std::uint8_t unk78[0x60];        // 78
    GeomData_cf5500* geomData;       // D8
};
static_assert(offsetof(GFxASCharacter_cf5210, geomData) == 0xD8, "placement pointer offset");
static_assert(offsetof(GFxASCharacter_cf5210, colorTransform) == 0x38, "colour transform offset");

// The object interface of the script values, with the functions compared here.
class ObjectInterface_cf5210 : public GFxValue::ObjectInterface
{
public:
    // Finds the display object a value's data stands for, or null.
    static GFxASCharacter_cf5210* ResolveCharacter(void* a_data, GFxMovieRoot* a_movieRoot);  // external: 0xd37030

    bool GetDisplayInfo(void* a_data, DisplayInfo_cf5500* a_info) const;  // compared: 0xcf5500
};
