// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Vec3_158f6f0, Vec4_158f6f0, ShaderObj_158f6f0, ShaderPtr_158f6f0, GeomObj_158f6f0, Renderer_158f6f0, Batch_158f6f0, g_renderer_158f6f0, Function158f6f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

struct Vec3_158f6f0 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(Vec3_158f6f0) == 12, "Vec3_158f6f0 size");

struct Vec4_158f6f0 {
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(Vec4_158f6f0) == 16, "Vec4_158f6f0 size");

struct GeomObj_158f6f0;

struct ShaderObj_158f6f0 {
    virtual ~ShaderObj_158f6f0();
    virtual void DeleteThis();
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
    virtual void Attach(GeomObj_158f6f0* geom);

    long refCount;
};

struct ShaderPtr_158f6f0 {
    ShaderObj_158f6f0* ptr;

    inline void Assign(ShaderObj_158f6f0* next)
    {
        ShaderObj_158f6f0* prev = ptr;
        if (prev != next) {
            if (next != nullptr) {
                // Increment target object reference count atomically.
                _InterlockedIncrement(&next->refCount);
            }
            ptr = next;
            if (prev != nullptr) {
                // Decrement previous object reference count and delete if zero.
                long remaining = _InterlockedDecrement(&prev->refCount);
                if (remaining == 0) {
                    prev->DeleteThis();
                }
            }
        }
    }
};

struct GeomObj_158f6f0 {
    std::uint8_t unk00[0x128];
    ShaderPtr_158f6f0 shader;
};
static_assert(offsetof(GeomObj_158f6f0, shader) == 0x128, "shader offset");

struct Renderer_158f6f0 {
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
    virtual ShaderObj_158f6f0* CreateShader(bool flag);
};

extern Renderer_158f6f0* g_renderer_158f6f0;

struct Batch_158f6f0 {
    GeomObj_158f6f0* Flush();

    std::uint32_t count;
    std::uint32_t unk04;
    Vec3_158f6f0* positions;
    Vec4_158f6f0* uvs;
    std::uint8_t* flags;
};
static_assert(offsetof(Batch_158f6f0, positions) == 0x08, "positions offset");
static_assert(offsetof(Batch_158f6f0, uvs) == 0x10, "uvs offset");
static_assert(offsetof(Batch_158f6f0, flags) == 0x18, "flags offset");

void Function158f6f0(
    Batch_158f6f0* batch,
    std::uint32_t count,
    const Vec3_158f6f0* positions,
    const Vec4_158f6f0* uvs,
    const std::uint8_t* flags);  // compared: 0x158f6f0
