// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function1001b80.
// Function1001b80, a_object, Point_1001b80, ParentNode_1001b80, Emitter_1001b80, Particle_1001b80, Particles_1001b80, x, y, z, b, k, a, c: GUESS(low); as in the adapted body, with an address added here
// BSParentVelocityModifier_1001b80: STANDIN GUESS(low); partial view of BSParentVelocityModifier (gamebryo/nianimation/BSParentVelocityModifier.h): what the code uses
// g_point331c458, Reset, unk00, unk0C, unk78, unk7E, unk80, unk08, unk28: GUESS(low); own names for the place or the use; g_point331c458 is the name bsaudio/BSXAudio2AudioListener_cd8b90.h has for it
// Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, Unk_15, Unk_16, Unk_17, Unk_18, Unk_19, Unk_1A, Unk_1B, Unk_1C, Unk_1D, Unk_1E, Unk_1F, Unk_20, Unk_21, Unk_22, Unk_23, Unk_24, Unk_25, Unk_26: GUESS(low); unused virtual places
// time, particles, elapsed, offset, change, particle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); from the file named in the .cpp
// velocity, position, parent, count, data, emitter, deltaTime, lastTime, scale, lastPosition, lastVelocity, inv, other: GUESS(low); as in the adapted body
#pragma once

#include <cstdint>

// Three floats of a position or a velocity.
struct Point_1001b80
{
    // Copies the three floats one by one.
    inline void operator=(const Point_1001b80& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
    }
    // Leaves the floats unset.
    inline Point_1001b80()
    {}
    // Copies another point.
    inline Point_1001b80(const Point_1001b80& b) : x(b.x), y(b.y), z(b.z)
    {}
    // Builds a point from three values.
    inline Point_1001b80(float a, float b, float c) : x(a), y(b), z(c)
    {}
    // Adds another point to this one.
    inline Point_1001b80& operator+=(const Point_1001b80& b)
    {
        x += b.x;
        y += b.y;
        z += b.z;
        return *this;
    }
    // Subtracts two points.
    inline Point_1001b80 operator-(const Point_1001b80& b) const
    {
        return Point_1001b80(x - b.x, y - b.y, z - b.z);
    }
    // Scales a point.
    inline Point_1001b80 operator*(float k) const
    {
        return Point_1001b80(x * k, y * k, z * k);
    }
    // Divides a point by a number.
    inline Point_1001b80 operator/(float k) const
    {
        float inv = 1.0f / k;
        return Point_1001b80(x * inv, y * inv, z * inv);
    }
    // Tells whether two points are equal.
    inline bool operator==(const Point_1001b80& b) const
    {
        return x == b.x && y == b.y && z == b.z;
    }

    float x;
    float y;
    float z;
};
static_assert(sizeof(Point_1001b80) == 0xC, "Point_1001b80 size");

// The scene node the emitter hangs from.
struct ParentNode_1001b80
{
    std::uint64_t unk00[20];
    Point_1001b80 position;
};

// The object the particles come from.
struct Emitter_1001b80
{
    std::uint64_t unk00[6];
    ParentNode_1001b80* parent;
};

// One particle.
struct Particle_1001b80
{
    Point_1001b80 velocity;
    std::uint32_t unk0C[5];
};
static_assert(sizeof(Particle_1001b80) == 0x20, "Particle_1001b80 size");

// The particle data of a particle system.
struct Particles_1001b80
{
    std::uint64_t unk00[15];
    std::uint32_t unk78;
    std::uint16_t count;
    std::uint16_t unk7E;
    std::uint64_t unk80[2];
    Particle_1001b80* data;
};

// A modifier that hands the parent's change of speed on to the particles.
struct BSParentVelocityModifier_1001b80
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Reset();

    std::uint64_t unk08[3];
    Emitter_1001b80* emitter;
    std::uint64_t unk28;
    float deltaTime;
    float lastTime;
    float scale;
    Point_1001b80 lastPosition;
    Point_1001b80 lastVelocity;
};

extern const Point_1001b80 g_point331c458;  // the zero vector

bool Function1001b80(BSParentVelocityModifier_1001b80* a_object, float time, Particles_1001b80* particles);
