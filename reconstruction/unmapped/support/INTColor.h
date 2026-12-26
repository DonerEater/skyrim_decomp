// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, also through HDRColorA.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; DirectXTex at 6157187 (Ms-PL) read to see what the game's copy lacks; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/BC.h; debug checks and annotations are left out.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d5cf90.cpp:19 holds the same library text as INTColor::INTColor; the text here is from DirectXTex
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_d_f2.cpp:127 holds the same library text as INTColor::INTColor, INTColor::operator-, INTColor::operator+=, INTColor::operator-=, INTColor::operator&=, INTColor::operator[], INTColor::SignExtend; the text here is from DirectXTex
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d66270.cpp:40 holds the same library text as INTColor::Set; the text here is from DirectXTex
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_b_o2.cpp:160 holds the same library text as INTColor::ToF16, INTColor::INT2F16; the text here is from DirectXTex
// Labels: v2
// INTColor: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); without its later member pad, the image steps by 0xC
// Set, bSigned, aF16, Clamp, iMin, iMax, SignExtend, Prec, ToF16, F16ToINT, INT2F16, input, INTEndPntPair, F16S_MASK, F16EM_MASK, F16MAX, SIGN_EXTEND, x, nb: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// A, B, c, f, h, i, nr, v: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// XMVECTOR: Windows API names; it and all names here that begin with XM or g_XM come with DirectXMath, a part of the Windows SDK whose headers the unit includes
// DirectX, HDRColorA, LDRColorA, r, g, b, a: from unmapped/support/HDRColorA.h, labelled there
#pragma once

#include <algorithm>
#include <cstdint>

#include <DirectXMath.h>
#include <DirectXPackedVector.h>

#include "HDRColorA.h"

namespace DirectX
{
constexpr std::uint16_t F16S_MASK  = 0x8000;
constexpr std::uint16_t F16EM_MASK = 0x7fff;
constexpr std::uint16_t F16MAX     = 0x7bff;

// Returns x with bit nb - 1 carried up through all higher bits.
inline int SIGN_EXTEND(int x, int nb) { return ((x & (1 << (nb - 1))) ? ((~0) << nb) : 0) | x; }

// Three integer channels, as the BC6H coder counts half floats.
class INTColor
{
public:
    int r;  // 00
    int g;  // 04
    int b;  // 08

    // Leaves the channels unset.
    INTColor() {}
    // Takes the three channels.
    INTColor(int nr, int ng, int nb) {r = nr; g = ng; b = nb;}
    // Copies the three channels.
    INTColor(const INTColor& c) {r = c.r; g = c.g; b = c.b;}

    // Subtracts channel by channel.
    INTColor operator - ( const INTColor& c ) const
    {
        return INTColor(r - c.r, g - c.g, b - c.b);
    }

    // Adds c to this colour.
    INTColor& operator += ( const INTColor& c )
    {
        r += c.r;
        g += c.g;
        b += c.b;
        return *this;
    }

    // Subtracts c from this colour.
    INTColor& operator -= ( const INTColor& c )
    {
        r -= c.r;
        g -= c.g;
        b -= c.b;
        return *this;
    }

    // Keeps the bits c has in every channel.
    INTColor& operator &= ( const INTColor& c )
    {
        r &= c.r;
        g &= c.g;
        b &= c.b;
        return *this;
    }

    // Returns channel i for writing.
    int& operator [] ( std::uint8_t i )
    {
        return ((int*) this)[i];
    }

    // Takes the half-float bits of c as integers, signed or not.
    void Set(const HDRColorA& c, bool bSigned)
    {
        PackedVector::XMHALF4 aF16;

        XMVECTOR v = XMLoadFloat4( reinterpret_cast<const XMFLOAT4*>(&c) );
        XMStoreHalf4( &aF16, v );

        r = F16ToINT(aF16.x, bSigned);
        g = F16ToINT(aF16.y, bSigned);
        b = F16ToINT(aF16.z, bSigned);
    }

    // Limits every channel to iMin to iMax.
    INTColor& Clamp(int iMin, int iMax)
    {
        r = std::min<int>(iMax, std::max<int>(iMin, r));
        g = std::min<int>(iMax, std::max<int>(iMin, g));
        b = std::min<int>(iMax, std::max<int>(iMin, b));
        return *this;
    }

    // Carries the sign bit of each channel, whose precisions Prec gives, up to the full integer.
    INTColor& SignExtend(const LDRColorA& Prec)
    {
        r = SIGN_EXTEND(r, Prec.r);
        g = SIGN_EXTEND(g, Prec.g);
        b = SIGN_EXTEND(b, Prec.b);
        return *this;
    }

    // Writes the three channels as half floats.
    void ToF16(PackedVector::HALF aF16[3], bool bSigned) const
    {
        aF16[0] = INT2F16(r, bSigned);
        aF16[1] = INT2F16(g, bSigned);
        aF16[2] = INT2F16(b, bSigned);
    }

private:
    // Returns the integer for the bits of a half float.
    static int F16ToINT(const PackedVector::HALF& f, bool bSigned)
    {
        std::uint16_t input = *reinterpret_cast<const std::uint16_t*>(&f);
        int out, s;
        if(bSigned)
        {
            s = input & F16S_MASK;
            input &= F16EM_MASK;
            if(input > F16MAX) out = F16MAX;
            else out = input;
            out = s ? -out : out;
        }
        else
        {
            if(input & F16S_MASK) out = 0;
            else out = input;
        }
        return out;
    }

    // Returns the half float for an integer.
    static PackedVector::HALF INT2F16(int input, bool bSigned)
    {
        PackedVector::HALF h;
        std::uint16_t out;
        if(bSigned)
        {
            int s = 0;
            if(input < 0)
            {
                s = F16S_MASK;
                input = -input;
            }
            out = std::uint16_t(s | input);
        }
        else
        {
            out = (std::uint16_t) input;
        }

        *((std::uint16_t*) &h) = out;
        return h;
    }
};

// The two integer end colours of one region.
struct INTEndPntPair
{
    INTColor A;  // 00
    INTColor B;  // 0C
};

static_assert(sizeof(INTColor) == 0xC, "INTColor size");
}  // namespace DirectX
