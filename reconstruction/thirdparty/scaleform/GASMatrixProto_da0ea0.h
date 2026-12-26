// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMatrix2D, GMatrix2D::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_className_1a2d4d4: OBSERVED; the class names in the image
// GASMatrixProto::concat, GASMatrixProto::createBox, GASMatrixProto::createGradientBox, GASMatrixProto::rotate, GASMatrixProto::scale, GASMatrixProto::translate: OBSERVED; the names of native functions in the tables of the image
// GMatrix2D::Append_d034f0, GMatrix2D::Rotation, GMatrix2D::Scale, GMatrix2D::Translate, GASMatrixObject::GetMatrix_da2a90, GASMatrixObject::SetMatrix_da38b0, GASMatrixProto::kGradientScale: GUESS(low)
// GASMatrixObject, GASMatrixProto: GUESS(low) STANDIN
// Adapted bodies, all MIT and treated as adapted: GMatrix2D::GMatrix2D, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GMatrix2D.h:38.
// The origin check reports GMatrix2D::Rotation as similar to powerof3/CommonLibSSE@654e55f src/RE/G/GMatrix2D.cpp:24 (GPL-3.0); that file was not opened while drafting and nothing was adapted from it.
#pragma once

#include "GASFnCall_d0c840.h"

#include <cmath>

extern const char g_className_1a2d4d4[];  // 0x1a2d4d4, the script name of the Matrix class

// Moves points of the plane: each row gives one coordinate of the result.
class GMatrix2D
{
public:
    GMatrix2D();  // callee at 0xd03aa0, makes the matrix that changes nothing
    GMatrix2D(float a_v0, float a_v1, float a_v2, float a_v3, float a_v4, float a_v5)
    {
        data[0][0] = a_v0;
        data[0][1] = a_v1;
        data[0][2] = a_v2;
        data[1][0] = a_v3;
        data[1][1] = a_v4;
        data[1][2] = a_v5;
    }

    // Applies another matrix after this one.
    void Append_d034f0(const GMatrix2D& a_matrix);

    // Turns by an angle in radians.
    static GMatrix2D Rotation(float a_angle)
    {
        const float cosine = cosf(a_angle);
        const float sine = sinf(a_angle);
        return GMatrix2D(cosine, -sine, 0.0f, sine, cosine, 0.0f);
    }

    void Scale(float a_x, float a_y)
    {
        data[0][0] *= a_x;
        data[0][1] *= a_x;
        data[0][2] *= a_x;
        data[1][0] *= a_y;
        data[1][1] *= a_y;
        data[1][2] *= a_y;
    }
    void Translate(float a_x, float a_y)
    {
        data[0][2] += a_x;
        data[1][2] += a_y;
    }

    float data[2][3];  // 00
};
static_assert(sizeof(GMatrix2D) == 0x18, "GMatrix2D size");

// The script Matrix object. Its values are members with the names of the script class.
class GASMatrixObject : public GASObject
{
public:
    explicit GASMatrixObject(GASEnvironment* a_env);  // callee at 0xda25b0

    GMatrix2D GetMatrix_da2a90(GASEnvironment* a_env) const;
    void SetMatrix_da38b0(GASEnvironment* a_env, const GMatrix2D& a_matrix);
};

// The native functions of the script Matrix class that this unit holds.
class GASMatrixProto
{
public:
    static void concat(const GASFnCall& a_call);
    static void createBox(const GASFnCall& a_call);
    static void createGradientBox(const GASFnCall& a_call);
    static void rotate(const GASFnCall& a_call);
    static void scale(const GASFnCall& a_call);
    static void translate(const GASFnCall& a_call);

    static constexpr float kGradientScale = 1.0f / 1638.4f;  // a gradient fills a square with this side
};
