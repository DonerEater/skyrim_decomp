// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function158ed40, Vec3_158ed40, Block36_158ed40, Color16_158ed40, Mesh_158ed40, ShaderProp_158ed40, PropPtr_158ed40, Factory_158ed40, Builder_158ed40, g_factory_158ed40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Vec3_158ed40
{
    float x;
    float y;
    float z;
};
static_assert(sizeof(Vec3_158ed40) == 0x0C, "Vec3_158ed40 size");

struct Block36_158ed40
{
    Vec3_158ed40 v0;
    Vec3_158ed40 v1;
    Vec3_158ed40 v2;
};
static_assert(sizeof(Block36_158ed40) == 0x24, "Block36_158ed40 size");

struct Color16_158ed40
{
    float r;
    float g;
    float b;
    float a;
};
static_assert(sizeof(Color16_158ed40) == 0x10, "Color16_158ed40 size");

struct Mesh_158ed40;

class ShaderProp_158ed40
{
public:
    virtual ~ShaderProp_158ed40();              // +0x00
    virtual void DeleteThis();                  // +0x08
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
    virtual void Attach(Mesh_158ed40* a_mesh);  // +0x138 (slot 0x27)

    // volatile: incremented and decremented via interlocked intrinsics from engine threads.
    volatile long refCount08;
};
static_assert(offsetof(ShaderProp_158ed40, refCount08) == 0x08, "ShaderProp_158ed40::refCount08 offset");

struct PropPtr_158ed40
{
    PropPtr_158ed40& operator=(ShaderProp_158ed40* a_rhs)
    {
        ShaderProp_158ed40* old = ptr00;
        if (old != a_rhs) {
            if (a_rhs != nullptr) {
                // Atomically increments the shader property reference count.
                _InterlockedIncrement(&a_rhs->refCount08);
            }
            ptr00 = a_rhs;
            if (old != nullptr) {
                // Atomically decrements the previous shader property reference count.
                std::uint32_t count = static_cast<std::uint32_t>(_InterlockedDecrement(&old->refCount08));
                if (count == 0) {
                    old->DeleteThis();
                }
            }
        }
        return *this;
    }

    ShaderProp_158ed40* ptr00;
};
static_assert(sizeof(PropPtr_158ed40) == 0x08, "PropPtr_158ed40 size");

struct Mesh_158ed40
{
    std::uint8_t    unk00[0x128];
    PropPtr_158ed40 prop128;
};
static_assert(offsetof(Mesh_158ed40, prop128) == 0x128, "Mesh_158ed40::prop128 offset");

class Factory_158ed40
{
public:
    virtual void                Slot00();
    virtual void                Slot01();
    virtual void                Slot02();
    virtual void                Slot03();
    virtual void                Slot04();
    virtual void                Slot05();
    virtual void                Slot06();
    virtual void                Slot07();
    virtual void                Slot08();
    virtual void                Slot09();
    virtual void                Slot0A();
    virtual void                Slot0B();
    virtual void                Slot0C();
    virtual void                Slot0D();
    virtual void                Slot0E();
    virtual void                Slot0F();
    virtual void                Slot10();
    virtual void                Slot11();
    virtual void                Slot12();
    virtual void                Slot13();
    virtual void                Slot14();
    virtual void                Slot15();
    virtual void                Slot16();
    virtual void                Slot17();
    virtual void                Slot18();
    virtual void                Slot19();
    virtual void                Slot1A();
    virtual void                Slot1B();
    virtual void                Slot1C();
    virtual void                Slot1D();
    virtual void                Slot1E();
    virtual void                Slot1F();
    virtual ShaderProp_158ed40* Create(bool a_flag);  // +0x100 (slot 0x20)
};

extern Factory_158ed40* g_factory_158ed40;  // 0x331d7c0

struct Builder_158ed40
{
    Mesh_158ed40* Flush();  // 0x158f1e0

    std::uint32_t    vertCount00;
    std::uint32_t    indexCount04;
    Vec3_158ed40*    positions08;
    Color16_158ed40* colors10;
    std::uint16_t*   indices18;
};
static_assert(offsetof(Builder_158ed40, positions08) == 0x08, "Builder_158ed40::positions08 offset");
static_assert(offsetof(Builder_158ed40, colors10) == 0x10, "Builder_158ed40::colors10 offset");
static_assert(offsetof(Builder_158ed40, indices18) == 0x18, "Builder_158ed40::indices18 offset");

void Function158ed40(
    Builder_158ed40*       a_self,
    std::uint32_t          a_count,
    const Block36_158ed40* a_positions,
    const Color16_158ed40* a_color);  // compared: 0x158ed40
