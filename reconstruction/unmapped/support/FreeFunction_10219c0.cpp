// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexImage.cpp, as also copied in the sibling decompilation.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: DirectX::_DetermineImageArray, DirectXTex/DirectXTexImage.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d30000_f_o2.cpp:971 holds the same library text as _DetermineImageArray
// 0x10219c0 DirectX::_DetermineImageArray
// CI hash: 0x10219c0 ?_DetermineImageArray@DirectX@@YAXAEBUTexMetadata@1@IAEA_K1@Z
#include "FreeFunction_10219c0.h"

namespace DirectX
{
// Counts the images of a texture and the bytes of their pixels.
void _DetermineImageArray(const TexMetadata& metadata, std::uint32_t cpFlags, std::size_t& nImages, std::size_t& pixelSize)
{
    std::size_t totalPixelSize = 0;
    std::size_t nimages = 0;

    switch (metadata.dimension)
    {
    case TEX_DIMENSION_TEXTURE1D:
    case TEX_DIMENSION_TEXTURE2D:
        for (std::size_t item = 0; item < metadata.arraySize; ++item)
        {
            std::size_t w = metadata.width;
            std::size_t h = metadata.height;

            for (std::size_t level = 0; level < metadata.mipLevels; ++level)
            {
                std::size_t rowPitch, slicePitch;
                ComputePitch(metadata.format, w, h, rowPitch, slicePitch, cpFlags);

                totalPixelSize += slicePitch;
                ++nimages;

                if (h > 1)
                    h >>= 1;
                if (w > 1)
                    w >>= 1;
            }
        }
        break;

    case TEX_DIMENSION_TEXTURE3D:
        {
            std::size_t w = metadata.width;
            std::size_t h = metadata.height;
            std::size_t d = metadata.depth;

            for (std::size_t level = 0; level < metadata.mipLevels; ++level)
            {
                std::size_t rowPitch, slicePitch;
                ComputePitch(metadata.format, w, h, rowPitch, slicePitch, cpFlags);

                for (std::size_t slice = 0; slice < d; ++slice)
                {
                    totalPixelSize += slicePitch;
                    ++nimages;
                }

                if (h > 1)
                    h >>= 1;
                if (w > 1)
                    w >>= 1;
                if (d > 1)
                    d >>= 1;
            }
        }
        break;

    default:
        break;
    }

    nImages = nimages;
    pixelSize = totalPixelSize;
}
}  // namespace DirectX
