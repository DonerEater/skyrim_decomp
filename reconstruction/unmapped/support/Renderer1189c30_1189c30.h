// Source exposure: mixed (the CrashLogger map, whose name for the function was not taken; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Renderer1189c30, Function1189c30, unk418, unk458, unk470, unk478, unk480, unk488, Unk_23, Unk_24, Unk_25, Unk_26, Unk_27, Unk_28, Unk_29, EffectContext1189c30, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, Unk_15, Unk_16, Unk_17, Unk_18, Unk_19, Unk_1A, Unk_1B, Unk_1C, Unk_1D, Unk_1E, Unk_1F, Unk_20, Unk_21, Unk_22, SetConstants, a_buffer, a_values, a_mask, SetResource, a_resource, a_flags, g_bufferOfMode1aafc58, unk008, active, unk0C1, buffers, resource, unk470, unk490, context, locked, flags, current, unk4B0, mode: GUESS(low) STANDIN; original names are unknown
#pragma once

#include <cstddef>
#include <cstdint>

class EffectContext1189c30
{
public:
    virtual void Unk_00();                                                                  // 00
    virtual void Unk_01();                                                                  // 01
    virtual void Unk_02();                                                                  // 02
    virtual void Unk_03();                                                                  // 03
    virtual void Unk_04();                                                                  // 04
    virtual void Unk_05();                                                                  // 05
    virtual void Unk_06();                                                                  // 06
    virtual void Unk_07();                                                                  // 07
    virtual void Unk_08();                                                                  // 08
    virtual void Unk_09();                                                                  // 09
    virtual void Unk_0A();                                                                  // 0A
    virtual void Unk_0B();                                                                  // 0B
    virtual void Unk_0C();                                                                  // 0C
    virtual void Unk_0D();                                                                  // 0D
    virtual void Unk_0E();                                                                  // 0E
    virtual void Unk_0F();                                                                  // 0F
    virtual void Unk_10();                                                                  // 10
    virtual void Unk_11();                                                                  // 11
    virtual void Unk_12();                                                                  // 12
    virtual void Unk_13();                                                                  // 13
    virtual void Unk_14();                                                                  // 14
    virtual void Unk_15();                                                                  // 15
    virtual void Unk_16();                                                                  // 16
    virtual void Unk_17();                                                                  // 17
    virtual void Unk_18();                                                                  // 18
    virtual void Unk_19();                                                                  // 19
    virtual void Unk_1A();                                                                  // 1A
    virtual void Unk_1B();                                                                  // 1B
    virtual void Unk_1C();                                                                  // 1C
    virtual void Unk_1D();                                                                  // 1D
    virtual void Unk_1E();                                                                  // 1E
    virtual void Unk_1F();                                                                  // 1F
    virtual void Unk_20();                                                                  // 20
    virtual void Unk_21();                                                                  // 21
    virtual void Unk_22();                                                                  // 22
    virtual void SetConstants(void* a_buffer, const float* a_values, std::uint32_t a_mask);  // 23
    virtual void SetResource(void* a_resource, std::uint32_t a_flags);        // 24
};

extern const std::int32_t g_bufferOfMode1aafc58[];  // data at 0x1aafc58

// Draws through a device context. CrashLogger lists the function as a method of BSEffectShaderProperty, but that class is far smaller
// than this one, and the table that holds the function is another one.
class Renderer1189c30
{
public:
    virtual void Unk_00();          // 00
    virtual void Unk_01();          // 01
    virtual void Unk_02();          // 02
    virtual void Unk_03();          // 03
    virtual void Unk_04();          // 04
    virtual void Unk_05();          // 05
    virtual void Unk_06();          // 06
    virtual void Unk_07();          // 07
    virtual void Unk_08();          // 08
    virtual void Unk_09();          // 09
    virtual void Unk_0A();          // 0A
    virtual void Unk_0B();          // 0B
    virtual void Unk_0C();          // 0C
    virtual void Unk_0D();          // 0D
    virtual void Unk_0E();          // 0E
    virtual void Unk_0F();          // 0F
    virtual void Unk_10();          // 10
    virtual void Unk_11();          // 11
    virtual void Unk_12();          // 12
    virtual void Unk_13();          // 13
    virtual void Unk_14();          // 14
    virtual void Unk_15();          // 15
    virtual void Unk_16();          // 16
    virtual void Unk_17();          // 17
    virtual void Unk_18();          // 18
    virtual void Unk_19();          // 19
    virtual void Unk_1A();          // 1A
    virtual void Unk_1B();          // 1B
    virtual void Unk_1C();          // 1C
    virtual void Unk_1D();          // 1D
    virtual void Unk_1E();          // 1E
    virtual void Unk_1F();          // 1F
    virtual void Unk_20();          // 20
    virtual void Unk_21();          // 21
    virtual void Unk_22();          // 22
    virtual void Unk_23();          // 23
    virtual void Unk_24();          // 24
    virtual void Unk_25();          // 25
    virtual void Unk_26();          // 26
    virtual void Unk_27();          // 27
    virtual void Unk_28();          // 28
    virtual void Unk_29();          // 29
    virtual void Function1189c30();  // 2A, compared: 0x1189c30

    std::uint64_t         unk008[0x17];   // 008
    bool                  active;         // 0C0
    std::uint8_t          unk0C1[0x317];  // 0C1
    void*                 buffers[8];     // 3D8
    void*                 unk418[8];      // 418
    void*                 unk458[2];      // 458
    void*                 resource;       // 468
    void*                 unk470;         // 470
    void*                 unk478;         // 478
    void*                 unk480;         // 480
    void*                 unk488;         // 488
    void*                 unk490;         // 490
    EffectContext1189c30* context;        // 498
    bool                  locked;         // 4A0
    std::uint32_t         flags;          // 4A4
    void*                 current;        // 4A8
    std::uint64_t         unk4B0[0x4E];   // 4B0
    std::uint32_t         mode;           // 720
};
static_assert(offsetof(Renderer1189c30, active) == 0xC0, "Renderer1189c30::active offset");
static_assert(offsetof(Renderer1189c30, buffers) == 0x3D8, "Renderer1189c30::buffers offset");
static_assert(offsetof(Renderer1189c30, resource) == 0x468, "Renderer1189c30::resource offset");
static_assert(offsetof(Renderer1189c30, unk490) == 0x490, "Renderer1189c30::unk490 offset");
static_assert(offsetof(Renderer1189c30, flags) == 0x4A4, "Renderer1189c30::flags offset");
static_assert(offsetof(Renderer1189c30, mode) == 0x720, "Renderer1189c30::mode offset");
