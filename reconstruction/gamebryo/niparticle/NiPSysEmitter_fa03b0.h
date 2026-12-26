// Source exposure: mixed (run-time type information; community headers; sibling decompilation code; CrashLogger PDB names and layouts through BSGeometry_151bf00.h; names from a sibling symbol file through NiNode_ee1330.h; the pinned image listing).
// Code origin: adapted from the sibling bodies cited below; the declarations and the layout come from the labelled sources and the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysEmitter, NiPSysVolumeEmitter: EXE_RTTI
// NiPSysData, NiColorA, red, green, blue, alpha, NiQuaternion, NiParticleInfo, velocity, age, lifespan, lastUpdate, unk18, unk1A, NiParticlesData, SetActiveVertexCount, GetActiveVertexCount, RemoveParticle, CalculateNormals, hasRotations, unk11, maxNumVertices, bound, rotations, positions, radii, sizes, rotationAngles, rotationAxes, subtextureOffsets, subTextureOffsetsCount, aspectRatio, speedToAspectAspect2, speedToAspectAspect1, speedToAspectSpeed2, numVertices, textureIndices, unk88, unk89, AddParticle, ResolveAddedParticles, particleInfo, rotationSpeeds, addedParticleCount, addedParticlesBase, NiParticles, particleData, unk160, NiParticleSystem, unk180, unk184, unk188, resetSystem, dynamicBounds, isWorldspace, NiPSysModifier, a_time, a_particleData, a_position, a_radii, a_rotation, Initialize, HandleReset, SetActive, a_active, SetSystemPointer, a_target, order, target, active, a_object, color: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetEmitterObject, m_fSpeed, m_fSpeedVar, m_fDeclination, m_fDeclinationVar, m_fPlanarAngle, m_fPlanarAngleVar, m_kInitialColor, m_fInitialRadius, m_fRadiusVar, m_fLifeSpan, m_fLifeSpanVar, m_fScale, m_pkEmitterObj: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// EmitParticles, ComputeVolumeInitialPositionAndVelocity, GetPositionAndDirection: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// rand, g_sineTable331c6f0, g_cosineTable331cef0, g_spawnScale20cf0b0, g_invalidIndex1a62788, RandomUnit, RandomSymmetric, TableSine, a_angle, TableCosine, TableSineCosine, a_sine, a_cosine, AngleToTableIndex, unk1C, unk1E, a_count, a_index, unk24, unk7E, unk8A, unk8C, unkA4, InitializeModifiers, a_positions, unk168, unk193, a_newParticle, a_numParticles, a_ages, a_velocity, unk30, a_emitterToSystem: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_2_f2_mnipoint3copy.cpp:104
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_3_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp:45
// Adapted bodies: TableSine, TableCosine, TableSineCosine, AngleToTableIndex
#pragma once

#include "gamebryo/nimain/BSGeometry_151bf00.h"

class NiPSysData;

struct NiColorA
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
    float alpha;  // 0C
};

class NiQuaternion;

extern "C" __declspec(dllimport) int __cdecl rand();

// One full turn in 512 steps, filled once by the engine.
extern float       g_sineTable331c6f0[512];
extern float       g_cosineTable331cef0[512];
extern const float g_spawnScale20cf0b0;
extern const std::uint16_t g_invalidIndex1a62788;

// A random number from 0 to 1.
inline float RandomUnit()
{
    return rand() / 32767.0f;
}

// A random number from -1 to 1.
inline float RandomSymmetric()
{
    return RandomUnit() * 2.0f - 1.0f;
}

// Sine and cosine of an angle in radians, taken from the tables.
inline float TableSine(float a_angle)
{
    return g_sineTable331c6f0[static_cast<std::int32_t>(a_angle * (512.0f / 6.2831855f)) & 511];
}

inline float TableCosine(float a_angle)
{
    return g_cosineTable331cef0[static_cast<std::int32_t>(a_angle * (512.0f / 6.2831855f)) & 511];
}

inline void TableSineCosine(float a_angle, float& a_sine, float& a_cosine)
{
    std::int32_t index = static_cast<std::int32_t>(a_angle * (512.0f / 6.2831855f)) & 511;
    a_sine = g_sineTable331c6f0[index];
    a_cosine = g_cosineTable331cef0[index];
}

// The step of the sine and cosine tables that is nearest below an angle in radians.
inline std::uint32_t AngleToTableIndex(float a_angle)
{
    return static_cast<std::int32_t>(a_angle * (512.0f / 6.2831855f)) & 511;
}

// What the engine keeps for one live particle besides its place.
class NiParticleInfo
{
public:
    NiPoint3      velocity;    // 00
    float         age;         // 0C
    float         lifespan;    // 10
    float         lastUpdate;  // 14
    std::uint16_t unk18;       // 18
    std::uint16_t unk1A;       // 1A
    std::int16_t  unk1C;       // 1C
    std::uint16_t unk1E;       // 1E
};
static_assert(sizeof(NiParticleInfo) == 0x20, "NiParticleInfo size");

class NiParticlesData : public NiObject
{
public:
    ~NiParticlesData() override;                                       // 00
    virtual void          SetActiveVertexCount(std::uint16_t a_count);  // 25
    virtual std::uint16_t GetActiveVertexCount();                       // 26
    virtual void          RemoveParticle(std::uint16_t a_index);        // 27
    virtual void          CalculateNormals();                           // 28

    bool          hasRotations;            // 10
    std::uint8_t  unk11;                   // 11
    std::uint16_t maxNumVertices;          // 12
    NiBound       bound;                   // 14
    std::uint32_t unk24;                   // 24
    NiQuaternion* rotations;               // 28
    NiPoint3*     positions;               // 30
    NiColorA*     color;                   // 38
    float*        radii;                   // 40
    float*        sizes;                   // 48
    float*        rotationAngles;          // 50
    NiPoint3*     rotationAxes;            // 58
    NiColorA*     subtextureOffsets;       // 60
    std::uint32_t subTextureOffsetsCount;  // 68
    float         aspectRatio;             // 6C
    float         speedToAspectAspect2;    // 70
    float         speedToAspectAspect1;    // 74
    float         speedToAspectSpeed2;     // 78
    std::uint16_t numVertices;             // 7C
    std::uint16_t unk7E;                   // 7E
    std::uint8_t* textureIndices;          // 80
    std::uint8_t  unk88;                   // 88
    std::uint8_t  unk89;                   // 89
    std::uint16_t unk8A;                   // 8A
    std::uint32_t unk8C;                   // 8C
};
static_assert(sizeof(NiParticlesData) == 0x90, "NiParticlesData size");

class NiPSysData : public NiParticlesData
{
public:
    ~NiPSysData() override;                 // 00
    virtual std::uint16_t AddParticle();            // 29
    virtual void          ResolveAddedParticles();  // 2A

    NiParticleInfo* particleInfo;        // 90
    float*          rotationSpeeds;      // 98
    std::uint16_t   addedParticleCount;  // A0
    std::uint16_t   addedParticlesBase;  // A2
    std::uint32_t   unkA4;               // A4
};
static_assert(sizeof(NiPSysData) == 0xA8, "NiPSysData size");

class NiParticles : public BSGeometry
{
public:
    NiPointer<NiPSysData> particleData;  // 158
    std::uint64_t         unk160;        // 160
};
static_assert(sizeof(NiParticles) == 0x168, "NiParticles size");

class NiParticleSystem : public NiParticles
{
public:
    void InitializeModifiers(std::uint16_t a_index, NiPoint3* a_positions);

    std::uint8_t unk168[0x18];   // 168
    float        unk180;         // 180
    float        unk184;         // 184
    float        unk188;         // 188
    float        lastUpdate;     // 18C
    bool         resetSystem;    // 190
    bool         dynamicBounds;  // 191
    bool         isWorldspace;   // 192
    std::uint8_t unk193;         // 193
};
static_assert(sizeof(NiParticleSystem) == 0x198, "NiParticleSystem size");

// One step of a particle system's update; the system calls its modifiers in their order.
class NiPSysModifier : public NiObject
{
public:
    ~NiPSysModifier() override;                                                                   // 00
    virtual bool Update(float a_time, NiPSysData* a_particleData, NiPoint3* a_position, NiPoint3* a_radii, NiColorA* a_rotation) = 0;  // 25
    virtual void Initialize(NiPSysData* a_particleData, std::uint16_t a_newParticle, NiPoint3* a_position);  // 26
    virtual void HandleReset();                                 // 27
    virtual void SetActive(bool a_active);                      // 28
    virtual void SetSystemPointer(NiParticleSystem* a_target);  // 29

    BSFixedString     name;    // 10
    std::uint32_t     order;   // 18
    std::uint32_t     unk1C;   // 1C
    NiParticleSystem* target;  // 20
    bool              active;  // 28
};
static_assert(sizeof(NiPSysModifier) == 0x30, "NiPSysModifier size");

// Adds particles to its system, each with a random direction, speed, radius and life span.
class NiPSysEmitter : public NiPSysModifier
{
public:
    virtual void EmitParticles(float a_time, std::uint32_t a_numParticles, const float* a_ages);  // 2A
    virtual void GetPositionAndDirection(NiPoint3& a_position, NiPoint3& a_velocity) = 0;         // 2B

    float    unk30;                // 30
    float    m_fSpeed;             // 34
    float    m_fSpeedVar;          // 38
    float    m_fDeclination;       // 3C
    float    m_fDeclinationVar;    // 40
    float    m_fPlanarAngle;       // 44
    float    m_fPlanarAngleVar;    // 48
    NiColorA m_kInitialColor;      // 4C
    float    m_fInitialRadius;     // 5C
    float    m_fRadiusVar;         // 60
    float    m_fLifeSpan;          // 64
    float    m_fLifeSpanVar;       // 68
    float    m_fScale;             // 6C
};
static_assert(sizeof(NiPSysEmitter) == 0x70, "NiPSysEmitter size");

// An emitter that starts its particles inside a volume placed by a scene object.
class NiPSysVolumeEmitter : public NiPSysEmitter
{
public:
    void GetPositionAndDirection(NiPoint3& a_position, NiPoint3& a_velocity) override;  // 2B
    virtual void SetEmitterObject(NiAVObject* a_object);                                // 2C
    virtual void ComputeVolumeInitialPositionAndVelocity(NiTransform& a_emitterToSystem, NiPoint3& a_position, NiPoint3& a_velocity) = 0;  // 2D

    NiAVObject* m_pkEmitterObj;  // 70
};
static_assert(sizeof(NiPSysVolumeEmitter) == 0x78, "NiPSysVolumeEmitter size");
