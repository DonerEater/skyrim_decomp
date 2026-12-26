// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: DirectX::SaveToDDSMemory_1022740.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1022740 DirectX::SaveToDDSMemory_1022740
// CI hash: 0x1022740 ?SaveToDDSMemory_1022740@DirectX@@YAJPEBUImage_1022740@1@_KAEBUTexMetadata_1022740@1@KAEAVBlob_1022740@1@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d30000_9_o2.cpp:9
// Adapted bodies: DirectX::SaveToDDSMemory_1022740.
#include "FreeFunction_1022740.h"

namespace DirectX
{
static constexpr long kOk = 0;
static constexpr long kFail = static_cast<long>(0x80004005u);
static constexpr long kPointer = static_cast<long>(0x80004003u);
static constexpr long kInvalidArg = static_cast<long>(0x80070057u);

// Writes the DDS header and each image slice into the destination blob.
long SaveToDDSMemory_1022740(const Image_1022740* images, std::size_t nimages, const TexMetadata_1022740& metadata, unsigned long flags, Blob_1022740& blob)
{
    if (!images || (nimages == 0))
        return kInvalidArg;

    std::size_t required = 0;
    long hr = _EncodeDDSHeader(metadata, flags, 0, 0, required);
    if (hr < 0)
        return hr;

    for (std::size_t i = 0; i < nimages; ++i)
    {
        required += images[i].slicePitch;
        if (!images[i].pixels)
            return kPointer;
    }

    blob.Release();

    hr = blob.Initialize(required);
    if (hr < 0)
        return hr;

    std::uint8_t* pDestination = reinterpret_cast<std::uint8_t*>(blob.GetBufferPointer());

    hr = _EncodeDDSHeader(metadata, flags, pDestination, blob.GetBufferSize(), required);
    if (hr < 0)
    {
        blob.Release();
        return hr;
    }

    std::size_t remaining = blob.GetBufferSize() - required;
    pDestination += required;

    if (!remaining)
    {
        blob.Release();
        return kFail;
    }

    switch (metadata.dimension)
    {
    case TEX_DIMENSION_TEXTURE1D:
    case TEX_DIMENSION_TEXTURE2D:
        {
            std::size_t index = 0;
            for (std::size_t item = 0; item < metadata.arraySize; ++item)
            {
                for (std::size_t level = 0; level < metadata.mipLevels; ++level)
                {
                    if (index >= nimages)
                    {
                        blob.Release();
                        return kFail;
                    }

                    std::size_t pixsize = images[index].slicePitch;
                    if (memcpy_s(pDestination, remaining, images[index].pixels, pixsize))
                    {
                        blob.Release();
                        return kFail;
                    }
                    pDestination += pixsize;
                    remaining -= pixsize;
                    ++index;
                }
            }
        }
        break;

    case TEX_DIMENSION_TEXTURE3D:
        {
            if (metadata.arraySize != 1)
            {
                blob.Release();
                return kFail;
            }

            std::size_t d = metadata.depth;
            std::size_t index = 0;
            for (std::size_t level = 0; level < metadata.mipLevels; ++level)
            {
                for (std::size_t slice = 0; slice < d; ++slice)
                {
                    if (index >= nimages)
                    {
                        blob.Release();
                        return kFail;
                    }

                    std::size_t pixsize = images[index].slicePitch;
                    if (memcpy_s(pDestination, remaining, images[index].pixels, pixsize))
                    {
                        blob.Release();
                        return kFail;
                    }
                    pDestination += pixsize;
                    remaining -= pixsize;
                    ++index;
                }

                if (d > 1)
                    d >>= 1;
            }
        }
        break;

    default:
        blob.Release();
        return kFail;
    }

    return kOk;
}
}
