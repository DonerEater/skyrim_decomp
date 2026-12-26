// Source exposure: mixed (community headers; compared functions from the pinned image; the listing of the caller for the fields of the copied block; source copied from unmapped/support/Function_158afe0).
// Code origin: copy of unmapped/support/Function_158afe0, stamped as a twin of its function 0x158afe0 with the names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// No name of the unit was taken from the community headers that the first line records.
// Labels: v2
// Function_158c0a0, ShaderData_158c0a0, Context3331f30_158c0a0, Allocator3331f40_158c0a0, g_3331f30, g_3331f40, Float4_158c0a0, x, y, z, w, unk00, unk10, unk20, unk30, flag1A1, a_arg1, a_arg2, a_slot, a_data, a_flags, a_idx, a_outData, a_count, a1, a2, a3, a_src, dst, slot: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

// Four floats side by side.
struct Float4_158c0a0
{
    float x;
    float y;
    float z;
    float w;
};

// Sixty-four bytes: four vectors of four floats.
struct ShaderData_158c0a0
{
    Float4_158c0a0 unk00;  // 00
    Float4_158c0a0 unk10;  // 10
    Float4_158c0a0 unk20;  // 20
    Float4_158c0a0 unk30;  // 30
};

static_assert(sizeof(ShaderData_158c0a0) == 0x40, "ShaderData_158c0a0 size");

struct Context3331f30_158c0a0
{
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07(std::uint32_t a_arg1, std::uint32_t a_arg2, void** a_slot);  // +0x38
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15(void* a_data, std::uint32_t a_flags);  // +0x78
    virtual void V16(std::uint32_t a_arg1, std::uint32_t a_arg2, void** a_slot);  // +0x80
};

struct Allocator3331f40_158c0a0
{
    void** Alloc(std::uint32_t a_idx, void** a_outData, std::uint32_t a_count);  // external
};

extern Context3331f30_158c0a0* g_3331f30;

extern Allocator3331f40_158c0a0 g_3331f40;

class Function_158c0a0
{
public:
    void Call1579120(std::uint32_t a1, std::uint32_t a2, std::uint32_t a3);  // external
    void Function158c0a0(const ShaderData_158c0a0* a_src);                   // compared: 0x158c0a0

    std::uint8_t unk00[0x1A1];  // 00
    std::uint8_t flag1A1;       // 1A1
};

static_assert(offsetof(Function_158c0a0, flag1A1) == 0x1A1, "flag1A1 offset");
