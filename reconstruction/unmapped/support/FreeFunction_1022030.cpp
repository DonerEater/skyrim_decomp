// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: DirectX::LoadFromDDSMemory_1022030.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1022030 DirectX::LoadFromDDSMemory_1022030
// CI hash: 0x1022030 ?LoadFromDDSMemory_1022030@DirectX@@YAJPEBX_KIPEAUTexMetadata_1022030@1@AEAUScratchImage_1022030@1@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d30000_8_o2.cpp:692
// Adapted bodies: DirectX::LoadFromDDSMemory_1022030.
#include "FreeFunction_1022030.h"

namespace DirectX
{
// Decodes a DDS file stored in memory into the destination ScratchImage and optional metadata.
long LoadFromDDSMemory_1022030(const void* pSource, std::size_t size, std::uint32_t flags, TexMetadata_1022030* metadata, ScratchImage_1022030& image)
{
    if (!pSource || size == 0)
        return static_cast<long>(0x80070057u);

    image.Release();

    std::uint32_t convFlags = 0;
    TexMetadata_1022030 mdata;
    long hr = _DecodeDDSHeader(pSource, size, flags, mdata, &convFlags);
    if (hr < 0)
        return hr;

    std::size_t offset = sizeof(std::uint32_t) + 124;
    if (convFlags & 0x10000u)
        offset += 20;

    const std::uint32_t* pal8 = nullptr;
    if (convFlags & 0x8u)
    {
        pal8 = reinterpret_cast<const std::uint32_t*>(reinterpret_cast<const std::uint8_t*>(pSource) + offset);
        offset += (256 * sizeof(std::uint32_t));
        if (size < offset)
            return static_cast<long>(0x80004005u);
    }

    hr = image.Initialize(mdata);
    if (hr < 0)
        return hr;

    const void* pPixels = reinterpret_cast<const std::uint8_t*>(pSource) + offset;
    hr = _CopyImage(pPixels, size - offset, mdata, (flags & 0x1u) ? 0x1u : 0u, convFlags, pal8, image);
    if (hr < 0)
    {
        image.Release();
        return hr;
    }

    if (metadata)
        *metadata = mdata;

    return 0;
}
}
