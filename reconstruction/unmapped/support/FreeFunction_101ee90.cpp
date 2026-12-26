// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT; names from the unit header, CrashLogger PDB names among them, from bscore/MemoryManager.h and from bscore/ThreadScrapHeap_10b9b0.h, labelled there; the pinned image listing; similar bodies of the F4 sibling are only cited, and the sibling was not opened).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DDSTextureLoader/DDSTextureLoader.cpp; LoadTextureDataFromStream and CreateDDSTextureFromStream are our names for stream forms of its LoadTextureDataFromFile and CreateDDSTextureFromFileEx; where the game's copy differs, from the pinned image listing.
// Labels: v2
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: BitsPerPixel, GetDXGIFormat, MakeSRGB, GetSurfaceInfo, FillInitData, CreateD3DResources, CreateTextureFromDDS, LoadTextureDataFromFile (here LoadTextureDataFromStream), CreateDDSTextureFromFileEx (here CreateDDSTextureFromStream), DDSTextureLoader/DDSTextureLoader.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d30000_6_o2.cpp:757 resembles GetSurfaceInfo (not opened while drafting; nothing was adapted from it; CC0-1.0)
// ISBITMASK, r, g, b, a, GetSurfaceInfo, outNumBytes, outRowBytes, bc, packed, bpe, numBlocksWide, numBlocksHigh, rowBytes, numRows, bpp: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// NumBytes, RowBytes, pSrcBits, pEndBits, index, w, h, d, tex, SRVDesc, d3d10ext, dwMagicNumber, hdr, bDXT10Header, offset, ddsData: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// AllocatePixels, FreePixels, AllocateAligned, FreeFile, a_block, a_size, a_alignment, heap, expanded, source, target, mip, x, y: GUESS(low)
// LoadTextureDataFromStream, info, fileSize, componentSize, bytesRead, result: GUESS(low)
// Allocate, Deallocate, Instance, MemoryManager, ThreadScrapHeap: from the 2 headers of main that the exposure line names, labelled there
// 0x101ee90 CreateDDSTextureFromStream
// CI hash: 0x101ee90 ?CreateDDSTextureFromStream@@YAHPEAUID3D11Device@@PEAVNiBinaryStream@@PEAPEAVRendererData@NiTexture@@PEAUDDS_HEADER@@IH@Z
// 0x101f230 CreateD3DResources
// CI hash: 0x101f230 ?CreateD3DResources@@YAHPEAUID3D11Device@@I_K1111W4DXGI_FORMAT@@_NPEAUD3D11_SUBRESOURCE_DATA@@PEAPEAVRendererData@NiTexture@@@Z
// 0x101f570 CreateTextureFromDDS
// CI hash: 0x101f570 ?CreateTextureFromDDS@@YAHPEAUID3D11Device@@PEBUDDS_HEADER@@PEBE_KPEAPEAVRendererData@NiTexture@@3H@Z
// 0x101fbf0 FillInitData
// CI hash: 0x101fbf0 ?FillInitData@@YAH_K0000W4DXGI_FORMAT@@00PEBEAEA_K333PEAUD3D11_SUBRESOURCE_DATA@@@Z
#include "FreeFunction_101ee90.h"

#include "../../bscore/MemoryManager.h"
#include "../../bscore/ThreadScrapHeap_10b9b0.h"

#include <algorithm>
#include <cstring>
#include <memory>

// Array memory comes from the game's heap.
inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// Takes a block of pixels from the game's heap.
inline std::uint8_t* AllocatePixels(std::size_t a_size)
{
    return static_cast<std::uint8_t*>(MemoryManager::Instance().Allocate(a_size, 0, false));
}

// Gives such a block back.
// noexcept: the exception data of CreateTextureFromDDS has a terminate state over exactly this release.
inline void FreePixels(std::uint8_t* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// Takes an aligned block from the game's heap.
// NOTE: original reaches the heap through the accessor that main has as ThreadScrapHeap::Instance and uses the object as a MemoryManager.
inline void* AllocateAligned(std::size_t a_size, std::int32_t a_alignment)
{
    MemoryManager& heap = reinterpret_cast<MemoryManager&>(ThreadScrapHeap::Instance());
    return heap.Allocate(a_size, a_alignment, true);
}

// Frees the aligned block that held the file.
inline void FreeFile(std::uint8_t* a_block)
{
    MemoryManager::Instance().Deallocate(a_block, true);
}

// Returns the number of bits of one pixel of a format, or 0 when the format is not known.
// NOTE: 0x101f150 has this body; with a declaration in its place the code of FillInitData differs from the target's.
static inline std::size_t BitsPerPixel(DXGI_FORMAT fmt)
{
    switch ( fmt )
    {
    case DXGI_FORMAT_R32G32B32A32_TYPELESS:
    case DXGI_FORMAT_R32G32B32A32_FLOAT:
    case DXGI_FORMAT_R32G32B32A32_UINT:
    case DXGI_FORMAT_R32G32B32A32_SINT:
        return 128;

    case DXGI_FORMAT_R32G32B32_TYPELESS:
    case DXGI_FORMAT_R32G32B32_FLOAT:
    case DXGI_FORMAT_R32G32B32_UINT:
    case DXGI_FORMAT_R32G32B32_SINT:
        return 96;

    case DXGI_FORMAT_R16G16B16A16_TYPELESS:
    case DXGI_FORMAT_R16G16B16A16_FLOAT:
    case DXGI_FORMAT_R16G16B16A16_UNORM:
    case DXGI_FORMAT_R16G16B16A16_UINT:
    case DXGI_FORMAT_R16G16B16A16_SNORM:
    case DXGI_FORMAT_R16G16B16A16_SINT:
    case DXGI_FORMAT_R32G32_TYPELESS:
    case DXGI_FORMAT_R32G32_FLOAT:
    case DXGI_FORMAT_R32G32_UINT:
    case DXGI_FORMAT_R32G32_SINT:
    case DXGI_FORMAT_R32G8X24_TYPELESS:
    case DXGI_FORMAT_D32_FLOAT_S8X24_UINT:
    case DXGI_FORMAT_R32_FLOAT_X8X24_TYPELESS:
    case DXGI_FORMAT_X32_TYPELESS_G8X24_UINT:
        return 64;

    case DXGI_FORMAT_R10G10B10A2_TYPELESS:
    case DXGI_FORMAT_R10G10B10A2_UNORM:
    case DXGI_FORMAT_R10G10B10A2_UINT:
    case DXGI_FORMAT_R11G11B10_FLOAT:
    case DXGI_FORMAT_R8G8B8A8_TYPELESS:
    case DXGI_FORMAT_R8G8B8A8_UNORM:
    case DXGI_FORMAT_R8G8B8A8_UNORM_SRGB:
    case DXGI_FORMAT_R8G8B8A8_UINT:
    case DXGI_FORMAT_R8G8B8A8_SNORM:
    case DXGI_FORMAT_R8G8B8A8_SINT:
    case DXGI_FORMAT_R16G16_TYPELESS:
    case DXGI_FORMAT_R16G16_FLOAT:
    case DXGI_FORMAT_R16G16_UNORM:
    case DXGI_FORMAT_R16G16_UINT:
    case DXGI_FORMAT_R16G16_SNORM:
    case DXGI_FORMAT_R16G16_SINT:
    case DXGI_FORMAT_R32_TYPELESS:
    case DXGI_FORMAT_D32_FLOAT:
    case DXGI_FORMAT_R32_FLOAT:
    case DXGI_FORMAT_R32_UINT:
    case DXGI_FORMAT_R32_SINT:
    case DXGI_FORMAT_R24G8_TYPELESS:
    case DXGI_FORMAT_D24_UNORM_S8_UINT:
    case DXGI_FORMAT_R24_UNORM_X8_TYPELESS:
    case DXGI_FORMAT_X24_TYPELESS_G8_UINT:
    case DXGI_FORMAT_R9G9B9E5_SHAREDEXP:
    case DXGI_FORMAT_R8G8_B8G8_UNORM:
    case DXGI_FORMAT_G8R8_G8B8_UNORM:
    case DXGI_FORMAT_B8G8R8A8_UNORM:
    case DXGI_FORMAT_B8G8R8X8_UNORM:
    case DXGI_FORMAT_R10G10B10_XR_BIAS_A2_UNORM:
    case DXGI_FORMAT_B8G8R8A8_TYPELESS:
    case DXGI_FORMAT_B8G8R8A8_UNORM_SRGB:
    case DXGI_FORMAT_B8G8R8X8_TYPELESS:
    case DXGI_FORMAT_B8G8R8X8_UNORM_SRGB:
        return 32;

    case DXGI_FORMAT_R8G8_TYPELESS:
    case DXGI_FORMAT_R8G8_UNORM:
    case DXGI_FORMAT_R8G8_UINT:
    case DXGI_FORMAT_R8G8_SNORM:
    case DXGI_FORMAT_R8G8_SINT:
    case DXGI_FORMAT_R16_TYPELESS:
    case DXGI_FORMAT_R16_FLOAT:
    case DXGI_FORMAT_D16_UNORM:
    case DXGI_FORMAT_R16_UNORM:
    case DXGI_FORMAT_R16_UINT:
    case DXGI_FORMAT_R16_SNORM:
    case DXGI_FORMAT_R16_SINT:
    case DXGI_FORMAT_B5G6R5_UNORM:
    case DXGI_FORMAT_B5G5R5A1_UNORM:
        return 16;

    case DXGI_FORMAT_R8_TYPELESS:
    case DXGI_FORMAT_R8_UNORM:
    case DXGI_FORMAT_R8_UINT:
    case DXGI_FORMAT_R8_SNORM:
    case DXGI_FORMAT_R8_SINT:
    case DXGI_FORMAT_A8_UNORM:
        return 8;

    case DXGI_FORMAT_R1_UNORM:
        return 1;

    case DXGI_FORMAT_BC1_TYPELESS:
    case DXGI_FORMAT_BC1_UNORM:
    case DXGI_FORMAT_BC1_UNORM_SRGB:
    case DXGI_FORMAT_BC4_TYPELESS:
    case DXGI_FORMAT_BC4_UNORM:
    case DXGI_FORMAT_BC4_SNORM:
        return 4;

    case DXGI_FORMAT_BC2_TYPELESS:
    case DXGI_FORMAT_BC2_UNORM:
    case DXGI_FORMAT_BC2_UNORM_SRGB:
    case DXGI_FORMAT_BC3_TYPELESS:
    case DXGI_FORMAT_BC3_UNORM:
    case DXGI_FORMAT_BC3_UNORM_SRGB:
    case DXGI_FORMAT_BC5_TYPELESS:
    case DXGI_FORMAT_BC5_UNORM:
    case DXGI_FORMAT_BC5_SNORM:
    case DXGI_FORMAT_BC6H_TYPELESS:
    case DXGI_FORMAT_BC6H_UF16:
    case DXGI_FORMAT_BC6H_SF16:
    case DXGI_FORMAT_BC7_TYPELESS:
    case DXGI_FORMAT_BC7_UNORM:
    case DXGI_FORMAT_BC7_UNORM_SRGB:
        return 8;

    default:
        return 0;
    }
}

// Tells whether the four masks of a pixel format are the given ones; a macro as in the library, an inline function gives other code.
#define ISBITMASK( r,g,b,a ) ( ddpf.RBitMask == r && ddpf.GBitMask == g && ddpf.BBitMask == b && ddpf.ABitMask == a )

// Finds the format that the pixel description of an old header stands for.
// NOTE: original does not know the formats with four bits a channel and YUY2.
static inline DXGI_FORMAT GetDXGIFormat(const DDS_PIXELFORMAT& ddpf)
{
    if ( ddpf.flags & DDS_RGB )
    {
        switch ( ddpf.RGBBitCount )
        {
        case 32:
            if ( ISBITMASK( 0x000000ff, 0x0000ff00, 0x00ff0000, 0xff000000 ) )
            {
                return DXGI_FORMAT_R8G8B8A8_UNORM;
            }

            if ( ISBITMASK( 0x00ff0000, 0x0000ff00, 0x000000ff, 0xff000000 ) )
            {
                return DXGI_FORMAT_B8G8R8A8_UNORM;
            }

            if ( ISBITMASK( 0x00ff0000, 0x0000ff00, 0x000000ff, 0x00000000 ) )
            {
                return DXGI_FORMAT_B8G8R8X8_UNORM;
            }

            // most writers swap red and blue for this format
            if ( ISBITMASK( 0x3ff00000, 0x000ffc00, 0x000003ff, 0xc0000000 ) )
            {
                return DXGI_FORMAT_R10G10B10A2_UNORM;
            }

            if ( ISBITMASK( 0x0000ffff, 0xffff0000, 0x00000000, 0x00000000 ) )
            {
                return DXGI_FORMAT_R16G16_UNORM;
            }

            if ( ISBITMASK( 0xffffffff, 0x00000000, 0x00000000, 0x00000000 ) )
            {
                return DXGI_FORMAT_R32_FLOAT;
            }
            break;

        case 24:
            break;

        case 16:
            if ( ISBITMASK( 0x7c00, 0x03e0, 0x001f, 0x8000 ) )
            {
                return DXGI_FORMAT_B5G5R5A1_UNORM;
            }
            if ( ISBITMASK( 0xf800, 0x07e0, 0x001f, 0x0000 ) )
            {
                return DXGI_FORMAT_B5G6R5_UNORM;
            }
            break;
        }
    }
    else if ( ddpf.flags & DDS_LUMINANCE )
    {
        if ( 8 == ddpf.RGBBitCount )
        {
            if ( ISBITMASK( 0x000000ff, 0x00000000, 0x00000000, 0x00000000 ) )
            {
                return DXGI_FORMAT_R8_UNORM;
            }
        }

        if ( 16 == ddpf.RGBBitCount )
        {
            if ( ISBITMASK( 0x0000ffff, 0x00000000, 0x00000000, 0x00000000 ) )
            {
                return DXGI_FORMAT_R16_UNORM;
            }
            if ( ISBITMASK( 0x000000ff, 0x00000000, 0x00000000, 0x0000ff00 ) )
            {
                return DXGI_FORMAT_R8G8_UNORM;
            }
        }
    }
    else if ( ddpf.flags & DDS_ALPHA )
    {
        if ( 8 == ddpf.RGBBitCount )
        {
            return DXGI_FORMAT_A8_UNORM;
        }
    }
    else if ( ddpf.flags & DDS_FOURCC )
    {
        if ( MAKEFOURCC( 'D', 'X', 'T', '1' ) == ddpf.fourCC )
        {
            return DXGI_FORMAT_BC1_UNORM;
        }
        if ( MAKEFOURCC( 'D', 'X', 'T', '3' ) == ddpf.fourCC )
        {
            return DXGI_FORMAT_BC2_UNORM;
        }
        if ( MAKEFOURCC( 'D', 'X', 'T', '5' ) == ddpf.fourCC )
        {
            return DXGI_FORMAT_BC3_UNORM;
        }

        // the same blocks, with alpha multiplied into the colours
        if ( MAKEFOURCC( 'D', 'X', 'T', '2' ) == ddpf.fourCC )
        {
            return DXGI_FORMAT_BC2_UNORM;
        }
        if ( MAKEFOURCC( 'D', 'X', 'T', '4' ) == ddpf.fourCC )
        {
            return DXGI_FORMAT_BC3_UNORM;
        }

        if ( MAKEFOURCC( 'A', 'T', 'I', '1' ) == ddpf.fourCC )
        {
            return DXGI_FORMAT_BC4_UNORM;
        }
        if ( MAKEFOURCC( 'B', 'C', '4', 'U' ) == ddpf.fourCC )
        {
            return DXGI_FORMAT_BC4_UNORM;
        }
        if ( MAKEFOURCC( 'B', 'C', '4', 'S' ) == ddpf.fourCC )
        {
            return DXGI_FORMAT_BC4_SNORM;
        }

        if ( MAKEFOURCC( 'A', 'T', 'I', '2' ) == ddpf.fourCC )
        {
            return DXGI_FORMAT_BC5_UNORM;
        }
        if ( MAKEFOURCC( 'B', 'C', '5', 'U' ) == ddpf.fourCC )
        {
            return DXGI_FORMAT_BC5_UNORM;
        }
        if ( MAKEFOURCC( 'B', 'C', '5', 'S' ) == ddpf.fourCC )
        {
            return DXGI_FORMAT_BC5_SNORM;
        }

        if ( MAKEFOURCC( 'R', 'G', 'B', 'G' ) == ddpf.fourCC )
        {
            return DXGI_FORMAT_R8G8_B8G8_UNORM;
        }
        if ( MAKEFOURCC( 'G', 'R', 'G', 'B' ) == ddpf.fourCC )
        {
            return DXGI_FORMAT_G8R8_G8B8_UNORM;
        }

        // some writers put the number of a Direct3D 9 format here
        switch ( ddpf.fourCC )
        {
        case 36:
            return DXGI_FORMAT_R16G16B16A16_UNORM;

        case 110:
            return DXGI_FORMAT_R16G16B16A16_SNORM;

        case 111:
            return DXGI_FORMAT_R16_FLOAT;

        case 112:
            return DXGI_FORMAT_R16G16_FLOAT;

        case 113:
            return DXGI_FORMAT_R16G16B16A16_FLOAT;

        case 114:
            return DXGI_FORMAT_R32_FLOAT;

        case 115:
            return DXGI_FORMAT_R32G32_FLOAT;

        case 116:
            return DXGI_FORMAT_R32G32B32A32_FLOAT;
        }
    }

    return DXGI_FORMAT_UNKNOWN;
}

// Gives the sRGB form of a format that has one, and any other format as it is.
// NOTE: original turns the untyped and the integer formats of a family into its sRGB form too, and does not know those of B8G8R8A8, B8G8R8X8 and BC7.
inline DXGI_FORMAT MakeSRGB(DXGI_FORMAT format)
{
    switch ( format )
    {
    case DXGI_FORMAT_R8G8B8A8_TYPELESS:
    case DXGI_FORMAT_R8G8B8A8_UNORM:
    case DXGI_FORMAT_R8G8B8A8_UINT:
    case DXGI_FORMAT_R8G8B8A8_SNORM:
    case DXGI_FORMAT_R8G8B8A8_SINT:
        return DXGI_FORMAT_R8G8B8A8_UNORM_SRGB;

    case DXGI_FORMAT_BC1_TYPELESS:
    case DXGI_FORMAT_BC1_UNORM:
        return DXGI_FORMAT_BC1_UNORM_SRGB;

    case DXGI_FORMAT_BC2_TYPELESS:
    case DXGI_FORMAT_BC2_UNORM:
        return DXGI_FORMAT_BC2_UNORM_SRGB;

    case DXGI_FORMAT_BC3_TYPELESS:
    case DXGI_FORMAT_BC3_UNORM:
        return DXGI_FORMAT_BC3_UNORM_SRGB;

    default:
        return format;
    }
}

// Works out how many bytes a row and a whole picture of the given size and format take.
// NOTE: original knows no planar formats, only two packed ones, and does not hand out the number of rows.
inline void GetSurfaceInfo(std::size_t width, std::size_t height, DXGI_FORMAT fmt, std::size_t* outNumBytes, std::size_t* outRowBytes)
{
    std::size_t rowBytes = 0;
    std::size_t numRows = 0;

    bool bc = false;
    bool packed = false;
    std::size_t bpe = 0;
    switch ( fmt )
    {
    case DXGI_FORMAT_BC1_TYPELESS:
    case DXGI_FORMAT_BC1_UNORM:
    case DXGI_FORMAT_BC1_UNORM_SRGB:
    case DXGI_FORMAT_BC4_TYPELESS:
    case DXGI_FORMAT_BC4_UNORM:
    case DXGI_FORMAT_BC4_SNORM:
        bc = true;
        bpe = 8;
        break;

    case DXGI_FORMAT_BC2_TYPELESS:
    case DXGI_FORMAT_BC2_UNORM:
    case DXGI_FORMAT_BC2_UNORM_SRGB:
    case DXGI_FORMAT_BC3_TYPELESS:
    case DXGI_FORMAT_BC3_UNORM:
    case DXGI_FORMAT_BC3_UNORM_SRGB:
    case DXGI_FORMAT_BC5_TYPELESS:
    case DXGI_FORMAT_BC5_UNORM:
    case DXGI_FORMAT_BC5_SNORM:
    case DXGI_FORMAT_BC6H_TYPELESS:
    case DXGI_FORMAT_BC6H_UF16:
    case DXGI_FORMAT_BC6H_SF16:
    case DXGI_FORMAT_BC7_TYPELESS:
    case DXGI_FORMAT_BC7_UNORM:
    case DXGI_FORMAT_BC7_UNORM_SRGB:
        bc = true;
        bpe = 16;
        break;

    case DXGI_FORMAT_R8G8_B8G8_UNORM:
    case DXGI_FORMAT_G8R8_G8B8_UNORM:
        packed = true;
        bpe = 4;
        break;
    }

    if ( bc )
    {
        std::size_t numBlocksWide = 0;
        if ( width > 0 )
        {
            numBlocksWide = std::max<std::size_t>( 1, (width + 3) / 4 );
        }
        std::size_t numBlocksHigh = 0;
        if ( height > 0 )
        {
            numBlocksHigh = std::max<std::size_t>( 1, (height + 3) / 4 );
        }
        rowBytes = numBlocksWide * bpe;
        numRows = numBlocksHigh;
    }
    else if ( packed )
    {
        rowBytes = ( ( width + 1 ) >> 1 ) * bpe;
        numRows = height;
    }
    else
    {
        std::size_t bpp = BitsPerPixel( fmt );
        rowBytes = ( width * bpp + 7 ) / 8;
        numRows = height;
    }

    *outNumBytes = rowBytes * numRows;
    *outRowBytes = rowBytes;
}

// Fills initData with the address and pitches of every mip of every array item in bitData, leaving out mips larger than maxsize.
// NOTE: original counts the mips it leaves out for every picture of an array; the text of 8fe9c87 counts them for the first one only.
HRESULT FillInitData(std::size_t width, std::size_t height, std::size_t depth, std::size_t mipCount, std::size_t arraySize, DXGI_FORMAT format, std::size_t maxsize, std::size_t bitSize, const std::uint8_t* bitData,
    std::size_t& twidth, std::size_t& theight, std::size_t& tdepth, std::size_t& skipMip, D3D11_SUBRESOURCE_DATA* initData)
{
    if ( !bitData || !initData )
    {
        return E_POINTER;
    }

    skipMip = 0;
    twidth = 0;
    theight = 0;
    tdepth = 0;

    std::size_t NumBytes = 0;
    std::size_t RowBytes = 0;
    const std::uint8_t* pSrcBits = bitData;
    const std::uint8_t* pEndBits = bitData + bitSize;

    std::size_t index = 0;
    for ( std::size_t j = 0; j < arraySize; j++ )
    {
        std::size_t w = width;
        std::size_t h = height;
        std::size_t d = depth;
        for ( std::size_t i = 0; i < mipCount; i++ )
        {
            GetSurfaceInfo( w, h, format, &NumBytes, &RowBytes );

            if ( (mipCount <= 1) || !maxsize || (w <= maxsize && h <= maxsize && d <= maxsize) )
            {
                if ( !twidth )
                {
                    twidth = w;
                    theight = h;
                    tdepth = d;
                }

                initData[index].pSysMem = pSrcBits;
                initData[index].SysMemPitch = static_cast<UINT>( RowBytes );
                initData[index].SysMemSlicePitch = static_cast<UINT>( NumBytes );
                ++index;
            }
            else
            {
                ++skipMip;
            }

            if ( pSrcBits + (NumBytes * d) > pEndBits )
            {
                return HRESULT_FROM_WIN32( ERROR_HANDLE_EOF );
            }

            pSrcBits += NumBytes * d;

            w = w >> 1;
            h = h >> 1;
            d = d >> 1;
            if ( w == 0 )
            {
                w = 1;
            }
            if ( h == 0 )
            {
                h = 1;
            }
            if ( d == 0 )
            {
                d = 1;
            }
        }
    }

    return (index > 0) ? S_OK : E_FAIL;
}

// Makes the texture and the view that a shader reads it through, and hands both out in one record.
// NOTE: original has fixed usage and access flags, makes a texture record of the renderer in place of the two loose pointers,
// lets the texture go when the view cannot be made, and has no case for textures whose mips the device makes.
HRESULT CreateD3DResources(ID3D11Device* d3dDevice, std::uint32_t resDim, std::size_t width, std::size_t height, std::size_t depth, std::size_t mipCount, std::size_t arraySize, DXGI_FORMAT format, bool isCubeMap,
    D3D11_SUBRESOURCE_DATA* initData, NiTexture::RendererData** texture)
{
    if ( !d3dDevice || !initData )
        return E_POINTER;

    HRESULT hr = E_FAIL;

    switch ( resDim )
    {
    case D3D11_RESOURCE_DIMENSION_TEXTURE1D:
        {
            D3D11_TEXTURE1D_DESC desc;
            desc.Width = static_cast<UINT>( width );
            desc.MipLevels = static_cast<UINT>( mipCount );
            desc.ArraySize = static_cast<UINT>( arraySize );
            desc.Format = format;
            desc.Usage = D3D11_USAGE_DEFAULT;
            desc.BindFlags = D3D11_BIND_SHADER_RESOURCE;
            desc.CPUAccessFlags = 0;
            desc.MiscFlags = 0;

            NiTexture::RendererData* result = new NiTexture::RendererData();

            ID3D11Texture1D* tex = nullptr;
            hr = d3dDevice->CreateTexture1D( &desc, initData, &tex );
            result->texture = tex;
            if ( SUCCEEDED( hr ) && tex != 0 )
            {
                D3D11_SHADER_RESOURCE_VIEW_DESC SRVDesc;
                std::memset( &SRVDesc, 0, sizeof( SRVDesc ) );
                SRVDesc.Format = format;

                if ( arraySize > 1 )
                {
                    SRVDesc.ViewDimension = D3D11_SRV_DIMENSION_TEXTURE1DARRAY;
                    SRVDesc.Texture1DArray.MipLevels = desc.MipLevels;
                    SRVDesc.Texture1DArray.ArraySize = static_cast<UINT>( arraySize );
                }
                else
                {
                    SRVDesc.ViewDimension = D3D11_SRV_DIMENSION_TEXTURE1D;
                    SRVDesc.Texture1D.MipLevels = desc.MipLevels;
                }

                hr = d3dDevice->CreateShaderResourceView( tex, &SRVDesc, &result->resourceView );
                if ( FAILED( hr ) )
                {
                    result->texture->Release();
                    return hr;
                }

                *texture = result;
            }
        }
        break;

    case D3D11_RESOURCE_DIMENSION_TEXTURE2D:
        {
            D3D11_TEXTURE2D_DESC desc;
            desc.Width = static_cast<UINT>( width );
            desc.Height = static_cast<UINT>( height );
            desc.MipLevels = static_cast<UINT>( mipCount );
            desc.ArraySize = static_cast<UINT>( arraySize );
            desc.Format = format;
            desc.SampleDesc.Count = 1;
            desc.SampleDesc.Quality = 0;
            desc.Usage = D3D11_USAGE_DEFAULT;
            desc.BindFlags = D3D11_BIND_SHADER_RESOURCE;
            desc.CPUAccessFlags = 0;
            desc.MiscFlags = isCubeMap ? D3D11_RESOURCE_MISC_TEXTURECUBE : 0;

            NiTexture::RendererData* result = new NiTexture::RendererData();

            ID3D11Texture2D* tex = nullptr;
            hr = d3dDevice->CreateTexture2D( &desc, initData, &tex );
            result->texture = tex;
            if ( SUCCEEDED( hr ) && tex != 0 )
            {
                D3D11_SHADER_RESOURCE_VIEW_DESC SRVDesc;
                std::memset( &SRVDesc, 0, sizeof( SRVDesc ) );
                SRVDesc.Format = format;

                if ( isCubeMap )
                {
                    if ( arraySize > 6 )
                    {
                        SRVDesc.ViewDimension = D3D11_SRV_DIMENSION_TEXTURECUBEARRAY;
                        SRVDesc.TextureCubeArray.MipLevels = desc.MipLevels;

                        // arraySize is six times the number of cubes
                        SRVDesc.TextureCubeArray.NumCubes = static_cast<UINT>( arraySize / 6 );
                    }
                    else
                    {
                        SRVDesc.ViewDimension = D3D11_SRV_DIMENSION_TEXTURECUBE;
                        SRVDesc.TextureCube.MipLevels = desc.MipLevels;
                    }
                }
                else if ( arraySize > 1 )
                {
                    SRVDesc.ViewDimension = D3D11_SRV_DIMENSION_TEXTURE2DARRAY;
                    SRVDesc.Texture2DArray.MipLevels = desc.MipLevels;
                    SRVDesc.Texture2DArray.ArraySize = static_cast<UINT>( arraySize );
                }
                else
                {
                    SRVDesc.ViewDimension = D3D11_SRV_DIMENSION_TEXTURE2D;
                    SRVDesc.Texture2D.MipLevels = desc.MipLevels;
                }

                hr = d3dDevice->CreateShaderResourceView( tex, &SRVDesc, &result->resourceView );
                if ( FAILED( hr ) )
                {
                    result->texture->Release();
                    return hr;
                }

                *texture = result;
            }
        }
        break;

    case D3D11_RESOURCE_DIMENSION_TEXTURE3D:
        {
            D3D11_TEXTURE3D_DESC desc;
            desc.Width = static_cast<UINT>( width );
            desc.Height = static_cast<UINT>( height );
            desc.Depth = static_cast<UINT>( depth );
            desc.MipLevels = static_cast<UINT>( mipCount );
            desc.Format = format;
            desc.Usage = D3D11_USAGE_DEFAULT;
            desc.BindFlags = D3D11_BIND_SHADER_RESOURCE;
            desc.CPUAccessFlags = 0;
            desc.MiscFlags = 0;

            NiTexture::RendererData* result = new NiTexture::RendererData();

            ID3D11Texture3D* tex = nullptr;
            hr = d3dDevice->CreateTexture3D( &desc, initData, &tex );
            result->texture = tex;
            if ( SUCCEEDED( hr ) && tex != 0 )
            {
                D3D11_SHADER_RESOURCE_VIEW_DESC SRVDesc;
                std::memset( &SRVDesc, 0, sizeof( SRVDesc ) );
                SRVDesc.Format = format;
                SRVDesc.ViewDimension = D3D11_SRV_DIMENSION_TEXTURE3D;
                SRVDesc.Texture3D.MipLevels = desc.MipLevels;

                hr = d3dDevice->CreateShaderResourceView( tex, &SRVDesc, &result->resourceView );
                if ( FAILED( hr ) )
                {
                    result->texture->Release();
                    return hr;
                }

                *texture = result;
            }
        }
        break;
    }

    return hr;
}

// Makes a texture from a DDS header and the pixels behind it.
// NOTE: original takes no device context and so never lets the device make the mips, widens files with 24 bits a pixel to 32 bits
// in a block of its own, does not turn away unknown kinds of resources a second time, holds the list of mips as a single object,
// and tries again with smaller mips only after E_INVALIDARG.
HRESULT CreateTextureFromDDS(ID3D11Device* d3dDevice, const DDS_HEADER* header, const std::uint8_t* bitData, std::size_t bitSize, NiTexture::RendererData** texture, std::size_t maxsize, std::int32_t forceSRGB)
{
    HRESULT hr = S_OK;

    std::size_t width = header->width;
    std::size_t height = header->height;
    std::size_t depth = header->depth;

    std::uint32_t resDim = D3D11_RESOURCE_DIMENSION_UNKNOWN;
    std::size_t arraySize = 1;
    DXGI_FORMAT format = DXGI_FORMAT_UNKNOWN;
    bool isCubeMap = false;

    std::size_t mipCount = header->mipMapCount;
    if ( 0 == mipCount )
    {
        mipCount = 1;
    }

    std::uint8_t* expanded = nullptr;

    if ( (header->ddspf.flags & DDS_FOURCC) && (MAKEFOURCC( 'D', 'X', '1', '0' ) == header->ddspf.fourCC) )
    {
        const DDS_HEADER_DXT10* d3d10ext = reinterpret_cast<const DDS_HEADER_DXT10*>( header + 1 );

        arraySize = d3d10ext->arraySize;
        if ( arraySize == 0 )
        {
            return HRESULT_FROM_WIN32( ERROR_INVALID_DATA );
        }

        format = d3d10ext->dxgiFormat;
        if ( BitsPerPixel( format ) == 0 )
        {
            return HRESULT_FROM_WIN32( ERROR_NOT_SUPPORTED );
        }

        if ( forceSRGB )
        {
            format = MakeSRGB( format );
        }

        switch ( d3d10ext->resourceDimension )
        {
        case D3D11_RESOURCE_DIMENSION_TEXTURE1D:
            // such files have a height of 1
            if ( (header->flags & DDS_HEIGHT) && height != 1 )
            {
                return HRESULT_FROM_WIN32( ERROR_INVALID_DATA );
            }
            height = depth = 1;
            break;

        case D3D11_RESOURCE_DIMENSION_TEXTURE2D:
            if ( d3d10ext->miscFlag & D3D11_RESOURCE_MISC_TEXTURECUBE )
            {
                arraySize *= 6;
                isCubeMap = true;
            }
            depth = 1;
            break;

        case D3D11_RESOURCE_DIMENSION_TEXTURE3D:
            if ( !(header->flags & DDS_HEADER_FLAGS_VOLUME) )
            {
                return HRESULT_FROM_WIN32( ERROR_INVALID_DATA );
            }

            if ( arraySize > 1 )
            {
                return HRESULT_FROM_WIN32( ERROR_NOT_SUPPORTED );
            }
            break;

        default:
            return HRESULT_FROM_WIN32( ERROR_NOT_SUPPORTED );
        }

        resDim = d3d10ext->resourceDimension;
    }
    else
    {
        if ( (header->ddspf.flags & DDS_RGB) && header->ddspf.RGBBitCount == 24 )
        {
            // Direct3D 11 has no format with 24 bits a pixel, so every pixel gets a fourth byte
            format = DXGI_FORMAT_B8G8R8X8_UNORM;

            std::size_t w = width;
            std::size_t h = height;
            for ( std::size_t mip = 0; mip < mipCount; mip++ )
            {
                bitSize += w * h;

                w = w >> 1;
                h = h >> 1;
                if ( w == 0 )
                {
                    w = 1;
                }
                if ( h == 0 )
                {
                    h = 1;
                }
            }

            expanded = AllocatePixels( bitSize );

            const std::uint8_t* source = bitData;
            std::uint8_t* target = expanded;
            w = width;
            h = height;
            for ( std::size_t mip = 0; mip < mipCount; mip++ )
            {
                for ( std::uint32_t y = 0; y < h; y++ )
                {
                    for ( std::uint32_t x = 0; x < w; x++ )
                    {
                        target[0] = source[0];
                        target[1] = source[1];
                        target[2] = source[2];
                        source += 3;
                        target += 4;
                    }
                }

                w = w >> 1;
                h = h >> 1;
                if ( w == 0 )
                {
                    w = 1;
                }
                if ( h == 0 )
                {
                    h = 1;
                }
            }
        }
        else
        {
            format = GetDXGIFormat( header->ddspf );
        }

        if ( forceSRGB )
        {
            format = MakeSRGB( format );
        }

        if ( format == DXGI_FORMAT_UNKNOWN )
        {
            return HRESULT_FROM_WIN32( ERROR_NOT_SUPPORTED );
        }

        if ( header->flags & DDS_HEADER_FLAGS_VOLUME )
        {
            resDim = D3D11_RESOURCE_DIMENSION_TEXTURE3D;
        }
        else
        {
            if ( header->caps2 & DDS_CUBEMAP )
            {
                // all six faces have to be there
                if ( (header->caps2 & DDS_CUBEMAP_ALLFACES) != DDS_CUBEMAP_ALLFACES )
                {
                    return HRESULT_FROM_WIN32( ERROR_NOT_SUPPORTED );
                }

                arraySize = 6;
                isCubeMap = true;
            }

            depth = 1;
            resDim = D3D11_RESOURCE_DIMENSION_TEXTURE2D;
        }
    }

    // sizes that no device takes are turned away here
    if ( mipCount > D3D11_REQ_MIP_LEVELS )
    {
        return HRESULT_FROM_WIN32( ERROR_NOT_SUPPORTED );
    }

    switch ( resDim )
    {
    case D3D11_RESOURCE_DIMENSION_TEXTURE1D:
        if ( (arraySize > D3D11_REQ_TEXTURE1D_ARRAY_AXIS_DIMENSION) || (width > D3D11_REQ_TEXTURE1D_U_DIMENSION) )
        {
            return HRESULT_FROM_WIN32( ERROR_NOT_SUPPORTED );
        }
        break;

    case D3D11_RESOURCE_DIMENSION_TEXTURE2D:
        if ( isCubeMap )
        {
            // arraySize is six times the number of cubes
            if ( (arraySize > D3D11_REQ_TEXTURE2D_ARRAY_AXIS_DIMENSION) || (width > D3D11_REQ_TEXTURECUBE_DIMENSION) || (height > D3D11_REQ_TEXTURECUBE_DIMENSION) )
            {
                return HRESULT_FROM_WIN32( ERROR_NOT_SUPPORTED );
            }
        }
        else if ( (arraySize > D3D11_REQ_TEXTURE2D_ARRAY_AXIS_DIMENSION) || (width > D3D11_REQ_TEXTURE2D_U_OR_V_DIMENSION) || (height > D3D11_REQ_TEXTURE2D_U_OR_V_DIMENSION) )
        {
            return HRESULT_FROM_WIN32( ERROR_NOT_SUPPORTED );
        }
        break;

    case D3D11_RESOURCE_DIMENSION_TEXTURE3D:
        if ( (arraySize > 1) || (width > D3D11_REQ_TEXTURE3D_U_V_OR_W_DIMENSION) || (height > D3D11_REQ_TEXTURE3D_U_V_OR_W_DIMENSION) || (depth > D3D11_REQ_TEXTURE3D_U_V_OR_W_DIMENSION) )
        {
            return HRESULT_FROM_WIN32( ERROR_NOT_SUPPORTED );
        }
        break;
    }

    // NOTE: original releases this array of plain records with the scalar delete: its pointer names one element, where the text of 8fe9c87
    // names an array (D3D11_SUBRESOURCE_DATA[]).
    std::unique_ptr<D3D11_SUBRESOURCE_DATA> initData( new D3D11_SUBRESOURCE_DATA[mipCount * arraySize] );
    if ( !initData )
    {
        return E_OUTOFMEMORY;
    }

    std::size_t skipMip = 0;
    std::size_t twidth = 0;
    std::size_t theight = 0;
    std::size_t tdepth = 0;

    if ( expanded )
    {
        bitData = expanded;
    }

    hr = FillInitData( width, height, depth, mipCount, arraySize, format, maxsize, bitSize, bitData, twidth, theight, tdepth, skipMip, initData.get() );

    if ( SUCCEEDED( hr ) )
    {
        hr = CreateD3DResources( d3dDevice, resDim, twidth, theight, tdepth, mipCount - skipMip, arraySize, format, isCubeMap, initData.get(), texture );

        if ( hr == E_INVALIDARG && !maxsize && (mipCount > 1) )
        {
            // once more, with the largest size that the device's feature level takes
            switch ( d3dDevice->GetFeatureLevel() )
            {
            case D3D_FEATURE_LEVEL_9_1:
            case D3D_FEATURE_LEVEL_9_2:
                if ( isCubeMap )
                {
                    maxsize = 512;
                }
                else
                {
                    maxsize = (resDim == D3D11_RESOURCE_DIMENSION_TEXTURE3D) ? 256 : 2048;
                }
                break;

            case D3D_FEATURE_LEVEL_9_3:
                maxsize = (resDim == D3D11_RESOURCE_DIMENSION_TEXTURE3D) ? 256 : 4096;
                break;

            default:
                maxsize = (resDim == D3D11_RESOURCE_DIMENSION_TEXTURE3D) ? 2048 : 8192;
                break;
            }

            hr = FillInitData( width, height, depth, mipCount, arraySize, format, maxsize, bitSize, bitData, twidth, theight, tdepth, skipMip, initData.get() );
            if ( SUCCEEDED( hr ) )
            {
                hr = CreateD3DResources( d3dDevice, resDim, twidth, theight, tdepth, mipCount - skipMip, arraySize, format, isCubeMap, initData.get(), texture );
            }
        }
    }

    if ( expanded )
    {
        FreePixels( expanded );
    }

    return hr;
}

// Reads a whole DDS file from a stream into an aligned block, checks its headers and tells where they and the pixels lie.
// NOTE: original reads through the game's file stream in place of a file handle and leaves the block to the caller, also after a failure.
inline HRESULT LoadTextureDataFromStream(NiBinaryStream* stream, std::uint8_t*& ddsData, const DDS_HEADER** header, const std::uint8_t** bitData, std::uint32_t* bitSize)
{
    NiBinaryStream::BufferInfo info;
    stream->get_info( info );
    const std::uint32_t fileSize = info.totalSize;

    // a file has to hold at least the magic number and the header
    if ( fileSize < ( sizeof( DDS_HEADER ) + sizeof( std::uint32_t ) ) )
    {
        return E_FAIL;
    }

    ddsData = static_cast<std::uint8_t*>( AllocateAligned( fileSize, 0x10 ) );
    if ( !ddsData )
    {
        return E_OUTOFMEMORY;
    }

    std::uint32_t componentSize = 1;
    const std::uint32_t bytesRead = stream->binary_read( ddsData, fileSize, &componentSize, 1 );
    if ( bytesRead < fileSize )
    {
        return E_FAIL;
    }

    const std::uint32_t dwMagicNumber = *reinterpret_cast<const std::uint32_t*>( ddsData );
    if ( dwMagicNumber != DDS_MAGIC )
    {
        return E_FAIL;
    }

    const DDS_HEADER* hdr = reinterpret_cast<const DDS_HEADER*>( ddsData + sizeof( std::uint32_t ) );
    if ( hdr->size != sizeof( DDS_HEADER ) || hdr->ddspf.size != sizeof( DDS_PIXELFORMAT ) )
    {
        return E_FAIL;
    }

    bool bDXT10Header = false;
    if ( (hdr->ddspf.flags & DDS_FOURCC) && (MAKEFOURCC( 'D', 'X', '1', '0' ) == hdr->ddspf.fourCC) )
    {
        // such a file has to hold the second header too
        if ( fileSize < ( sizeof( DDS_HEADER ) + sizeof( std::uint32_t ) + sizeof( DDS_HEADER_DXT10 ) ) )
        {
            return E_FAIL;
        }

        bDXT10Header = true;
    }

    *header = hdr;
    const std::int32_t offset = static_cast<std::int32_t>( sizeof( std::uint32_t ) + sizeof( DDS_HEADER ) + (bDXT10Header ? sizeof( DDS_HEADER_DXT10 ) : 0) );
    *bitData = ddsData + offset;
    *bitSize = fileSize - offset;

    return S_OK;
}

// Reads a DDS file from a stream, hands out a copy of its header and makes a texture from its pixels.
// NOTE: original reads from a stream, copies the header out and gives the file's block back itself; the text of 8fe9c87 leaves the block to a holder.
HRESULT CreateDDSTextureFromStream(ID3D11Device* d3dDevice, NiBinaryStream* stream, NiTexture::RendererData** texture, DDS_HEADER* headerOut, std::uint32_t maxsize, std::int32_t forceSRGB)
{
    // NOTE: original refuses only when the stream and the result pointer are both missing.
    if ( !d3dDevice || (!stream && !texture) )
    {
        return E_INVALIDARG;
    }

    *texture = nullptr;

    const DDS_HEADER* header = nullptr;
    const std::uint8_t* bitData = nullptr;
    std::uint32_t bitSize = 0;
    std::uint8_t* ddsData = nullptr;

    HRESULT hr = LoadTextureDataFromStream( stream, ddsData, &header, &bitData, &bitSize );
    if ( FAILED( hr ) )
    {
        FreeFile( ddsData );
        return hr;
    }

    *headerOut = *header;
    hr = CreateTextureFromDDS( d3dDevice, header, bitData, bitSize, texture, maxsize, forceSRGB );

    FreeFile( ddsData );
    return hr;
}
