// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT; momusdigital/f4_decomp@ac7151ed read to find the library revision; DirectXTex at 6157187 (Ms-PL) read to see what the game's copy lacks; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexMipmaps.cpp.
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// Adapted bodies: ispow2, _CountMips3D, _CalculateMipLevels3D, DirectXTex/DirectXTexMipmaps.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d51bb0.cpp:205 holds the same library text as ispow2; the text here is from DirectXTex
// 0x1032230 DirectX::_CalculateMipLevels3D
// CI hash: 0x1032230 ?_CalculateMipLevels3D@DirectX@@YA_N_K00AEA_K@Z
#include "FreeFunction_1032230.h"

namespace DirectX
{
// Says whether a number is a power of two.
inline bool ispow2(std::size_t x)
{
    return ((x != 0) && !(x & (x - 1)));
}

// Counts the levels of a volume down to one texel.
static inline std::size_t _CountMips3D( std::size_t width, std::size_t height, std::size_t depth )
{
    std::size_t mipLevels = 1;

    while ( height > 1 || width > 1 || depth > 1 )
    {
        if ( height > 1 )
            height >>= 1;

        if ( width > 1 )
            width >>= 1;

        if ( depth > 1 )
            depth >>= 1;

        ++mipLevels;
    }

    return mipLevels;
}

// Checks or fills in the number of levels of a volume.
bool _CalculateMipLevels3D( std::size_t width, std::size_t height, std::size_t depth, std::size_t& mipLevels )
{
    if ( mipLevels > 1 )
    {
        // NOTE: original takes levels only for sides that are powers of two, asked for or counted; 8fe9c87 has dropped both tests
        if ( !ispow2(width) || !ispow2(height) || !ispow2(depth) )
            return false;

        std::size_t maxMips = _CountMips3D(width,height,depth);
        if ( mipLevels > maxMips )
            return false;
    }
    else if ( mipLevels == 0 && ispow2(width) && ispow2(height) && ispow2(depth) )
    {
        mipLevels = _CountMips3D(width,height,depth);
    }
    else
    {
        mipLevels = 1;
    }
    return true;
}
}  // namespace DirectX
