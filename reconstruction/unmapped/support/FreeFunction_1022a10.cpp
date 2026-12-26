// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: DirectX::SaveToDDSFile_1022a10.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1022a10 DirectX::SaveToDDSFile_1022a10
// CI hash: 0x1022a10 ?SaveToDDSFile_1022a10@DirectX@@YAJPEBUImage_1022a10@1@_KAEBUTexMetadata_1022a10@1@KPEB_W@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d30000_9_o2.cpp:180
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d38bd0.cpp:1 resembles handle_closer::operator() (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: DirectX::SaveToDDSFile_1022a10.
#include "FreeFunction_1022a10.h"

namespace DirectX
{
static constexpr long kOk = 0;
static constexpr long kFail = static_cast<long>(0x80004005u);
static constexpr long kPointer = static_cast<long>(0x80004003u);
static constexpr long kInvalidArg = static_cast<long>(0x80070057u);
static constexpr unsigned long kGenericWrite = 0x40000000u;
static constexpr unsigned long kCreateAlways = 2u;

// Converts a Win32 error code into an HRESULT value.
static inline long HResultFromWin32(unsigned long x)
{
    return static_cast<long>(x) <= 0 ? static_cast<long>(x) : static_cast<long>((x & 0x0000FFFFu) | (7u << 16) | 0x80000000u);
}

struct handle_closer
{
    void operator()(void* h)
    {
        if (h)
            CloseHandle(h);
    }
};

using ScopedHandle = std::unique_ptr<void, handle_closer>;

// Normalizes INVALID_HANDLE_VALUE to nullptr for ScopedHandle ownership.
static inline void* safe_handle(void* h)
{
    return (h == reinterpret_cast<void*>(static_cast<std::intptr_t>(-1))) ? nullptr : h;
}

// Encodes the DDS header and writes the header and image slices to a file.
long SaveToDDSFile_1022a10(const Image_1022a10* images, std::size_t nimages, const TexMetadata_1022a10& metadata, unsigned long flags, const wchar_t* szFile)
{
    if (!szFile)
        return kInvalidArg;

    const std::size_t MAX_HEADER_SIZE = 4 + 124 + 20;
    std::uint8_t header[MAX_HEADER_SIZE];
    std::size_t required;
    long hr = _EncodeDDSHeader(metadata, flags, header, MAX_HEADER_SIZE, required);
    if (hr < 0)
        return hr;

    ScopedHandle hFile(safe_handle(CreateFileW(szFile, kGenericWrite, 0, nullptr, kCreateAlways, 0, nullptr)));
    if (!hFile)
        return HResultFromWin32(GetLastError());

    unsigned long bytesWritten;
    if (!WriteFile(hFile.get(), header, static_cast<unsigned long>(required), &bytesWritten, nullptr))
        return HResultFromWin32(GetLastError());

    if (bytesWritten != required)
        return kFail;

    switch (metadata.dimension)
    {
    case TEX_DIMENSION_TEXTURE1D:
    case TEX_DIMENSION_TEXTURE2D:
        {
            std::size_t index = 0;
            for (std::size_t item = 0; item < metadata.arraySize; ++item)
            {
                for (std::size_t level = 0; level < metadata.mipLevels; ++level, ++index)
                {
                    if (index >= nimages)
                        return kFail;

                    if (!images[index].pixels)
                        return kPointer;

                    std::size_t pixsize = images[index].slicePitch;
                    if (!WriteFile(hFile.get(), images[index].pixels, static_cast<unsigned long>(pixsize), &bytesWritten, nullptr))
                        return HResultFromWin32(GetLastError());

                    if (bytesWritten != pixsize)
                        return kFail;
                }
            }
        }
        break;

    case TEX_DIMENSION_TEXTURE3D:
        {
            if (metadata.arraySize != 1)
                return kFail;

            std::size_t d = metadata.depth;
            std::size_t index = 0;
            for (std::size_t level = 0; level < metadata.mipLevels; ++level)
            {
                for (std::size_t slice = 0; slice < d; ++slice, ++index)
                {
                    if (index >= nimages)
                        return kFail;

                    if (!images[index].pixels)
                        return kPointer;

                    std::size_t pixsize = images[index].slicePitch;
                    if (!WriteFile(hFile.get(), images[index].pixels, static_cast<unsigned long>(pixsize), &bytesWritten, nullptr))
                        return HResultFromWin32(GetLastError());

                    if (bytesWritten != pixsize)
                        return kFail;
                }

                if (d > 1)
                    d >>= 1;
            }
        }
        break;

    default:
        return kFail;
    }

    return kOk;
}
}
