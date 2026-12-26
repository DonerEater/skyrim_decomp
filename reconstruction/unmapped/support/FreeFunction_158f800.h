// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vec3_158f800, Color_158f800, PosArray_158f800, ColorArray_158f800, FlagArray_158f800: GUESS(low)
// Mesh_158f800, State_158f800, StatePtr_158f800, Renderer_158f800, Builder_158f800: GUESS(low)
// g_renderer_331d7c0, Function158f800: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Vec3_158f800
{
    Vec3_158f800& operator=(const Vec3_158f800& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;
    float y;
    float z;
};
static_assert(sizeof(Vec3_158f800) == 0x0C, "Vec3_158f800 size");

struct Color_158f800
{
    float r;
    float g;
    float b;
    float a;
};
static_assert(sizeof(Color_158f800) == 0x10, "Color_158f800 size");

struct PosArray_158f800
{
    std::uint64_t       unk00;    // 00
    const Vec3_158f800* data08;   // 08
    std::uint64_t       unk10;    // 10
    std::uint32_t       count18;  // 18
};
static_assert(offsetof(PosArray_158f800, data08) == 0x08, "PosArray_158f800::data08 offset");
static_assert(offsetof(PosArray_158f800, count18) == 0x18, "PosArray_158f800::count18 offset");

struct ColorArray_158f800
{
    std::uint64_t        unk00;   // 00
    const Color_158f800* data08;  // 08
};
static_assert(offsetof(ColorArray_158f800, data08) == 0x08, "ColorArray_158f800::data08 offset");

struct FlagArray_158f800
{
    std::uint64_t       unk00;   // 00
    const std::uint8_t* data08;  // 08
};
static_assert(offsetof(FlagArray_158f800, data08) == 0x08, "FlagArray_158f800::data08 offset");

struct Mesh_158f800;

struct State_158f800
{
    virtual ~State_158f800();           // slot 0x00 (+0x00)
    virtual void DeleteThis();          // slot 0x01 (+0x08)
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
    virtual void Apply(Mesh_158f800* a_mesh);  // slot 0x27 (+0x138)

    void IncRef()
    {
        // Atomically increment the intrusive reference count.
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&refCount08));
    }

    void DecRef()
    {
        // Atomically decrement the intrusive reference count and destroy on zero.
        const std::uint32_t count = static_cast<std::uint32_t>(_InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount08)));
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: reference count modified via interlocked operations across threads
    volatile std::uint32_t refCount08;  // 08
    std::uint32_t          unk0C;       // 0C
};
static_assert(offsetof(State_158f800, refCount08) == 0x08, "State_158f800::refCount08 offset");

struct StatePtr_158f800
{
    StatePtr_158f800& operator=(State_158f800* a_rhs)
    {
        if (ptr != a_rhs) {
            State_158f800* const old = ptr;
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

    State_158f800* ptr;  // 00
};

struct Mesh_158f800
{
    std::uint64_t    unk00[37];  // 000
    StatePtr_158f800 state128;   // 128
};
static_assert(offsetof(Mesh_158f800, state128) == 0x128, "Mesh_158f800::state128 offset");

struct Renderer_158f800
{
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
    virtual State_158f800* CreateState(bool a_flag);  // slot 0x20 (+0x100)
};

extern Renderer_158f800* g_renderer_331d7c0;  // global at 0x331d7c0

struct Builder_158f800
{
    Mesh_158f800* Flush_158f9d0();  // callee at 0x158f9d0

    std::uint32_t  count00;      // 00
    std::uint32_t  unk04;        // 04
    Vec3_158f800*  positions08;  // 08
    Color_158f800* colors10;     // 10
    std::uint8_t*  flags18;      // 18
};
static_assert(offsetof(Builder_158f800, positions08) == 0x08, "Builder_158f800::positions08 offset");
static_assert(offsetof(Builder_158f800, colors10) == 0x10, "Builder_158f800::colors10 offset");
static_assert(offsetof(Builder_158f800, flags18) == 0x18, "Builder_158f800::flags18 offset");

void Function158f800(Builder_158f800* a_self, const PosArray_158f800* a_positions, const ColorArray_158f800* a_colors, const FlagArray_158f800* a_flags);  // compared: 0x158f800
