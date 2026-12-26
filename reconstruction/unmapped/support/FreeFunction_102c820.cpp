// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexConvert.cpp, as also copied in the sibling decompilation.
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// Adapted bodies: DirectX::_ExpandScanline, DirectXTex/DirectXTexConvert.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d40000_0_o2.cpp:526 holds the same library text as _ExpandScanline
// 0x102c820 DirectX::_ExpandScanline
// CI hash: 0x102c820 ?_ExpandScanline@DirectX@@YA_NPEAX_KW4DXGI_FORMAT@@PEBX12I@Z
#include "FreeFunction_102c820.h"

namespace DirectX
{
// Widens a row of 16-bit pixels to 32 bits.
bool _ExpandScanline(void* pDestination, std::size_t outSize, DXGI_FORMAT outFormat, const void* pSource, std::size_t inSize, DXGI_FORMAT inFormat, std::uint32_t flags)
{
    switch (inFormat)
    {
    case DXGI_FORMAT_B5G6R5_UNORM:
        if (outFormat != DXGI_FORMAT_R8G8B8A8_UNORM)
            return false;

        {
            const std::uint16_t* __restrict sPtr = reinterpret_cast<const std::uint16_t*>(pSource);
            std::uint32_t* __restrict dPtr = reinterpret_cast<std::uint32_t*>(pDestination);

            for (std::size_t ocount = 0, icount = 0; ((icount < inSize) && (ocount < outSize)); icount += 2, ocount += 4)
            {
                std::uint16_t t = *(sPtr++);

                std::uint32_t t1 = ((t & 0xf800) >> 8) | ((t & 0xe000) >> 13);
                std::uint32_t t2 = ((t & 0x07e0) << 5) | ((t & 0x0600) >> 5);
                std::uint32_t t3 = ((t & 0x001f) << 19) | ((t & 0x001c) << 14);

                *(dPtr++) = t1 | t2 | t3 | 0xff000000;
            }
        }
        return true;

    case DXGI_FORMAT_B5G5R5A1_UNORM:
        if (outFormat != DXGI_FORMAT_R8G8B8A8_UNORM)
            return false;

        {
            const std::uint16_t* __restrict sPtr = reinterpret_cast<const std::uint16_t*>(pSource);
            std::uint32_t* __restrict dPtr = reinterpret_cast<std::uint32_t*>(pDestination);

            for (std::size_t ocount = 0, icount = 0; ((icount < inSize) && (ocount < outSize)); icount += 2, ocount += 4)
            {
                std::uint16_t t = *(sPtr++);

                std::uint32_t t1 = ((t & 0x7c00) >> 7) | ((t & 0x7000) >> 12);
                std::uint32_t t2 = ((t & 0x03e0) << 6) | ((t & 0x0380) << 1);
                std::uint32_t t3 = ((t & 0x001f) << 19) | ((t & 0x001c) << 14);
                std::uint32_t ta = (flags & TEXP_SCANLINE_SETALPHA) ? 0xff000000 : ((t & 0x8000) ? 0xff000000 : 0);

                *(dPtr++) = t1 | t2 | t3 | ta;
            }
        }
        return true;

    default:
        return false;
    }
}
}  // namespace DirectX
