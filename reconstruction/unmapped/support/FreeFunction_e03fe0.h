// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Matrix2D_e03fe0, FillInfo_e03fe0, Renderer_e03fe0, Holder_e03fe0, Ctx_e03fe0, Fill_e03fe0: GUESS(low) STANDIN
// Functione03fe0, Matrix2D_e03fe0::m, FillInfo_e03fe0::tex, FillInfo_e03fe0::matrix, FillInfo_e03fe0::unk20: GUESS(low)
// Renderer_e03fe0::Slot00 to Renderer_e03fe0::Slot22, Renderer_e03fe0::SetSolidColor, Renderer_e03fe0::SetFillTexture: GUESS(low)
// Holder_e03fe0::unk00, Holder_e03fe0::renderer18, Ctx_e03fe0::unk00, Ctx_e03fe0::holder68: GUESS(low)
// Fill_e03fe0::BuildGrad_e05020, Fill_e03fe0::BuildImg_e052a0, Fill_e03fe0::type, Fill_e03fe0::unk01, Fill_e03fe0::color: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Matrix2D_e03fe0
{
    Matrix2D_e03fe0();  // external callee: 0xd03aa0

    float m[2][3];  // 00
};
static_assert(sizeof(Matrix2D_e03fe0) == 0x18, "Matrix2D_e03fe0 size");

struct FillInfo_e03fe0
{
    FillInfo_e03fe0()
        : matrix()
    {
        tex = nullptr;
    }

    void*           tex;     // 00
    Matrix2D_e03fe0 matrix;  // 08
    std::uint64_t   unk20;   // 20
};
static_assert(offsetof(FillInfo_e03fe0, matrix) == 0x08, "FillInfo_e03fe0::matrix offset");
static_assert(sizeof(FillInfo_e03fe0) == 0x28, "FillInfo_e03fe0 size");

class Renderer_e03fe0
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B();
    virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22();
    virtual void SetSolidColor(const std::uint32_t* color);     // 118 (slot 0x23)
    virtual void SetFillTexture(const FillInfo_e03fe0* info);   // 120 (slot 0x24)
};

struct Holder_e03fe0
{
    std::uint8_t     unk00[0x18];  // 00
    Renderer_e03fe0* renderer18;   // 18
};
static_assert(offsetof(Holder_e03fe0, renderer18) == 0x18, "Holder_e03fe0::renderer18 offset");

struct Ctx_e03fe0
{
    std::uint8_t   unk00[0x68];  // 00
    Holder_e03fe0* holder68;     // 68
};
static_assert(offsetof(Ctx_e03fe0, holder68) == 0x68, "Ctx_e03fe0::holder68 offset");

struct Fill_e03fe0
{
    void BuildGrad_e05020(FillInfo_e03fe0* info, Ctx_e03fe0* ctx, float a3, void* a4);  // external callee: 0xe05020
    void BuildImg_e052a0(FillInfo_e03fe0* info, Ctx_e03fe0* ctx, float a3, void* a4);   // external callee: 0xe052a0

    std::uint8_t  type;      // 00
    std::uint8_t  unk01[7];  // 01
    std::uint32_t color;     // 08
};
static_assert(offsetof(Fill_e03fe0, color) == 0x08, "Fill_e03fe0::color offset");

void Functione03fe0(Fill_e03fe0* self, Ctx_e03fe0* ctx, float a3, void* a4);  // compared: 0xe03fe0
