// Source exposure: mixed (the pinned image listing and its run-time type information; through hkArray.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpCollisionAgent, hkpIterativeLinearCastAgent, hkpBvAgent, hkpBvTreeAgent, hkpBvTreeStreamAgent, hkpShapeCollectionAgent, hkpMoppAgent, hkpSphereCapsuleAgent, hkpSphereTriangleAgent, hkpCapsuleTriangleAgent, hkpSphereBoxAgent, hkpMultiSphereTriangleAgent, hkpMultiRayConvexAgent, hkpTransformAgent, hkpListAgent, hkpConvexListAgent, hkpMultiSphereAgent, hkpHeightFieldAgent, hkpSymmetricAgent, hkpSymmetricAgentLinearCast, hkpCdPointCollector, hkpSymmetricAgentFlipCastCollector: EXE_RTTI; partial views with only the slots and members used here, and bases may be left out
// hkpCdBody, AgentVector4, hkpCollisionInput, hkpLinearCastCollisionInput, hkContactPoint, hkpProcessCdPoint, hkpClosestFeatures, hkpProcessCollisionOutput: GUESS(low) STANDIN
// Slot01, Slot02, Slot03, Slot04, linearCast, processCollision, staticLinearCast, addCdPoint, reset, earlyOutDistance, kNoEarlyOut, kSignBits, kSignBitsXyz, quad, setNeg4, setNeg3, addMul, flip: GUESS(low)
// path, collector, position, normal, unk00, unk20, unk70, vertices, dimA, dimB, maxDimA, maxDimB, firstFreePoint, unk08, points, impactPosition, impactNormal, impactTime, unk3034, unk304C, unk3050, impactFeatures: GUESS(low)
// AgentObject, AgentHeap, AgentMemoryRouter, BlockAlloc, heap, g_memoryRouterTlsSlot: GUESS(low) STANDIN; the counted base (hkReferencedObject by the type information) and the per-thread heap table, whose slot index is at 0x325a844
// TlsGetValue, hkpContactMgr, contactManager, memSizeAndFlags, referenceCount, Slot00, unk10, unk18, unk20, unk30, unk40, unk50: GUESS(low)
// hkpShape: EXE_RTTI
// AgentTriangleShape: GUESS(low) STANDIN; partial view of the shape
// TriangleVertices, Functionc938a0, Functionc93f60, a_vertices, a_cache, a_body, shape, kInvalidContactPoint, contactPointId, contactPointIds, triangleCache, contactPointStorage, kInlineCapacity, i: GUESS(low)
// staticLinearCast has no vtable slot: the agent of each one is inferred from the function it calls and from the code that registers it.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkArray.h"

// The sign bits of all four lanes, and of the first three.
alignas(16) static const std::uint32_t kSignBits[4] = { 0x80000000, 0x80000000, 0x80000000, 0x80000000 };
alignas(16) static const std::uint32_t kSignBitsXyz[4] = { 0x80000000, 0x80000000, 0x80000000, 0 };

struct AgentVector4
{
    void setNeg4(const AgentVector4& a_other)
    {
        // flips the sign of all four lanes at once
        quad = _mm_xor_ps(a_other.quad, _mm_castsi128_ps(_mm_load_si128(reinterpret_cast<const __m128i*>(kSignBits))));
    }

    // Leaves the last lane as it is.
    void setNeg3(const AgentVector4& a_other)
    {
        // flips the sign of the first three lanes at once
        quad = _mm_xor_ps(a_other.quad, _mm_castsi128_ps(_mm_load_si128(reinterpret_cast<const __m128i*>(kSignBitsXyz))));
    }

    void addMul(__m128 a_factor, const AgentVector4& a_other)
    {
        // adds the scaled vector to all four lanes
        quad = _mm_add_ps(_mm_mul_ps(a_factor, a_other.quad), quad);
    }

    __m128 quad;
};

class hkpShape;

// The first member only; hkpWorld_b5a190.h has the others.
struct hkpCdBody
{
    const hkpShape* shape;  // 00
};

struct hkpCollisionInput
{
    AgentVector4 unk00;  // 00
    AgentVector4 unk10;  // 10
    AgentVector4 unk20;  // 20
    AgentVector4 unk30;  // 30
    AgentVector4 unk40;  // 40
    AgentVector4 unk50;  // 50
};

// The input of a cast that moves the first body along a path.
struct hkpLinearCastCollisionInput : public hkpCollisionInput
{
    AgentVector4 path;   // 60
    AgentVector4 unk70;  // 70
};
static_assert(sizeof(hkpLinearCastCollisionInput) == 0x80, "the part the flipped copy takes over");

// A contact seen from the first body: the normal's last lane is the distance.
struct hkContactPoint
{
    // Moves the point to the other body's surface and turns the normal around.
    void flip()
    {
        // the factor is the distance, in every lane
        position.addMul(_mm_shuffle_ps(normal.quad, normal.quad, 0xFF), normal);
        normal.setNeg3(normal);
    }

    AgentVector4 position;  // 00
    AgentVector4 normal;    // 10
};

struct hkpProcessCdPoint
{
    hkContactPoint contact;    // 00
    std::uint64_t  unk20[2];  // 20
};
static_assert(sizeof(hkpProcessCdPoint) == 0x30, "the step between two contact points");

// The vertices of the closest features: those of the first body from the front, those of the second from behind them.
struct hkpClosestFeatures
{
    void flip()
    {
        const std::uint8_t maxDim = maxDimA;
        maxDimA = maxDimB;
        maxDimB = maxDim;

        const std::uint8_t dim = dimA;
        dimA = dimB;
        dimB = dim;

        const int           last = dimA + dimB - 1;
        const std::uint16_t first = vertices[0];
        vertices[0] = vertices[last];
        vertices[last] = first;

        if ((dimA & dimB) == 2) {
            const std::uint16_t second = vertices[1];
            vertices[1] = vertices[2];
            vertices[2] = second;
        }
    }

    std::uint16_t vertices[4];  // 00
    std::uint8_t  dimA;         // 08
    std::uint8_t  dimB;         // 09
    std::uint8_t  maxDimA : 4;  // 0A
    std::uint8_t  maxDimB : 4;  // 0A
};

// The contact points of one collision and the time of impact, if there is one.
struct hkpProcessCollisionOutput
{
    hkpProcessCdPoint* firstFreePoint;   // 0000
    std::uint64_t      unk08;            // 0008
    hkpProcessCdPoint  points[256];      // 0010
    AgentVector4          impactPosition;   // 3010
    AgentVector4          impactNormal;     // 3020
    float              impactTime;       // 3030
    std::uint32_t      unk3034[3];       // 3034
    hkpClosestFeatures impactFeatures;   // 3040
    std::uint32_t      unk304C;          // 304C
    std::uint64_t      unk3050[10];      // 3050
};
static_assert(sizeof(hkpProcessCollisionOutput) == 0x30A0, "the size CrashLogger gives");
static_assert(offsetof(hkpProcessCollisionOutput, impactTime) == 0x3030, "impact time offset");
static_assert(offsetof(hkpProcessCollisionOutput, impactFeatures) == 0x3040, "impact features offset");

const float kNoEarlyOut = 3.40282e+38f;

class hkpCdPointCollector
{
public:
    hkpCdPointCollector() : earlyOutDistance(kNoEarlyOut) {}
    virtual ~hkpCdPointCollector() {}

    virtual void addCdPoint(const void* a_point) = 0;
    virtual void reset() { earlyOutDistance = kNoEarlyOut; }

    float earlyOutDistance;  // 08
};

// Hands each point on with the two bodies swapped.
class hkpSymmetricAgentFlipCastCollector : public hkpCdPointCollector
{
public:
    hkpSymmetricAgentFlipCastCollector(const AgentVector4& a_path, hkpCdPointCollector& a_collector) :
        path(a_path),
        collector(&a_collector)
    {
    }

    void addCdPoint(const void* a_point) override;

    AgentVector4            path;       // 10
    hkpCdPointCollector* collector;  // 20
};

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

class AgentHeap
{
public:
    virtual void  Slot00();
    virtual void* BlockAlloc(int a_bytes);  // 01
};

// Each thread's heaps.
struct AgentMemoryRouter
{
    std::uint64_t unk00[11];  // 00
    AgentHeap*    heap;       // 58
};

extern std::uint32_t g_memoryRouterTlsSlot;

// The counted object every agent is.
class AgentObject
{
public:
    // Takes the object from the thread's heap and notes its size in it.
    static void* operator new(std::size_t a_size)
    {
        AgentMemoryRouter* router = static_cast<AgentMemoryRouter*>(TlsGetValue(g_memoryRouterTlsSlot));
        AgentObject*       object = static_cast<AgentObject*>(router->heap->BlockAlloc(static_cast<int>(a_size)));
        object->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
        return object;
    }
    static void operator delete(void* a_object);

    // A new object is untagged (size 0xFFFF) and holds one reference.
    AgentObject() : memSizeAndFlags(0xFFFF), referenceCount(1) {}
    virtual ~AgentObject();

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
};

class hkpContactMgr;

// The number of a contact point that does not exist.
constexpr std::uint16_t kInvalidContactPoint = 0xFFFF;

// The part of a triangle shape that the agents read.
struct AgentTriangleShape
{
    std::uint64_t unk00[6];     // 00
    AgentVector4  vertices[3];  // 30
};

inline const AgentVector4* TriangleVertices(const hkpCdBody& a_body)
{
    return reinterpret_cast<const AgentTriangleShape*>(a_body.shape)->vertices;
}

// Work out from the vertices what the tests against the triangle need each time.
void Functionc938a0(const AgentVector4* a_vertices, float* a_cache);  // callee at 0xc938a0, declared only
void Functionc93f60(const AgentVector4* a_vertices, float* a_cache);  // callee at 0xc93f60, declared only

class hkpCollisionAgent : public AgentObject
{
public:
    explicit hkpCollisionAgent(hkpContactMgr* a_manager) : contactManager(a_manager) {}
    virtual ~hkpCollisionAgent();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void linearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input,
        hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector);  // 05
    virtual void processCollision(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input,
        hkpProcessCollisionOutput& a_output);  // 06

    hkpContactMgr* contactManager;  // 10
};

// Its cast works for every pair of convex shapes, so the agents below share it.
class hkpIterativeLinearCastAgent : public hkpCollisionAgent
{
public:
    explicit hkpIterativeLinearCastAgent(hkpContactMgr* a_manager) : hkpCollisionAgent(a_manager) {}

    static void staticLinearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input,
        hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector);
};

class hkpBvAgent : public hkpCollisionAgent
{
public:
    // callee at 0xc7b510
    hkpBvAgent(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager);
    void linearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input,
        hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector) override;
    void processCollision(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input,
        hkpProcessCollisionOutput& a_output) override;
    static void staticLinearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input,
        hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector);

    std::uint64_t unk18;  // 18
    std::uint64_t unk20[1];  // 20
};
static_assert(sizeof(hkpBvAgent) == 0x28, "the size its creator allocates");

class hkpBvTreeAgent : public hkpCollisionAgent
{
public:
    hkpBvTreeAgent(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager);
    void linearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input,
        hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector) override;
    void processCollision(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input,
        hkpProcessCollisionOutput& a_output) override;
    static void staticLinearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input,
        hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector);
};

class hkpBvTreeStreamAgent : public hkpCollisionAgent
{
public:
    // callee at 0xc7f5e0
    hkpBvTreeStreamAgent(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager);
    void linearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input,
        hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector) override;
    void processCollision(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input,
        hkpProcessCollisionOutput& a_output) override;

    std::uint64_t unk18;  // 18
    std::uint64_t unk20[6];  // 20
};
static_assert(sizeof(hkpBvTreeStreamAgent) == 0x50, "the size its creator allocates");

class hkpShapeCollectionAgent : public hkpCollisionAgent
{
public:
    // callee at 0xc8e460
    hkpShapeCollectionAgent(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager);
    void linearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input,
        hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector) override;
    void processCollision(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input,
        hkpProcessCollisionOutput& a_output) override;
    static void staticLinearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input,
        hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector);

    std::uint64_t unk18;  // 18
    std::uint64_t unk20[9];  // 20
};
static_assert(sizeof(hkpShapeCollectionAgent) == 0x68, "the size its creator allocates");

class hkpMoppAgent : public hkpCollisionAgent
{
public:
    hkpMoppAgent(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager);
    void linearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input,
        hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector) override;
    void processCollision(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input,
        hkpProcessCollisionOutput& a_output) override;
    static void staticLinearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input,
        hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector);
};

class hkpSphereCapsuleAgent : public hkpIterativeLinearCastAgent
{
public:
    hkpSphereCapsuleAgent(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager);
    void processCollision(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input,
        hkpProcessCollisionOutput& a_output) override;
};

class hkpSphereTriangleAgent : public hkpIterativeLinearCastAgent
{
public:
    hkpSphereTriangleAgent(const hkpCdBody&, const hkpCdBody& a_bodyB, const hkpCollisionInput&, hkpContactMgr* a_manager) :
        hkpIterativeLinearCastAgent(a_manager),
        contactPointId(kInvalidContactPoint)
    {
        Functionc938a0(TriangleVertices(a_bodyB), triangleCache);
    }
    void processCollision(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input,
        hkpProcessCollisionOutput& a_output) override;

    std::uint16_t contactPointId;    // 18
    float         triangleCache[4];  // 1C
};
static_assert(sizeof(hkpSphereTriangleAgent) == 0x30, "the size its creator allocates");

class hkpCapsuleTriangleAgent : public hkpIterativeLinearCastAgent
{
public:
    hkpCapsuleTriangleAgent(const hkpCdBody&, const hkpCdBody& a_bodyB, const hkpCollisionInput&, hkpContactMgr* a_manager) :
        hkpIterativeLinearCastAgent(a_manager)
    {
        contactPointIds[0] = kInvalidContactPoint;
        contactPointIds[1] = kInvalidContactPoint;
        contactPointIds[2] = kInvalidContactPoint;
        Functionc93f60(TriangleVertices(a_bodyB), triangleCache);
    }
    void processCollision(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input,
        hkpProcessCollisionOutput& a_output) override;

    std::uint16_t contactPointIds[3];  // 18
    float         triangleCache[6];    // 20
};
static_assert(sizeof(hkpCapsuleTriangleAgent) == 0x38, "the size its creator allocates");

class hkpSphereBoxAgent : public hkpIterativeLinearCastAgent
{
public:
    hkpSphereBoxAgent(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager);
    void processCollision(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input,
        hkpProcessCollisionOutput& a_output) override;
};

class hkpMultiSphereTriangleAgent : public hkpIterativeLinearCastAgent
{
public:
    hkpMultiSphereTriangleAgent(const hkpCdBody&, const hkpCdBody& a_bodyB, const hkpCollisionInput&, hkpContactMgr* a_manager) :
        hkpIterativeLinearCastAgent(a_manager)
    {
        for (int i = 0; i < 8; ++i) {
            contactPointIds[i] = kInvalidContactPoint;
        }
        Functionc938a0(TriangleVertices(a_bodyB), triangleCache);
    }
    void processCollision(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input,
        hkpProcessCollisionOutput& a_output) override;

    float         triangleCache[4];    // 18
    std::uint16_t contactPointIds[8];  // 28
};
static_assert(sizeof(hkpMultiSphereTriangleAgent) == 0x38, "the size its creator allocates");

class hkpMultiRayConvexAgent : public hkpIterativeLinearCastAgent
{
public:
    // compared: 0xc89310
    hkpMultiRayConvexAgent(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager);
    void processCollision(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input,
        hkpProcessCollisionOutput& a_output) override;

    // The ids stand in the agent itself up to this many rays.
    static constexpr std::int32_t kInlineCapacity = 4;

    hkArray<std::uint16_t> contactPointIds;                       // 18
    std::uint16_t          contactPointStorage[kInlineCapacity];  // 28
};
static_assert(sizeof(hkpMultiRayConvexAgent) == 0x30, "the size its creator allocates");

class hkpTransformAgent : public hkpCollisionAgent
{
public:
    hkpTransformAgent(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager);
    void linearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input,
        hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector) override;
    void processCollision(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input,
        hkpProcessCollisionOutput& a_output) override;
    static void staticLinearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input,
        hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector);
};

class hkpListAgent : public hkpCollisionAgent
{
public:
    // callee at 0xc8b3e0
    hkpListAgent(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager);
    void linearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input,
        hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector) override;
    void processCollision(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input,
        hkpProcessCollisionOutput& a_output) override;

    std::uint64_t unk18;  // 18
    std::uint64_t unk20[2];  // 20
};
static_assert(sizeof(hkpListAgent) == 0x30, "the size its creator allocates");

class hkpConvexListAgent : public hkpCollisionAgent
{
public:
    hkpConvexListAgent(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager);
    void linearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input,
        hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector) override;
    void processCollision(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input,
        hkpProcessCollisionOutput& a_output) override;
    static void staticLinearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input,
        hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector);
};

class hkpMultiSphereAgent : public hkpCollisionAgent
{
public:
    // callee at 0xc8f700
    hkpMultiSphereAgent(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager);
    void linearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input,
        hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector) override;
    void processCollision(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input,
        hkpProcessCollisionOutput& a_output) override;
    static void staticLinearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input,
        hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector);

    std::uint64_t unk18;  // 18
    std::uint64_t unk20[9];  // 20
};
static_assert(sizeof(hkpMultiSphereAgent) == 0x68, "the size its creator allocates");

class hkpHeightFieldAgent : public hkpCollisionAgent
{
public:
    // compared: 0x10d3390
    hkpHeightFieldAgent(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager);
    void linearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input,
        hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector) override;
    void processCollision(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input,
        hkpProcessCollisionOutput& a_output) override;
    static void staticLinearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input,
        hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector);

    hkArray<std::uint16_t> contactPointIds;  // 18
};
static_assert(sizeof(hkpHeightFieldAgent) == 0x28, "the size its creator allocates");

// Runs an agent with its two bodies in the other order.
template <class Agent>
class hkpSymmetricAgentLinearCast : public Agent
{
public:
    hkpSymmetricAgentLinearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager) :
        Agent(a_bodyB, a_bodyA, a_input, a_manager)
    {
    }

    void processCollision(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input,
        hkpProcessCollisionOutput& a_output) override;
    static void staticLinearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input,
        hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector);
};

// Casts the second body backwards along the path.
template <class Agent>
void hkpSymmetricAgentLinearCast<Agent>::staticLinearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input,
    hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector)
{
    hkpLinearCastCollisionInput flippedInput = a_input;
    flippedInput.path.setNeg4(a_input.path);

    hkpSymmetricAgentFlipCastCollector flipCollector(a_input.path, a_collector);
    if (a_startCollector) {
        hkpSymmetricAgentFlipCastCollector flipStartCollector(a_input.path, *a_startCollector);
        Agent::staticLinearCast(a_bodyB, a_bodyA, flippedInput, flipCollector, &flipStartCollector);
    } else {
        Agent::staticLinearCast(a_bodyB, a_bodyA, flippedInput, flipCollector, nullptr);
    }
}

// Flips the points the agent adds, and the impact when it found an earlier one.
template <class Agent>
void hkpSymmetricAgentLinearCast<Agent>::processCollision(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB,
    const hkpCollisionInput& a_input, hkpProcessCollisionOutput& a_output)
{
    hkpProcessCdPoint* point = a_output.firstFreePoint;
    const float        oldImpactTime = a_output.impactTime;

    Agent::processCollision(a_bodyB, a_bodyA, a_input, a_output);

    for (; point < a_output.firstFreePoint; ++point) {
        point->contact.flip();
    }
    if (oldImpactTime != a_output.impactTime) {
        a_output.impactNormal.setNeg3(a_output.impactNormal);
        a_output.impactFeatures.flip();
    }
}
