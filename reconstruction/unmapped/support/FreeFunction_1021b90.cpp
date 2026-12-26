// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexImage.cpp, as also copied in the sibling decompilation.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: DirectX::_SetupImageArray, DirectXTex/DirectXTexImage.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d30000_f_o2.cpp:1094 holds the same library text as _SetupImageArray
// 0x1021b90 DirectX::_SetupImageArray
// CI hash: 0x1021b90 ?_SetupImageArray@DirectX@@YA_NPEAE_KAEBUTexMetadata@1@IPEAUImage@1@1@Z
#include "FreeFunction_1021b90.h"

namespace DirectX
{
// Fills in the list of images over one block of pixels.
bool _SetupImageArray(std::uint8_t* pMemory, std::size_t pixelSize, const TexMetadata& metadata, std::uint32_t cpFlags, Image* images, std::size_t nImages)
{
    if (!images)
        return false;

    std::size_t index = 0;
    std::uint8_t* pixels = pMemory;
    const std::uint8_t* pEndBits = pMemory + pixelSize;

    switch (metadata.dimension)
    {
    case TEX_DIMENSION_TEXTURE1D:
    case TEX_DIMENSION_TEXTURE2D:
        if (metadata.arraySize == 0 || metadata.mipLevels == 0)
            return false;

        for (std::size_t item = 0; item < metadata.arraySize; ++item)
        {
            std::size_t w = metadata.width;
            std::size_t h = metadata.height;

            for (std::size_t level = 0; level < metadata.mipLevels; ++level)
            {
                if (index >= nImages)
                    return false;

                std::size_t rowPitch, slicePitch;
                ComputePitch(metadata.format, w, h, rowPitch, slicePitch, cpFlags);

                images[index].width = w;
                images[index].height = h;
                images[index].format = metadata.format;
                images[index].rowPitch = rowPitch;
                images[index].slicePitch = slicePitch;
                images[index].pixels = pixels;
                ++index;

                pixels += slicePitch;
                if (pixels > pEndBits)
                    return false;

                if (h > 1)
                    h >>= 1;

                if (w > 1)
                    w >>= 1;
            }
        }
        return true;

    case TEX_DIMENSION_TEXTURE3D:
        {
            if (metadata.mipLevels == 0 || metadata.depth == 0)
                return false;

            std::size_t w = metadata.width;
            std::size_t h = metadata.height;
            std::size_t d = metadata.depth;

            for (std::size_t level = 0; level < metadata.mipLevels; ++level)
            {
                std::size_t rowPitch, slicePitch;
                ComputePitch(metadata.format, w, h, rowPitch, slicePitch, cpFlags);

                for (std::size_t slice = 0; slice < d; ++slice)
                {
                    if (index >= nImages)
                        return false;

                    // all slices of one mip level sit next to each other in memory
                    images[index].width = w;
                    images[index].height = h;
                    images[index].format = metadata.format;
                    images[index].rowPitch = rowPitch;
                    images[index].slicePitch = slicePitch;
                    images[index].pixels = pixels;
                    ++index;

                    pixels += slicePitch;
                    if (pixels > pEndBits)
                        return false;
                }

                if (h > 1)
                    h >>= 1;

                if (w > 1)
                    w >>= 1;

                if (d > 1)
                    d >>= 1;
            }
        }
        return true;

    default:
        return false;
    }
}
}  // namespace DirectX
