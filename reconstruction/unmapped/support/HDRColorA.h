// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT; momusdigital/f4_decomp@ac7151ed read to find the library revision; DirectXTex at 6157187 (Ms-PL) read to see what the game's copy lacks; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/BC.h, the weight tables from BC6HBC7.cpp; debug checks and annotations are left out.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_e_o2.cpp:37 holds the same library text as LDRColorA::operator[], LDRColorA::InterpolateRGB, LDRColorA::InterpolateA, LDRColorA::Interpolate, HDRColorA::HDRColorA; the text here is from DirectXTex
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d60000_3_f2.cpp:22 holds the same library text as HDRColorA::operator+, HDRColorA::operator-, HDRColorA::operator*, HDRColorA::operator+=; the text here is from DirectXTex
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d60000_1_o2.cpp:59 holds the same library text as HDRColorA::operator*=, HDRColorA::Clamp, HDRColorA::ToLDRColorA; the text here is from DirectXTex
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_8_f2.cpp:39 holds the same library text as HDRColorALerp; the text here is from DirectXTex
// Labels: v2
// DirectX, HDRColorA, LDRColorA, r, g, b, a, HDRColorALerp, pOut, pC1, pC2, s: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); cut to what the units use
// BC67_WEIGHT_MAX, BC67_WEIGHT_SHIFT, BC67_WEIGHT_ROUND, NUM_PIXELS_PER_BLOCK, BC_FLAGS, BC_FLAGS_NONE, BC_FLAGS_DITHER_RGB, BC_FLAGS_DITHER_A, BC_FLAGS_UNIFORM: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// D3DX_BC1, rgb, bitmap, D3DX_BC3, alpha, bc1, EncodeBC1, pBC, pColor, bColorKey, alphaRef, flags: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// g_aWeights2, g_aWeights3, g_aWeights4: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); DirectXTex/BC6HBC7.cpp lines 35-37
// uElement, InterpolateRGB, InterpolateA, Interpolate, c0, c1, wc, wa, wcprec, waprec, out, aWeights: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// LDRColorA::operator[]: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); main has the writing one, 0x1044130, as FieldQueries::SelectChannel_1044130, a placeholder; the library's name is used because the type is the library's own
// Clamp, fMin, fMax, ToLDRColorA, fInv, D3DX_BC2: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// _a, _b, _g, _r, c, f, ret, tmp: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// std::min, std::max: the standard library's own names
#pragma once

#include <algorithm>
#include <cstddef>
#include <cstdint>

namespace DirectX
{
constexpr std::size_t NUM_PIXELS_PER_BLOCK = 16;
constexpr std::int32_t BC67_WEIGHT_MAX = 64;
constexpr std::uint32_t BC67_WEIGHT_SHIFT = 6;
constexpr std::int32_t BC67_WEIGHT_ROUND = 32;

// Interpolation weights of the BC6H and BC7 coders for 2, 3 and 4 index bits, used by LDRColorA below. Library tables,
// written and named as the library has them (PROVENANCE.md, "Library lookup tables"); a match does not test their values.
const int g_aWeights2[] = {0, 21, 43, 64};
const int g_aWeights3[] = {0, 9, 18, 27, 37, 46, 55, 64};
const int g_aWeights4[] = {0, 4, 9, 13, 17, 21, 26, 30, 34, 38, 43, 47, 51, 55, 60, 64};

// Options of the BC1 to BC3 encoders.
enum BC_FLAGS
{
    BC_FLAGS_NONE       = 0x0,
    BC_FLAGS_DITHER_RGB = 0x10000,
    BC_FLAGS_DITHER_A   = 0x20000,
    BC_FLAGS_UNIFORM    = 0x40000,
};

class HDRColorA;

// An 8-bit colour.
class LDRColorA
{
public:
    std::uint8_t r;  // 00
    std::uint8_t g;  // 01
    std::uint8_t b;  // 02
    std::uint8_t a;  // 03

    // Leaves the channels unset.
    LDRColorA() {}
    // Takes the four channels.
    LDRColorA(std::uint8_t _r, std::uint8_t _g, std::uint8_t _b, std::uint8_t _a) : r(_r), g(_g), b(_b), a(_a) {}

    // Returns channel uElement: 0 r, 1 g, 2 b, 3 a.
    const std::uint8_t& operator [] (std::size_t uElement) const
    {
        switch(uElement)
        {
        case 0: return r;
        case 1: return g;
        case 2: return b;
        case 3: return a;
        default: return r;
        }
    }

    // Returns channel uElement for writing.
    std::uint8_t& operator [] (std::size_t uElement)
    {
        switch(uElement)
        {
        case 0: return r;
        case 1: return g;
        case 2: return b;
        case 3: return a;
        default: return r;
        }
    }

    LDRColorA operator = (const HDRColorA& c);

    // Sets the red, green and blue of out to the colour at weight wc of the table for wcprec index bits; a wrong precision gives zeros.
    static void InterpolateRGB(const LDRColorA& c0, const LDRColorA& c1, std::size_t wc, std::size_t wcprec, LDRColorA& out)
    {
        const int* aWeights = nullptr;
        switch(wcprec)
        {
        case 2: aWeights = g_aWeights2; break;
        case 3: aWeights = g_aWeights3; break;
        case 4: aWeights = g_aWeights4; break;
        default: out.r = out.g = out.b = 0; return;
        }
        out.r = std::uint8_t((std::uint32_t(c0.r) * std::uint32_t(BC67_WEIGHT_MAX - aWeights[wc]) + std::uint32_t(c1.r) * std::uint32_t(aWeights[wc]) + BC67_WEIGHT_ROUND) >> BC67_WEIGHT_SHIFT);
        out.g = std::uint8_t((std::uint32_t(c0.g) * std::uint32_t(BC67_WEIGHT_MAX - aWeights[wc]) + std::uint32_t(c1.g) * std::uint32_t(aWeights[wc]) + BC67_WEIGHT_ROUND) >> BC67_WEIGHT_SHIFT);
        out.b = std::uint8_t((std::uint32_t(c0.b) * std::uint32_t(BC67_WEIGHT_MAX - aWeights[wc]) + std::uint32_t(c1.b) * std::uint32_t(aWeights[wc]) + BC67_WEIGHT_ROUND) >> BC67_WEIGHT_SHIFT);
    }

    // The same for alpha, with weight wa of the table for waprec index bits.
    static void InterpolateA(const LDRColorA& c0, const LDRColorA& c1, std::size_t wa, std::size_t waprec, LDRColorA& out)
    {
        const int* aWeights = nullptr;
        switch(waprec)
        {
        case 2: aWeights = g_aWeights2; break;
        case 3: aWeights = g_aWeights3; break;
        case 4: aWeights = g_aWeights4; break;
        default: out.a = 0; return;
        }
        out.a = std::uint8_t((std::uint32_t(c0.a) * std::uint32_t(BC67_WEIGHT_MAX - aWeights[wa]) + std::uint32_t(c1.a) * std::uint32_t(aWeights[wa]) + BC67_WEIGHT_ROUND) >> BC67_WEIGHT_SHIFT);
    }

    // Interpolates the colour with one weight and the alpha with another.
    static void Interpolate(const LDRColorA& c0, const LDRColorA& c1, std::size_t wc, std::size_t wa, std::size_t wcprec, std::size_t waprec, LDRColorA& out)
    {
        InterpolateRGB(c0, c1, wc, wcprec, out);
        InterpolateA(c0, c1, wa, waprec, out);
    }
};
static_assert(sizeof(LDRColorA) == 4, "LDRColorA size");

// Four float channels of one colour.
class HDRColorA
{
public:
    float r;  // 00
    float g;  // 04
    float b;  // 08
    float a;  // 0C

    // Leaves the channels unset.
    HDRColorA() {}
    // Takes the four channels.
    HDRColorA(float _r, float _g, float _b, float _a) : r(_r), g(_g), b(_b), a(_a) {}
    // Copies the four channels.
    HDRColorA(const HDRColorA& c) : r(c.r), g(c.g), b(c.b), a(c.a) {}
    // Turns 8-bit channels into floats from 0 to 1.
    HDRColorA(const LDRColorA& c)
    {
        r = float(c.r) * (1.0f/255.0f);
        g = float(c.g) * (1.0f/255.0f);
        b = float(c.b) * (1.0f/255.0f);
        a = float(c.a) * (1.0f/255.0f);
    }

    // Adds channel by channel.
    HDRColorA operator + ( const HDRColorA& c ) const
    {
        return HDRColorA(r + c.r, g + c.g, b + c.b, a + c.a);
    }

    // Subtracts channel by channel.
    HDRColorA operator - ( const HDRColorA& c ) const
    {
        return HDRColorA(r - c.r, g - c.g, b - c.b, a - c.a);
    }

    // Scales every channel.
    HDRColorA operator * ( float f ) const
    {
        return HDRColorA(r * f, g * f, b * f, a * f);
    }

    // Divides every channel.
    HDRColorA operator / ( float f ) const
    {
        float fInv = 1.0f / f;
        return HDRColorA(r * fInv, g * fInv, b * fInv, a * fInv);
    }

    // Returns the dot product over the four channels.
    float operator * ( const HDRColorA& c ) const
    {
        return r * c.r + g * c.g + b * c.b + a * c.a;
    }

    // Adds c to this colour.
    HDRColorA& operator += ( const HDRColorA& c )
    {
        r += c.r;
        g += c.g;
        b += c.b;
        a += c.a;
        return *this;
    }

    // Subtracts c from this colour.
    HDRColorA& operator -= ( const HDRColorA& c )
    {
        r -= c.r;
        g -= c.g;
        b -= c.b;
        a -= c.a;
        return *this;
    }

    // Scales this colour.
    HDRColorA& operator *= ( float f )
    {
        r *= f;
        g *= f;
        b *= f;
        a *= f;
        return *this;
    }

    // Divides this colour.
    HDRColorA& operator /= ( float f )
    {
        float fInv = 1.0f / f;
        r *= fInv;
        g *= fInv;
        b *= fInv;
        a *= fInv;
        return *this;
    }

    // Takes the 8-bit channels as floats, unscaled.
    HDRColorA& operator = (const LDRColorA& c)
    {
        r = (float) c.r;
        g = (float) c.g;
        b = (float) c.b;
        a = (float) c.a;
        return *this;
    }

    // Limits every channel to fMin to fMax.
    HDRColorA& Clamp(float fMin, float fMax)
    {
        r = std::min<float>(fMax, std::max<float>(fMin, r));
        g = std::min<float>(fMax, std::max<float>(fMin, g));
        b = std::min<float>(fMax, std::max<float>(fMin, b));
        a = std::min<float>(fMax, std::max<float>(fMin, a));
        return *this;
    }

    // Returns the channels cut to 8 bits.
    LDRColorA ToLDRColorA() const
    {
        return LDRColorA((std::uint8_t) (r + 0.01f), (std::uint8_t) (g + 0.01f), (std::uint8_t) (b + 0.01f), (std::uint8_t) (a + 0.01f));
    }
};
static_assert(sizeof(HDRColorA) == 16, "HDRColorA size");

// Rounds a colour of floats from 0 to 1 to 8 bits a channel and returns it; the object itself stays as it is.
inline LDRColorA LDRColorA::operator = (const HDRColorA& c)
{
    LDRColorA ret;
    HDRColorA tmp(c);
    tmp = tmp.Clamp(0.0f, 1.0f) * 255.0f;
    ret.r = std::uint8_t(tmp.r + 0.001f);
    ret.g = std::uint8_t(tmp.g + 0.001f);
    ret.b = std::uint8_t(tmp.b + 0.001f);
    ret.a = std::uint8_t(tmp.a + 0.001f);
    return ret;
}

// Writes the colour at fraction s of the way from pC1 to pC2 into pOut and returns pOut.
inline HDRColorA* HDRColorALerp(HDRColorA* pOut, const HDRColorA* pC1, const HDRColorA* pC2, float s)
{
    pOut->r = pC1->r + s * (pC2->r - pC1->r);
    pOut->g = pC1->g + s * (pC2->g - pC1->g);
    pOut->b = pC1->b + s * (pC2->b - pC1->b);
    pOut->a = pC1->a + s * (pC2->a - pC1->a);
    return pOut;
}

#pragma pack(push, 1)
// 8-byte block: two 565 colours and two index bits for each pixel.
struct D3DX_BC1
{
    std::uint16_t rgb[2];  // 00
    std::uint32_t bitmap;  // 04
};

// 16-byte block: four alpha bits for each pixel, then the colour block.
struct D3DX_BC2
{
    std::uint32_t bitmap[2];  // 00
    D3DX_BC1      bc1;        // 08
};

// 16-byte block: two alpha values, three index bits for each pixel, then the colour block.
struct D3DX_BC3
{
    std::uint8_t alpha[2];   // 00
    std::uint8_t bitmap[6];  // 02
    D3DX_BC1     bc1;        // 08
};
#pragma pack(pop)

static_assert(sizeof(D3DX_BC1) == 8, "D3DX_BC1 size");
static_assert(sizeof(D3DX_BC2) == 16, "D3DX_BC2 size");
static_assert(sizeof(D3DX_BC3) == 16, "D3DX_BC3 size");

// Encodes 16 colours as one colour block; with bColorKey, pixels whose alpha is below alphaRef get the fourth index.
void EncodeBC1(D3DX_BC1* pBC, const HDRColorA* pColor, bool bColorKey, float alphaRef, std::uint32_t flags);  // compared: 0x1036520
}  // namespace DirectX
