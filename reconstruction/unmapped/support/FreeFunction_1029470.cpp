// Source exposure: mixed (community library source: DirectXTex, MIT, also through TexMetadata.h, labelled there; its 2012 version 6157187 (Ms-PL) read to see how the game's copy differs; the pinned image listing; similar bodies of the F4 sibling are only cited, and the sibling was not opened).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexMisc.cpp; debug checks are left out.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: _ComputeMSE, DirectXTex/DirectXTexMisc.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d40000_7_o2.cpp:183 resembles _ComputeMSE (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x1029470 DirectX::_ComputeMSE
// CI hash: 0x1029470 ?_ComputeMSE@DirectX@@YAHAEBUImage@1@0AEAMPEAM@Z
#include "FreeFunction_1029470.h"

#include "TexMetadata.h"

namespace DirectX
{
// Computes the mean squared error of two uncompressed pictures of one size: the sum in mse and, when asked, each channel in mseV.
HRESULT _ComputeMSE( const Image& image1, const Image& image2, float& mse, float* mseV )
{
    if ( !image1.pixels || !image2.pixels )
        return E_POINTER;

    const std::size_t width = image1.width;

    ScopedAlignedArrayXMVECTOR scanline( reinterpret_cast<XMVECTOR*>( _aligned_malloc( (sizeof(XMVECTOR)*width)*2, 16 ) ) );
    if ( !scanline )
        return E_OUTOFMEMORY;

    const std::uint8_t *pSrc1 = image1.pixels;
    const std::size_t rowPitch1 = image1.rowPitch;

    const std::uint8_t *pSrc2 = image2.pixels;
    const std::size_t rowPitch2 = image2.rowPitch;

    XMVECTOR acc = XMVectorZero();

    for( std::size_t h = 0; h < image1.height; ++h )
    {
        XMVECTOR* ptr1 = scanline.get();
        if ( !_LoadScanline( ptr1, width, pSrc1, rowPitch1, image1.format ) )
            return E_FAIL;

        XMVECTOR* ptr2 = scanline.get() + width;
        if ( !_LoadScanline( ptr2, width, pSrc2, rowPitch2, image2.format ) )
            return E_FAIL;

        for( std::size_t i = 0; i < width; ++i )
        {
            XMVECTOR v1 = *ptr1;
            XMVECTOR v2 = *ptr2;

            // sum[ (I1 - I2)^2 ]
            XMVECTOR v = XMVectorSubtract( v1, v2 );
            acc = XMVectorMultiplyAdd( v, v, acc );

            ++ptr1;
            ++ptr2;
        }

        pSrc1 += rowPitch1;
        pSrc2 += rowPitch2;
    }

    // MSE = sum[ (I1 - I2)^2 ] / w*h
    XMVECTOR d = XMVectorReplicate( float(image1.width * image1.height) );
    XMVECTOR v = XMVectorDivide( acc, d );
    if ( mseV )
    {
        XMStoreFloat4( reinterpret_cast<XMFLOAT4*>( mseV ), v );
        mse = mseV[0] + mseV[1] + mseV[2] + mseV[3];
    }
    else
    {
        XMFLOAT4 _mseV;
        XMStoreFloat4( &_mseV, v );
        mse = _mseV.x + _mseV.y + _mseV.z + _mseV.w;
    }

    return S_OK;
}
}  // namespace DirectX
