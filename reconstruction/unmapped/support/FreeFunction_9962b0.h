// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Base9962b0, Elem9962b0, Sub78_9962b0, Sub80_9962b0, Derived9962b0, VFunc00, Init9962b0, g_float0_9962b0, g_float1_9962b0, g_float2_9962b0, g_float3_9962b0, g_float4_9962b0, field38, field3C, field40, field44, field48, field4C, field50, ptr58, field60, arr68, sub78, sub80, ptr00, flag08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Global default float parameters copied during Derived9962b0 construction.
extern float g_float0_9962b0;
extern float g_float1_9962b0;
extern float g_float2_9962b0;
extern float g_float3_9962b0;
extern float g_float4_9962b0;

struct Base9962b0
{
    std::uint8_t unk08[0x30];

    // Virtual slot 0 placeholder establishing the vtable pointer at offset 0x00.
    virtual void VFunc00();

    // Default-constructs Base9962b0.
    Base9962b0();

    // Destroys Base9962b0.
    ~Base9962b0();
};
static_assert(sizeof(Base9962b0) == 0x38, "Base9962b0 size");

struct Elem9962b0
{
    std::uint8_t unk00[0x08];

    // Default-constructs Elem9962b0.
    Elem9962b0();

    // Destroys Elem9962b0.
    ~Elem9962b0();
};
static_assert(sizeof(Elem9962b0) == 0x08, "Elem9962b0 size");

struct Sub78_9962b0
{
    void* ptr00;

    // Default-constructs Sub78_9962b0 with a null pointer.
    Sub78_9962b0() : ptr00(nullptr) {}

    // Destroys Sub78_9962b0.
    ~Sub78_9962b0();
};
static_assert(offsetof(Sub78_9962b0, ptr00) == 0x00, "Sub78_9962b0::ptr00 offset");
static_assert(sizeof(Sub78_9962b0) == 0x08, "Sub78_9962b0 size");

struct Sub80_9962b0
{
    void* ptr00;
    bool flag08;

    // Default-constructs Sub80_9962b0 with a null pointer and false flag.
    Sub80_9962b0() : ptr00(nullptr), flag08(false) {}

    // Destroys Sub80_9962b0.
    ~Sub80_9962b0();
};
static_assert(offsetof(Sub80_9962b0, ptr00) == 0x00, "Sub80_9962b0::ptr00 offset");
static_assert(offsetof(Sub80_9962b0, flag08) == 0x08, "Sub80_9962b0::flag08 offset");
static_assert(sizeof(Sub80_9962b0) == 0x10, "Sub80_9962b0 size");

struct Derived9962b0 : Base9962b0
{
    float field38;
    float field3C;
    float field40;
    float field44;
    float field48;
    std::uint32_t field4C;
    std::uint64_t field50;
    void* ptr58;
    std::uint32_t field60;
    std::uint32_t unk64;
    Elem9962b0 arr68[2];
    Sub78_9962b0 sub78;
    Sub80_9962b0 sub80;

    // Virtual slot 0 override establishing Derived9962b0's vtable.
    void VFunc00() override;

    // Constructs Derived9962b0 with default floats, a_arg in ptr58, subobjects, and Init9962b0().
    explicit Derived9962b0(void* a_arg);
};
static_assert(offsetof(Derived9962b0, field38) == 0x38, "Derived9962b0::field38 offset");
static_assert(offsetof(Derived9962b0, field4C) == 0x4C, "Derived9962b0::field4C offset");
static_assert(offsetof(Derived9962b0, field50) == 0x50, "Derived9962b0::field50 offset");
static_assert(offsetof(Derived9962b0, ptr58) == 0x58, "Derived9962b0::ptr58 offset");
static_assert(offsetof(Derived9962b0, field60) == 0x60, "Derived9962b0::field60 offset");
static_assert(offsetof(Derived9962b0, arr68) == 0x68, "Derived9962b0::arr68 offset");
static_assert(offsetof(Derived9962b0, sub78) == 0x78, "Derived9962b0::sub78 offset");
static_assert(offsetof(Derived9962b0, sub80) == 0x80, "Derived9962b0::sub80 offset");
static_assert(sizeof(Derived9962b0) == 0x90, "Derived9962b0 size");

// Completes post-construction setup on a_self.
extern void Init9962b0(Derived9962b0* a_self);
