// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, also through TexMetadata.h, labelled there; names from the included ComPtr.h, ID3D11Device.h and bscore/MemoryManager.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: declarations adapted from DirectXTex/DirectXTexWIC.cpp, DirectXTexP.h and WICTextureLoader/WICTextureLoader.cpp; the imaging interfaces are the parts of the platform's public ones that the library's writers need, written out by hand.
// Labels: v2
// DirectX, _EncodeImage, image, flags, frame, props, _GetWICDither, _WICBitsPerPixel, targetGuid: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// _GetWIC: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); main has this function as Unk1020aa0::Function1020aa0, a placeholder whose header brings in <Windows.h>, which does not go with the declarations here
// IUnknown, QueryInterface, AddRef, Release, IStream, IWICPalette, WICRect: GUESS(low) STANDIN; spelled as the platform headers spell them
// VARIANT, vt, wReserved1, wReserved2, wReserved3, boolVal, pvRecord, PROPBAG2, dwType, cfType, dwHint, pstrName, clsid, IPropertyBag2, Read, Write, cProperties, pPropBag, pvarValue: GUESS(low) STANDIN; spelled as the platform headers spell them
// WICBitmapDitherType, WICBitmapDitherTypeNone, WICBitmapDitherTypeOrdered4x4, WICBitmapDitherTypeErrorDiffusion, WICBitmapPaletteType, WICBitmapPaletteTypeCustom: GUESS(low) STANDIN; spelled as the platform headers spell them
// IWICBitmapSource, GetSize, GetPixelFormat, GetResolution, CopyPalette, CopyPixels, prc, cbStride, cbBufferSize, pbBuffer, IWICBitmap, IWICFormatConverter, Initialize, pISource, dstFormat, dither, pIPalette, alphaThresholdPercent, paletteTranslate: GUESS(low) STANDIN; spelled as the platform headers spell them
// IWICBitmapFrameEncode, pIEncoderOptions, SetSize, uiWidth, uiHeight, SetResolution, dpiX, dpiY, SetPixelFormat, pPixelFormat, SetColorContexts, SetPalette, SetThumbnail, WritePixels, lineCount, pbPixels, WriteSource, Commit: GUESS(low) STANDIN; spelled as the platform headers spell them
// IWICBitmapEncoder, pIStream, cacheOption, GetContainerFormat, GetEncoderInfo, SetPreview, CreateNewFrame, ppIFrameEncode, ppIEncoderOptions: GUESS(low) STANDIN; spelled as the platform headers spell them
// IWICImagingFactory, CreateDecoderFromFilename, CreateDecoderFromStream, CreateDecoderFromFileHandle, CreateComponentInfo, CreateDecoder, CreateEncoder, guidContainerFormat, pguidVendor, ppIEncoder, CreatePalette, CreateFormatConverter, ppIFormatConverter, CreateBitmapScaler, CreateBitmapClipper: GUESS(low) STANDIN; spelled as the platform headers spell them
// CreateBitmapFlipRotator, CreateStream, CreateColorContext, CreateColorTransformer, CreateBitmap, CreateBitmapFromSource, CreateBitmapFromSourceRect, CreateBitmapFromMemory, pixelFormat, ppIBitmap: GUESS(low) STANDIN; spelled as the platform headers spell them
// Image, _DXGIToWIC, TEX_FILTER_DITHER, TEX_FILTER_DITHER_DIFFUSION: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); from unmapped/support/TexMetadata.h, labelled there
// GUID, WICPixelFormatGUID: GUESS(low) STANDIN; from unmapped/support/TexMetadata.h, labelled there
// HRESULT, UINT: GUESS(low) STANDIN; from unmapped/support/ID3D11Device.h, labelled there
// ComPtr, Get, GetAddressOf: from unmapped/support/ComPtr.h, labelled there
// ERROR_NOT_SUPPORTED, E_FAIL, E_INVALIDARG, E_NOINTERFACE, E_OUTOFMEMORY, E_POINTER, FAILED, HRESULT_FROM_WIN32, S_OK: from unmapped/support/ID3D11Device.h, labelled there
// format, height, pixels, width: from unmapped/support/TexMetadata.h, labelled there
#pragma once

#include "ComPtr.h"
#include "ID3D11Device.h"
#include "TexMetadata.h"

#include <cstddef>
#include <cstdint>

namespace DirectX
{
struct IStream;
struct IWICPalette;
struct WICRect;

// The base of every component interface. Here and below, a function declared without parameters
// keeps the place of the platform's function of that name, whether or not it is called.
struct IUnknown
{
    virtual void QueryInterface() = 0;
    virtual void AddRef() = 0;
    virtual std::uint32_t Release() = 0;  // 02
};

// A value of one of several types; only the part that holds a truth value is written out.
struct VARIANT
{
    std::uint16_t vt;          // 00
    std::uint16_t wReserved1;  // 02
    std::uint16_t wReserved2;  // 04
    std::uint16_t wReserved3;  // 06
    union
    {
        std::int16_t boolVal;
        void*        pvRecord[2];
    };  // 08
};
static_assert(sizeof(VARIANT) == 0x18, "VARIANT size");

// Names one property of a property bag.
struct PROPBAG2
{
    std::uint32_t dwType;    // 00
    std::uint16_t vt;        // 04
    std::uint16_t cfType;    // 06
    std::uint32_t dwHint;    // 08
    wchar_t*      pstrName;  // 10
    GUID          clsid;     // 18
};
static_assert(sizeof(PROPBAG2) == 0x28, "PROPBAG2 size");

// The options of an encoder.
struct IPropertyBag2 : public IUnknown
{
    virtual void Read() = 0;
    virtual HRESULT Write(std::uint32_t cProperties, PROPBAG2* pPropBag, VARIANT* pvarValue) = 0;  // 04
};

// How a converter spreads the colours that the new format does not have.
enum WICBitmapDitherType
{
    WICBitmapDitherTypeNone           = 0,
    WICBitmapDitherTypeOrdered4x4     = 1,
    WICBitmapDitherTypeErrorDiffusion = 8,
};

// Which palette a converter uses.
enum WICBitmapPaletteType
{
    WICBitmapPaletteTypeCustom = 0,
};

// Something that pixels can be read from.
struct IWICBitmapSource : public IUnknown
{
    virtual void GetSize() = 0;
    virtual void GetPixelFormat() = 0;
    virtual void GetResolution() = 0;
    virtual void CopyPalette() = 0;
    virtual HRESULT CopyPixels(const WICRect* prc, UINT cbStride, UINT cbBufferSize, std::uint8_t* pbBuffer) = 0;  // 07
};

// A picture in memory.
struct IWICBitmap : public IWICBitmapSource
{
};

// Turns the pixels of a source into another format.
struct IWICFormatConverter : public IWICBitmapSource
{
    virtual HRESULT Initialize(IWICBitmapSource* pISource, const WICPixelFormatGUID& dstFormat, WICBitmapDitherType dither, IWICPalette* pIPalette, double alphaThresholdPercent, WICBitmapPaletteType paletteTranslate) = 0;  // 08
};

// One picture of a file that is being written.
struct IWICBitmapFrameEncode : public IUnknown
{
    virtual HRESULT Initialize(IPropertyBag2* pIEncoderOptions) = 0;  // 03
    virtual HRESULT SetSize(UINT uiWidth, UINT uiHeight) = 0;  // 04
    virtual HRESULT SetResolution(double dpiX, double dpiY) = 0;  // 05
    virtual HRESULT SetPixelFormat(WICPixelFormatGUID* pPixelFormat) = 0;  // 06
    virtual void SetColorContexts() = 0;
    virtual void SetPalette() = 0;
    virtual void SetThumbnail() = 0;
    virtual HRESULT WritePixels(UINT lineCount, UINT cbStride, UINT cbBufferSize, std::uint8_t* pbPixels) = 0;  // 0A
    virtual void WriteSource() = 0;
    virtual HRESULT Commit() = 0;  // 0C
};

// A picture file that is being written.
struct IWICBitmapEncoder : public IUnknown
{
    virtual HRESULT Initialize(IStream* pIStream, std::int32_t cacheOption) = 0;  // 03
    virtual void GetContainerFormat() = 0;
    virtual void GetEncoderInfo() = 0;
    virtual void SetColorContexts() = 0;
    virtual void SetPalette() = 0;
    virtual void SetThumbnail() = 0;
    virtual void SetPreview() = 0;
    virtual HRESULT CreateNewFrame(IWICBitmapFrameEncode** ppIFrameEncode, IPropertyBag2** ppIEncoderOptions) = 0;  // 0A
    virtual HRESULT Commit() = 0;  // 0B
};

// Makes the other objects of the imaging component.
struct IWICImagingFactory : public IUnknown
{
    virtual void CreateDecoderFromFilename() = 0;
    virtual void CreateDecoderFromStream() = 0;
    virtual void CreateDecoderFromFileHandle() = 0;
    virtual void CreateComponentInfo() = 0;
    virtual void CreateDecoder() = 0;
    virtual HRESULT CreateEncoder(const GUID& guidContainerFormat, const GUID* pguidVendor, IWICBitmapEncoder** ppIEncoder) = 0;  // 08
    virtual void CreatePalette() = 0;
    virtual HRESULT CreateFormatConverter(IWICFormatConverter** ppIFormatConverter) = 0;  // 0A
    virtual void CreateBitmapScaler() = 0;
    virtual void CreateBitmapClipper() = 0;
    virtual void CreateBitmapFlipRotator() = 0;
    virtual void CreateStream() = 0;
    virtual void CreateColorContext() = 0;
    virtual void CreateColorTransformer() = 0;
    virtual void CreateBitmap() = 0;
    virtual void CreateBitmapFromSource() = 0;
    virtual void CreateBitmapFromSourceRect() = 0;
    virtual HRESULT CreateBitmapFromMemory(UINT uiWidth, UINT uiHeight, const WICPixelFormatGUID& pixelFormat, UINT cbStride, UINT cbBufferSize, std::uint8_t* pbBuffer, IWICBitmap** ppIBitmap) = 0;  // 14
};

// Returns the one factory of the library, or null when it cannot be made.
IWICImagingFactory* _GetWIC();  // external: 0x1020aa0
// Returns the number of bits of one pixel of an imaging format, or 0 when the format is not known.
std::size_t _WICBitsPerPixel(const GUID& targetGuid);  // external: 0x1020970

// Picks the dithering that the flags ask for.
inline WICBitmapDitherType _GetWICDither(std::uint32_t flags)
{
    switch( flags & 0xF0000 )
    {
    case TEX_FILTER_DITHER:
        return WICBitmapDitherTypeOrdered4x4;

    case TEX_FILTER_DITHER_DIFFUSION:
        return WICBitmapDitherTypeErrorDiffusion;

    default:
        return WICBitmapDitherTypeNone;
    }
}

HRESULT _EncodeImage(const Image& image, std::uint32_t flags, IWICBitmapFrameEncode* frame, IPropertyBag2* props);  // compared: 0x1027690
}  // namespace DirectX
