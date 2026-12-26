// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// Function1533d80, AllocContextScope1533d80, Vec3_1533d80, Input1533d80, Params1533d80, Owner1533d80, TransformDir1533d80, g_allocContext1533d80, g_enabled1533d80, saved, x, y, z, unk00, dir, cosAngle, outResult, Unk00, Unk01, Unk02, Unk03, Unk04, GetTarget, ApplyParams, FinishUpdate, a_context, a_x, a_y, a_z, a_dir, a_cosAngle, a_outResult, a_self, a_transform, a_input, a_angleDeg, a_inDir, a_outDir, a_params, a_target: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// Thread-local allocation context tag.
extern __declspec(thread) std::uint32_t g_allocContext1533d80;

// Restores the thread-local allocation context when leaving the scope.
class AllocContextScope1533d80
{
public:
    // Switches the thread-local context and remembers the previous value.
    explicit AllocContextScope1533d80(std::uint32_t a_context) : saved(g_allocContext1533d80)
    {
        g_allocContext1533d80 = a_context;
    }

    // Restores the saved thread-local context.
    ~AllocContextScope1533d80()
    {
        g_allocContext1533d80 = saved;
    }

private:
    std::uint32_t saved;
};

// Three-component floating-point vector.
struct Vec3_1533d80
{
    // Starts at the origin.
    Vec3_1533d80() : x(0.0f), y(0.0f), z(0.0f) {}

    // Initializes all three components.
    Vec3_1533d80(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    // Returns the negated vector.
    Vec3_1533d80 operator-() const { return Vec3_1533d80(-x, -y, -z); }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_1533d80) == 0x0C, "Vec3_1533d80 size");

// Input container supplying a direction vector at offset 0x18.
struct Input1533d80
{
    std::uint8_t unk00[0x18];  // 00
    Vec3_1533d80 dir;          // 18
};
static_assert(offsetof(Input1533d80, dir) == 0x18, "Input1533d80::dir offset");

// Parameter block passed to the owner's update method.
struct Params1533d80
{
    // Packs the transformed direction, cone cosine, and output flag pointer.
    Params1533d80(const Vec3_1533d80& a_dir, float a_cosAngle, bool* a_outResult)
        : x(a_dir.x)
        , y(a_dir.y)
        , z(a_dir.z)
        , cosAngle(a_cosAngle)
        , outResult(a_outResult)
    {
    }

    float x;          // 00
    float y;          // 04
    float z;          // 08
    float cosAngle;   // 0C
    bool* outResult;  // 10
};
static_assert(offsetof(Params1533d80, cosAngle) == 0x0C, "Params1533d80::cosAngle offset");
static_assert(offsetof(Params1533d80, outResult) == 0x10, "Params1533d80::outResult offset");

// Scene-graph object updated with a transformed direction and cone cosine.
class Owner1533d80
{
public:
    virtual void  Unk00();
    virtual void  Unk01();
    virtual void  Unk02();
    virtual void  Unk03();
    virtual void  Unk04();
    virtual void* GetTarget();  // 05

    void ApplyParams(Params1533d80* a_params);  // callee at 0x15343e0
    void FinishUpdate(void* a_target);          // callee at 0x14e7f80
};

extern bool g_enabled1533d80;

void TransformDir1533d80(const Vec3_1533d80* a_inDir, void* a_transform, Vec3_1533d80* a_outDir);  // callee at 0x1515490

bool Function1533d80(Owner1533d80* a_self, void* a_transform, const Input1533d80* a_input, float a_angleDeg);  // compared: 0x1533d80
