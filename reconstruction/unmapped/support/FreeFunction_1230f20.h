// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// Vec3_1230f20, Vec4_1230f20, Matrix3_1230f20, Transform1230f20, EvalResult1230f20, AgentListener1230f20, AgentSlot1230f20, AgentArray1230f20, Sink1230f20, Host1230f20, Base1_1230f20, Arbiter1230f20: GUESS(low) STANDIN
// g_enabled1230f20, g_tag1230f20, EvalShape_1218cb0, ApplyTransform_1232870, ReadActorTransform_11d66f0, Function1230f20: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// Three-component floating-point vector zero-initialized on construction.
struct Vec3_1230f20
{
    // Initializes all three components to zero.
    Vec3_1230f20() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_1230f20) == 0xC, "Vec3_1230f20 size");

// Four-component 16-byte-aligned vector zero-initialized on construction.
struct alignas(16) Vec4_1230f20
{
    // Initializes all four components to zero.
    Vec4_1230f20() : x(0.0f), y(0.0f), z(0.0f), w(0.0f) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};
static_assert(sizeof(Vec4_1230f20) == 0x10, "Vec4_1230f20 size");

// 3x3 floating-point rotation matrix.
struct Matrix3_1230f20
{
    float entry[3][3];  // 00
};
static_assert(sizeof(Matrix3_1230f20) == 0x24, "Matrix3_1230f20 size");

// Transform payload holding a 3x3 rotation matrix, translation vector, and scale.
struct Transform1230f20
{
    // Copies the rotation matrix, translation components, and scale.
    Transform1230f20& operator=(const Transform1230f20& a_other)
    {
        rotate = a_other.rotate;
        translate.x = a_other.translate.x;
        translate.y = a_other.translate.y;
        translate.z = a_other.translate.z;
        scale = a_other.scale;
        return *this;
    }

    Matrix3_1230f20 rotate;     // 00
    Vec3_1230f20    translate;  // 24
    float           scale;      // 30
};
static_assert(offsetof(Transform1230f20, translate) == 0x24, "Transform1230f20::translate offset");
static_assert(sizeof(Transform1230f20) == 0x34, "Transform1230f20 size");

// Extended result payload populated by shape evaluation.
struct EvalResult1230f20
{
    Transform1230f20 transform;    // 00
    Vec3_1230f20     vec34;        // 34
    Vec4_1230f20     vec40[3];     // 40
    Vec3_1230f20     vec70;        // 70
    std::uint8_t     unk7C[0x14];  // 7C
};
static_assert(offsetof(EvalResult1230f20, vec34) == 0x34, "EvalResult1230f20::vec34 offset");
static_assert(offsetof(EvalResult1230f20, vec40) == 0x40, "EvalResult1230f20::vec40 offset");
static_assert(offsetof(EvalResult1230f20, vec70) == 0x70, "EvalResult1230f20::vec70 offset");
static_assert(sizeof(EvalResult1230f20) == 0x90, "EvalResult1230f20 size");

struct AgentSlot1230f20;

// Listener notified when the arbiter updates its transform.
class AgentListener1230f20
{
public:
    virtual void Slot00();                                                                          // 00
    virtual void Slot01();                                                                          // 01
    virtual void OnTransformUpdate(const Transform1230f20& a_transform, AgentSlot1230f20& a_slot);  // 02
};

// One registered agent entry.
struct AgentSlot1230f20
{
    std::uint8_t          unk00[0x38];  // 00
    AgentListener1230f20* listener;     // 38
};
static_assert(sizeof(AgentSlot1230f20) == 0x40, "AgentSlot1230f20 size");

// Array of registered agent entries.
struct AgentArray1230f20
{
    AgentSlot1230f20* data;      // 00
    std::uint32_t     capacity;  // 08
    std::uint32_t     unk0C;     // 0C
    std::uint32_t     size;      // 10
};

// Optional receiver notified with the evaluated shape result.
class Sink1230f20
{
public:
    virtual void Slot00();                                   // 00
    virtual void Notify(const EvalResult1230f20* a_result);  // 01
};

// Host queried for the optional receiver using a global tag.
class Host1230f20
{
public:
    virtual void         Slot00();                      // 00
    virtual void         Slot01();                      // 01
    virtual void         Slot02();                      // 02
    virtual Sink1230f20* QuerySink(const void* a_tag);  // 03
};

extern bool         g_enabled1230f20;  // rva: 0x20d4a30
extern std::uint8_t g_tag1230f20[];    // rva: 0x3350fa8

bool EvalShape_1218cb0(const void* a_shape, const void* a_actor, EvalResult1230f20* a_out);  // callee at 0x1218cb0
void ApplyTransform_1232870(void* a_arbiter, const Transform1230f20* a_transform);           // callee at 0x1232870
void ReadActorTransform_11d66f0(const void* a_actor, Transform1230f20* a_out);               // callee at 0x11d66f0

// Secondary subobject view of the arbiter starting at offset +0x18 of the complete object.
struct Base1_1230f20
{
    std::uint8_t      unk00[0x78];    // 00
    Transform1230f20  transform78;    // 78
    std::uint8_t      unkAC[0x10];    // AC
    std::uint8_t      shapeBC[0x8C];  // BC
    AgentArray1230f20 agents148;      // 148
    Host1230f20*      host160;        // 160
};
static_assert(offsetof(Base1_1230f20, transform78) == 0x78, "Base1_1230f20::transform78 offset");
static_assert(offsetof(Base1_1230f20, shapeBC) == 0xBC, "Base1_1230f20::shapeBC offset");
static_assert(offsetof(Base1_1230f20, agents148) == 0x148, "Base1_1230f20::agents148 offset");
static_assert(offsetof(Base1_1230f20, host160) == 0x160, "Base1_1230f20::host160 offset");

// Complete arbiter object embedding Base1_1230f20 at offset +0x18 after its leading header and actor pointer.
struct Arbiter1230f20
{
    std::uint64_t unk00;    // 00
    std::uint64_t unk08;    // 08
    const void*   actor10;  // 10
    Base1_1230f20 base1;    // 18
};
static_assert(offsetof(Arbiter1230f20, actor10) == 0x10, "Arbiter1230f20::actor10 offset");
static_assert(offsetof(Arbiter1230f20, base1) == 0x18, "Arbiter1230f20::base1 offset");

// Updates the owning arbiter's transform from shape evaluation or actor state and notifies listeners.
void Function1230f20(Base1_1230f20* a_self);  // compared: 0x1230f20
