// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// Vec3_158efe0, Vec4_158efe0, Array158efe0, RefCounted158efe0, RefPtr158efe0, Data158efe0, Target158efe0, Factory158efe0, g_factory158efe0, Owner158efe0, Function158efe0: GUESS(low) STANDIN
// x, y, z, w, unk00, data, unk10, size, refCount, ptr, data128, vertexCount, indexCount, vertices, attrs, indices, FlushTarget_158f1e0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class Target158efe0;

// Three-component floating-point position vertex.
struct Vec3_158efe0
{
    // Copies all three components individually.
    Vec3_158efe0& operator=(const Vec3_158efe0& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_158efe0) == 0xC, "Vec3_158efe0 size");

// Four-component floating-point vertex attribute.
struct Vec4_158efe0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};
static_assert(sizeof(Vec4_158efe0) == 0x10, "Vec4_158efe0 size");

// Scratch-style array layout providing element pointer and count.
template <class T>
struct Array158efe0
{
    void*         unk00;  // 00
    T*            data;   // 08
    std::uint64_t unk10;  // 10
    std::uint32_t size;   // 18
};
static_assert(offsetof(Array158efe0<std::uint16_t>, data) == 0x8, "Array158efe0::data offset");
static_assert(offsetof(Array158efe0<std::uint16_t>, size) == 0x18, "Array158efe0::size offset");

// Intrusively reference-counted base object.
class RefCounted158efe0
{
public:
    virtual ~RefCounted158efe0();  // 00
    virtual void DeleteThis();     // 01

    // Increments the atomic reference count.
    void IncRef()
    {
        // Atomic increment raises the intrusive reference count.
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&refCount));
    }

    // Decrements the atomic reference count and deletes this object when it reaches zero.
    void DecRef()
    {
        // Atomic decrement lowers the intrusive reference count.
        const long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount));
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: intrusive reference count modified via interlocked intrinsics in 0x158efe0.
    volatile std::uint32_t refCount;  // 08
    std::uint32_t          unk0C;     // 0C
};
static_assert(offsetof(RefCounted158efe0, refCount) == 0x8, "RefCounted158efe0::refCount offset");

// Intrusive smart pointer managing a RefCounted158efe0-derived instance.
template <class T>
class RefPtr158efe0
{
public:
    // Replaces the held object, updating reference counts on both old and new targets.
    RefPtr158efe0& operator=(T* a_rhs)
    {
        T* const old = ptr;
        if (old != a_rhs) {
            if (a_rhs) {
                a_rhs->IncRef();
            }
            ptr = a_rhs;
            if (old) {
                old->DecRef();
            }
        }
        return *this;
    }

    T* ptr;  // 00
};

// Reference-counted geometry attachment created by the global factory.
class Data158efe0 : public RefCounted158efe0
{
public:
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Attach(Target158efe0* a_target);  // 27
};

// Flushed geometry object holding an attached Data158efe0 reference.
class Target158efe0
{
public:
    std::uint8_t               unk00[0x128];  // 00
    RefPtr158efe0<Data158efe0> data128;       // 128
};
static_assert(offsetof(Target158efe0, data128) == 0x128, "Target158efe0::data128 offset");

// Global factory creating Data158efe0 instances.
class Factory158efe0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual Data158efe0* Create(bool a_flag);  // 20
};

extern Factory158efe0* g_factory158efe0;  // rva: 0x331d7c0

// Dynamic vertex and index batch builder.
class Owner158efe0
{
public:
    static constexpr std::uint32_t kMaxVertices = 0xFFFF;
    static constexpr std::uint32_t kMaxIndices = 0x2FFFD;

    // Flushes the current batch if appending would overflow capacity, then appends offset indices and vertices.
    void Function158efe0(const Array158efe0<Vec3_158efe0>& a_positions,
        const Array158efe0<Vec4_158efe0>& a_attrs,
        const Array158efe0<std::uint16_t>& a_indices);  // compared: 0x158efe0

    // Flushes and attaches new geometry data when a_flag is true.
    void AttachNewData(bool a_flag)
    {
        Target158efe0* const target = FlushTarget_158f1e0();
        if (target && a_flag) {
            Data158efe0* const data = g_factory158efe0->Create(true);
            if (data) {
                data->Attach(target);
            }
            target->data128 = data;
        }
    }

    // Flushes and returns the target geometry object, or null.
    Target158efe0* FlushTarget_158f1e0();  // callee at 0x158f1e0

    std::uint32_t  vertexCount;  // 00
    std::uint32_t  indexCount;   // 04
    Vec3_158efe0*  vertices;     // 08
    Vec4_158efe0*  attrs;        // 10
    std::uint16_t* indices;      // 18
};
static_assert(offsetof(Owner158efe0, indices) == 0x18, "Owner158efe0::indices offset");
