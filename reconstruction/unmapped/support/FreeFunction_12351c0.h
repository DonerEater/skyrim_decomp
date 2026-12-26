// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Context_12351c0, Local1_12351c0, Local2_12351c0, Local3_12351c0, FixedStr_12351c0, Arg1_12351c0, Global_12351c0, g_global_12351c0, Function12351c0, GetGlobal_1236cd0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// String field held inside Local1_12351c0 and released via 0xeb1100.
struct FixedStr_12351c0
{
    ~FixedStr_12351c0();  // callee at 0xeb1100

    const char*   data00;  // 00
    std::uint64_t unk08;   // 08
};
static_assert(sizeof(FixedStr_12351c0) == 0x10, "FixedStr_12351c0 size");

// First stack scratch object initialized via 0x11d25d0 with a FixedStr member at +0x58.
struct Local1_12351c0
{
    Local1_12351c0();  // callee at 0x11d25d0

    std::uint64_t    unk00;        // 00
    std::uint8_t     unk08[0x50];  // 08
    FixedStr_12351c0 unk58;        // 58
};
static_assert(offsetof(Local1_12351c0, unk58) == 0x58, "Local1_12351c0::unk58 offset");
static_assert(sizeof(Local1_12351c0) == 0x68, "Local1_12351c0 size");

// Second stack scratch object initialized via 0x1218830 and destroyed via 0x1218890.
struct Local2_12351c0
{
    Local2_12351c0();   // callee at 0x1218830
    ~Local2_12351c0();  // callee at 0x1218890

    std::uint64_t unk00;        // 00
    std::uint8_t  unk08[0x80];  // 08
};
static_assert(sizeof(Local2_12351c0) == 0x88, "Local2_12351c0 size");

// Zero-initialized 0x50-byte argument block passed to Check and Vfunc01.
struct alignas(16) Local3_12351c0
{
    // Zero-initializes the argument fields following unk00.
    Local3_12351c0() :
        unk04(0.0f),
        unk08(0.0f),
        unk0C(0.0f),
        unk10(0.0f),
        unk14(0.0f),
        unk18(0.0f),
        unk1C(0.0f),
        unk20(0.0f),
        unk24(0.0f),
        unk28(0.0f),
        unk2C(0.0f),
        unk30(0.0f),
        unk34(0.0f),
        unk38(0.0f),
        unk3C(0.0f),
        unk40(0.0f),
        unk44(0.0f),
        unk48(0.0f)
    {
    }

    std::uint32_t unk00;  // 00
    float         unk04;  // 04
    float         unk08;  // 08
    float         unk0C;  // 0C
    float         unk10;  // 10
    float         unk14;  // 14
    float         unk18;  // 18
    float         unk1C;  // 1C
    float         unk20;  // 20
    float         unk24;  // 24
    float         unk28;  // 28
    float         unk2C;  // 2C
    float         unk30;  // 30
    float         unk34;  // 34
    float         unk38;  // 38
    float         unk3C;  // 3C
    float         unk40;  // 40
    float         unk44;  // 44
    float         unk48;  // 48
    std::uint32_t unk4C;  // 4C
};
static_assert(sizeof(Local3_12351c0) == 0x50, "Local3_12351c0 size");

// Target interface driving validation and application callbacks.
struct Arg1_12351c0
{
    virtual void Vfunc00();                                                                          // 00
    virtual bool Vfunc01(Local3_12351c0* a_l3, void* a_global, Local1_12351c0* a_l1);               // 01
    virtual void Vfunc02();                                                                          // 02
    virtual void Vfunc03(FixedStr_12351c0* a_out, Local2_12351c0* a_l2, void* a_arg2);              // 03
    virtual void Vfunc04();                                                                          // 04
};

// Context object tested and applied during Function12351c0.
struct Context_12351c0
{
    bool Check(Local3_12351c0* a_l3);                        // callee at 0x1236380
    bool Apply(Local1_12351c0* a_l1, Local2_12351c0* a_l2);  // callee at 0x1236100

    std::uint64_t unk00;  // 00
};

// Global holder providing the parameter block at +0x28.
struct Global_12351c0
{
    std::uint8_t  unk00[0x28];  // 00
    std::uint64_t unk28;        // 28
};
static_assert(offsetof(Global_12351c0, unk28) == 0x28, "Global_12351c0::unk28 offset");

extern Global_12351c0* g_global_12351c0;  // data at 0x3350a00

void* GetGlobal_1236cd0();  // callee at 0x1236cd0

// Validates and applies a context operation through a_arg1 using the global parameter at +0x28.
bool Function12351c0(Context_12351c0* a_ctx, Arg1_12351c0* a_arg1);  // compared: 0x12351c0
