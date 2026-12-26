// Source exposure: mixed (community declarations and CrashLogger PDB names through the included header; the pinned image listing; the public Fallout 4 sibling decompilation; the public Fallout 3 sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; the traversal is adapted from BSVisit::TraverseScenegraphGeometries of CommonLibSSE-NG and of the public Fallout 4 sibling cited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_6_o2.cpp:722 (adapted: BSVisit::TraverseScenegraphGeometries; CC0-1.0)
// SetProjectedUV1517ec0, ProjectedUVData1517ec0, ProjectedUVProperty1517ec0, Vector1517ec0, HasProjectedUV1517ec0: GUESS(low) STANDIN
// projectedUVParams, projectedUVColor, SetupGeometry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// x, y, z, w, params, color, isSnow, kSnow1517ec0, Unk25, Unk26, unk40, a_geometry, a_property, a_object, a_data: GUESS(low) STANDIN
// BSVisitControl, kProjectedUV, SetFlags, BSShaderProperty, BSLightingShaderProperty, BSGrassShaderProperty, BSGeometry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_1517920.h"

// Four numbers that go to the shader together.
struct Vector1517ec0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

// The shader flag of a projected texture that is drawn as snow.
constexpr EShaderPropertyFlag8 kSnow1517ec0 = static_cast<EShaderPropertyFlag8>(60);

// The part of the lighting and grass shader properties that holds the projected texture.
class ProjectedUVProperty1517ec0 : public BSShaderProperty
{
public:
    virtual void Unk25();                              // 25
    virtual void Unk26();                              // 26
    virtual bool SetupGeometry(BSGeometry* a_geometry);  // 27

    std::uint8_t  unk40[0x10C - 0x40];  // 040
    Vector1517ec0 projectedUVParams;    // 10C
    Vector1517ec0 projectedUVColor;     // 11C
};
static_assert(offsetof(ProjectedUVProperty1517ec0, projectedUVParams) == 0x10C, "projectedUVParams offset");
static_assert(offsetof(ProjectedUVProperty1517ec0, projectedUVColor) == 0x11C, "projectedUVColor offset");

// Tells whether the property is of one of the two types that can project a texture.
inline bool HasProjectedUV1517ec0(const BSShaderProperty* a_property)
{
    return a_property->GetRTTI() == &BSLightingShaderProperty::rtti || a_property->GetRTTI() == &BSGrassShaderProperty::rtti;
}

// The projected texture that is given to every shape.
struct ProjectedUVData1517ec0
{
    // Gives the data to the shader property of one shape.
    BSVisitControl operator()(BSGeometry* a_geometry) const
    {
        BSShaderProperty* shader = a_geometry->shaderProperty;
        if (shader && HasProjectedUV1517ec0(shader)) {
            ProjectedUVProperty1517ec0* property = static_cast<ProjectedUVProperty1517ec0*>(shader);
            property->SetFlags(EShaderPropertyFlag8::kProjectedUV, true);
            if (isSnow) {
                property->SetFlags(kSnow1517ec0, true);
            }
            property->projectedUVParams = params;
            property->projectedUVColor = color;
            property->SetupGeometry(a_geometry);
        }
        return BSVisitControl::kContinue;
    }

    const Vector1517ec0& params;  // 00
    const Vector1517ec0& color;   // 08
    const bool&          isSnow;  // 10
};

BSVisitControl SetProjectedUV1517ec0(NiAVObject* a_object, ProjectedUVData1517ec0& a_data);
