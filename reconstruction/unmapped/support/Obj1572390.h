// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSShapeConstructor, BSShapeConstructor::~BSShapeConstructor, BSSphereConstructor: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI
// Obj1572390, AddSphere, AddShape, radius, detail, Unk_01, Unk_02, a_radius, a_center, a_colour, a_options, a_detail, a_shape: GUESS(low); the owner is not identified, a caller passes it a point, four floats and the number 3 for the detail
#pragma once

#include <cstdint>

// Describes a shape that a builder turns into geometry.
class BSShapeConstructor
{
public:
    virtual ~BSShapeConstructor();  // callee at 0x158fb70
    virtual void Unk_01() = 0;
    virtual void Unk_02() = 0;
};

class BSSphereConstructor : public BSShapeConstructor
{
public:
    BSSphereConstructor(float a_radius, std::uint32_t a_detail) :
        radius(a_radius),
        detail(a_detail)
    {}
    void Unk_01() override;
    void Unk_02() override;

    float radius;          // 08
    std::uint32_t detail;  // 0C
};
static_assert(sizeof(BSSphereConstructor) == 0x10, "BSSphereConstructor size");

class Obj1572390
{
public:
    void AddSphere(float a_radius, const void* a_center, const void* a_colour, const void* a_options, std::uint32_t a_detail);  // compared: 0x1572390
    void AddShape(const BSShapeConstructor& a_shape, const void* a_center, const void* a_colour, const void* a_options);        // callee at 0x1572e80
};
