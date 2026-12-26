// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT; momusdigital/f4_decomp@ac7151ed read to find the library revision; DirectXTex at 6157187 (Ms-PL) read to see what the game's copy lacks; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/BC4BC5.cpp; the four file-local functions declared here are given external linkage; debug checks are left out.
// Labels: v2
// BC4_UNORM, BC4_SNORM, R, DecodeFromIndex, GetIndex, SetIndex, fred_0, fred_1, sred_0, sred_1, uOffset, uIndex, red_0, red_1, indices, data: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// FindEndPointsBC4U, FindEndPointsBC4S, FindClosestUNORM, FindClosestSNORM, theTexelsU, endpointU_0, endpointU_1, pBC: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// iPoint: GUESS(low); the loop counter, which 8fe9c87 calls i
// MAX_NORM, MIN_NORM, bUsing4BlockCodec, dwMostNeg, fBestDelta, fBlockMax, fBlockMin, fCurrentDelta, fVal, i, piSNorm, rGradient, uBestIndex: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); locals and parameters as upstream names them
// BLOCK_SIZE: GUESS(low); the library has a macro of this name (DirectXTex/BC4BC5.cpp line 31), written here as a constant
// FloatToSNorm, fEnd, fStart, iEnd, iStart: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// DirectX, NUM_PIXELS_PER_BLOCK: from unmapped/support/HDRColorA.h, labelled there
// OptimizeAlpha: from unmapped/support/FreeFunction_1034590.h (included by the .cpp), labelled there
#pragma once

#include <cstddef>
#include <cstdint>

namespace DirectX
{
constexpr std::size_t BLOCK_SIZE = 16;

#pragma warning(push)
#pragma warning(disable : 4201)
// One 8-byte block of an unsigned single-channel compressed texture.
struct BC4_UNORM
{
    // Returns the value of texel uOffset.
    float R(std::size_t uOffset) const;  // declared only, not compared here

    // Returns entry uIndex, 0 to 7: the two end values, then six blends when red_0 is larger, else four blends, 0 and 1.
    float DecodeFromIndex(std::size_t uIndex) const
    {
        if (uIndex == 0)
            return red_0 / 255.0f;
        if (uIndex == 1)
            return red_1 / 255.0f;
        float fred_0 = red_0 / 255.0f;
        float fred_1 = red_1 / 255.0f;
        if (red_0 > red_1)
        {
            uIndex -= 1;
            return (fred_0 * (7-uIndex) + fred_1 * uIndex) / 7.0f;
        }
        else
        {
            if (uIndex == 6)
                return 0.0f;
            if (uIndex == 7)
                return 1.0f;
            uIndex -= 1;
            return (fred_0 * (5-uIndex) + fred_1 * uIndex) / 5.0f;
        }
    }

    // Returns the 3-bit index of texel uOffset.
    std::size_t GetIndex(std::size_t uOffset) const;  // declared only, not compared here

    // Stores the 3-bit index of texel uOffset.
    void SetIndex(std::size_t uOffset, std::size_t uIndex)
    {
        data &= ~((std::uint64_t) 0x07 << (3*uOffset + 16));
        data |= ((std::uint64_t) uIndex << (3*uOffset + 16));
    }

    union
    {
        struct
        {
            std::uint8_t red_0;       // 00
            std::uint8_t red_1;       // 01
            std::uint8_t indices[6];  // 02
        };
        std::uint64_t data;           // 00
    };
};
static_assert(sizeof(BC4_UNORM) == 8, "BC4_UNORM size");

// The signed form of the same block.
struct BC4_SNORM
{
    // Returns the value of texel uOffset.
    float R(std::size_t uOffset) const;  // declared only, not compared here

    // Returns entry uIndex, 0 to 7: the two end values, then six blends when red_0 is larger, else four blends, -1 and 1.
    float DecodeFromIndex(std::size_t uIndex) const  // compared: 0x1039c40
    {
        std::int8_t sred_0 = (red_0 == -128)? -127 : red_0;
        std::int8_t sred_1 = (red_1 == -128)? -127 : red_1;

        if (uIndex == 0)
            return sred_0 / 127.0f;
        if (uIndex == 1)
            return sred_1 / 127.0f;
        float fred_0 = sred_0 / 127.0f;
        float fred_1 = sred_1 / 127.0f;
        if (red_0 > red_1)
        {
            uIndex -= 1;
            return (fred_0 * (7-uIndex) + fred_1 * uIndex) / 7.0f;
        }
        else
        {
            if (uIndex == 6)
                return -1.0f;
            if (uIndex == 7)
                return 1.0f;
            uIndex -= 1;
            return (fred_0 * (5-uIndex) + fred_1 * uIndex) / 5.0f;
        }
    }

    // Returns the 3-bit index of texel uOffset.
    std::size_t GetIndex(std::size_t uOffset) const;  // declared only, not compared here

    // Stores the 3-bit index of texel uOffset.
    void SetIndex(std::size_t uOffset, std::size_t uIndex)
    {
        data &= ~((std::uint64_t) 0x07 << (3*uOffset + 16));
        data |= ((std::uint64_t) uIndex << (3*uOffset + 16));
    }

    union
    {
        struct
        {
            std::int8_t red_0;        // 00
            std::int8_t red_1;        // 01
            std::uint8_t indices[6];  // 02
        };
        std::uint64_t data;           // 00
    };
};
static_assert(sizeof(BC4_SNORM) == 8, "BC4_SNORM size");
#pragma warning(pop)

void FindEndPointsBC4U(const float theTexelsU[], std::uint8_t &endpointU_0, std::uint8_t &endpointU_1);  // compared: 0x103a7d0
void FindEndPointsBC4S(const float theTexelsU[], std::int8_t &endpointU_0, std::int8_t &endpointU_1);  // compared: 0x103a490
void FindClosestUNORM(BC4_UNORM* pBC, const float theTexelsU[]);  // compared: 0x103a170
void FindClosestSNORM(BC4_SNORM* pBC, const float theTexelsU[]);  // compared: 0x1039e70
}  // namespace DirectX
