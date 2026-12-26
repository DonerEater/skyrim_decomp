// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexWIC.cpp, as also copied in the sibling decompilation.
// _DecodeMultiframe: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// AddRef, CanConvert, Clone, Commit, CopyPalette, CopyPixels, CopyTo, CreateBitmap, CreateBitmapClipper, CreateBitmapFlipRotator, CreateBitmapFromMemory, CreateBitmapFromSource: GUESS(low) STANDIN; spelled as the platform headers spell them
// CreateBitmapFromSourceRect, CreateBitmapScaler, CreateColorContext, CreateColorTransformer, CreateComponentInfo, CreateDecoder, CreateDecoderFromFileHandle, CreateDecoderFromFilename, CreateDecoderFromStream, CreateEncoder, CreateFormatConverter, CreateNewFrame: GUESS(low) STANDIN; spelled as the platform headers spell them
// CreatePalette, CreateStream, DoesSupportAnimation, DoesSupportChromakey, DoesSupportLossless, DoesSupportMultiframe, GetAuthor, GetBitsPerPixel, GetCLSID, GetChannelCount, GetChannelMask, GetColorContext: GUESS(low) STANDIN; spelled as the platform headers spell them
// GetColorContexts, GetColorManagementVersion, GetComponentType, GetContainerFormat, GetDataPointer, GetDecoderInfo, GetDeviceManufacturer, GetDeviceModels, GetEncoderInfo, GetFileExtensions, GetFormatGUID, GetFrame: GUESS(low) STANDIN; spelled as the platform headers spell them
// GetFrameCount, GetFriendlyName, GetMetadataQueryReader, GetMimeTypes, GetPixelFormat, GetPixelFormats, GetPreview, GetResolution, GetSigningStatus, GetSize, GetSpecVersion, GetStride: GUESS(low) STANDIN; spelled as the platform headers spell them
// GetThumbnail, GetVendorGUID, GetVersion, HighPart, IPropertyBag2, IStream, IUnknown_1026f80, IWICBitmap_1026f80, IWICBitmapDecoder_1026f80, IWICBitmapEncoder_1026f80, IWICBitmapEncoderInfo, IWICBitmapFrameDecode: GUESS(low) STANDIN; spelled as the platform headers spell them
// IWICBitmapFrameEncode_1026f80, IWICBitmapLock, IWICBitmapScaler, IWICBitmapSource_1026f80, IWICComponentInfo, IWICFormatConverter_1026f80, IWICImagingFactory_1026f80, IWICPalette, IWICPixelFormatInfo, IWICPixelFormatInfo2, IWICStream_1026f80, Initialize: GUESS(low) STANDIN; spelled as the platform headers spell them
// InitializeFromFilename, InitializeFromIStream, InitializeFromMemory, LARGE_INTEGER, Lock, LockRegion, LowPart, QuadPart, QueryCapability, QueryInterface, Read, Release: GUESS(low) STANDIN; spelled as the platform headers spell them
// Revert, STATSTG, Seek, SetColorContexts, SetPalette, SetPreview, SetSize, SetThumbnail, Stat, SupportsTransparency, ULARGE_INTEGER, UnlockRegion: GUESS(low) STANDIN; spelled as the platform headers spell them
// WICBitmapDitherType, WICBitmapDitherTypeErrorDiffusion, WICBitmapDitherTypeNone, WICBitmapDitherTypeOrdered4x4, WICBitmapInterpolationMode, WICBitmapInterpolationModeCubic, WICBitmapInterpolationModeFant, WICBitmapInterpolationModeLinear, WICBitmapInterpolationModeNearestNeighbor, WICBitmapPaletteType, WICBitmapPaletteTypeCustom, WICRect: GUESS(low) STANDIN; spelled as the platform headers spell them
// Write, alphaThresholdPercent, atime, cacheOption, cb, cbBufferSize, cbSize, cbStride, clsid, clsidComponent, ctime, dither: GUESS(low) STANDIN; spelled as the platform headers spell them
// dlibMove, dstFormat, dstPixelFormat, dwDesiredAccess, dwOrigin, flags, format, grfLocksSupported, grfMode, grfStatFlag, grfStateBits, guid: GUESS(low) STANDIN; spelled as the platform headers spell them
// guidContainerFormat, index, metadataOptions, mode, mtime, option, pCount, pIBitmapSource, pIPalette, pISource, pIStream, pPixelFormat: GUESS(low) STANDIN; spelled as the platform headers spell them
// pType, paletteTranslate, pbBuffer, pcbBufferSize, pcbRead, pcbStride, pfCanConvert, pfSupportMultiframe, pfSupportsTransparency, pguidVendor, pixelFormat, plibNewPosition: GUESS(low) STANDIN; spelled as the platform headers spell them
// ppIBitmap, ppIBitmapFrame, ppIBitmapScaler, ppIDecoder, ppIEncoder, ppIEncoderInfo, ppIEncoderOptions, ppIFormatConverter, ppIFrameEncode, ppIInfo, ppILock, ppIWICStream: GUESS(low) STANDIN; spelled as the platform headers spell them
// ppbData, ppvObject, prc, prcLock, pstatstg, puiBitsPerPixel, puiHeight, puiWidth, pv, pwcsName, reserved, riid: GUESS(low) STANDIN; spelled as the platform headers spell them
// srcPixelFormat, type, uiHeight, uiWidth, wzFileName: GUESS(low) STANDIN; spelled as the platform headers spell them
// _GetWIC, _DXGIToWIC: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); declared for the call
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_2_o2.cpp holds the same library text as _GetWICDither and _GetWICInterp
// GUID_WICPixelFormat128bppRGBAFloat, E_UNEXPECTED: GUESS(low) STANDIN; spelled as the platform headers spell it
// _GetWICDither, _GetWICInterp: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); declared for the call
#pragma once

#include "ComPtr.h"
#include "ID3D11Device.h"
#include "TexMetadata.h"

namespace DirectX
{
// Partial views of the imaging component's interfaces: the functions in their order; those that nothing here calls are declared without parameters.
struct IWICPalette;
struct WICRect;
struct IPropertyBag2;

// The root of every interface.
struct IUnknown_1026f80
{
    virtual HRESULT QueryInterface(const GUID& riid, void** ppvObject) = 0;
    virtual std::uint32_t AddRef() = 0;
    virtual std::uint32_t Release() = 0;
};

// A position or a distance in a stream.
union LARGE_INTEGER
{
    struct
    {
        std::uint32_t LowPart;
        std::int32_t  HighPart;
    };
    std::int64_t QuadPart;
};

// A size in bytes.
union ULARGE_INTEGER
{
    struct
    {
        std::uint32_t LowPart;
        std::uint32_t HighPart;
    };
    std::uint64_t QuadPart;
};

// What a stream says about itself.
struct STATSTG
{
    wchar_t*       pwcsName;           // 00
    std::uint32_t  type;               // 08
    ULARGE_INTEGER cbSize;             // 10
    std::uint64_t  mtime;              // 18
    std::uint64_t  ctime;              // 20
    std::uint64_t  atime;              // 28
    std::uint32_t  grfMode;            // 30
    std::uint32_t  grfLocksSupported;  // 34
    GUID           clsid;              // 38
    std::uint32_t  grfStateBits;       // 48
    std::uint32_t  reserved;           // 4C
};
static_assert(sizeof(STATSTG) == 0x50, "STATSTG size");

// A row of bytes with a position.
struct IStream : public IUnknown_1026f80
{
    virtual HRESULT Read(void* pv, std::uint32_t cb, std::uint32_t* pcbRead) = 0;
    virtual void Write() = 0;
    virtual HRESULT Seek(LARGE_INTEGER dlibMove, std::uint32_t dwOrigin, ULARGE_INTEGER* plibNewPosition) = 0;
    virtual void SetSize() = 0;
    virtual void CopyTo() = 0;
    virtual void Commit() = 0;
    virtual void Revert() = 0;
    virtual void LockRegion() = 0;
    virtual void UnlockRegion() = 0;
    virtual HRESULT Stat(STATSTG* pstatstg, std::uint32_t grfStatFlag) = 0;
    virtual void Clone() = 0;
};

// The component's own stream.
struct IWICStream_1026f80 : public IStream
{
    virtual void InitializeFromIStream() = 0;
    virtual HRESULT InitializeFromFilename(LPCWSTR wzFileName, std::uint32_t dwDesiredAccess) = 0;
    virtual HRESULT InitializeFromMemory(std::uint8_t* pbBuffer, std::uint32_t cbBufferSize) = 0;
};

// How a conversion spreads the rounding error.
enum WICBitmapDitherType
{
    WICBitmapDitherTypeNone           = 0,
    WICBitmapDitherTypeOrdered4x4     = 1,
    WICBitmapDitherTypeErrorDiffusion = 8,
};

// How a scaler computes the new pixels.
enum WICBitmapInterpolationMode
{
    WICBitmapInterpolationModeNearestNeighbor = 0,
    WICBitmapInterpolationModeLinear          = 1,
    WICBitmapInterpolationModeCubic           = 2,
    WICBitmapInterpolationModeFant            = 3,
};

// Which palette a conversion uses.
enum WICBitmapPaletteType
{
    WICBitmapPaletteTypeCustom = 0,
};

// Something that gives pixels.
struct IWICBitmapSource_1026f80 : public IUnknown_1026f80
{
    virtual HRESULT GetSize(UINT* puiWidth, UINT* puiHeight) = 0;
    virtual HRESULT GetPixelFormat(WICPixelFormatGUID* pPixelFormat) = 0;
    virtual void GetResolution() = 0;
    virtual void CopyPalette() = 0;
    virtual HRESULT CopyPixels(const WICRect* prc, UINT cbStride, UINT cbBufferSize, std::uint8_t* pbBuffer) = 0;
};

// One picture of a file.
struct IWICBitmapFrameDecode : public IWICBitmapSource_1026f80
{
};

// The pixels of a bitmap while they are locked.
struct IWICBitmapLock : public IUnknown_1026f80
{
    virtual void GetSize() = 0;
    virtual HRESULT GetStride(UINT* pcbStride) = 0;
    virtual HRESULT GetDataPointer(UINT* pcbBufferSize, std::uint8_t** ppbData) = 0;
};

// A bitmap in memory.
struct IWICBitmap_1026f80 : public IWICBitmapSource_1026f80
{
    virtual HRESULT Lock(const WICRect* prcLock, std::uint32_t flags, IWICBitmapLock** ppILock) = 0;
};

// Changes the size of a picture.
struct IWICBitmapScaler : public IWICBitmapSource_1026f80
{
    virtual HRESULT Initialize(IWICBitmapSource_1026f80* pISource, UINT uiWidth, UINT uiHeight, WICBitmapInterpolationMode mode) = 0;
};

// Changes the pixel format of a picture.
struct IWICFormatConverter_1026f80 : public IWICBitmapSource_1026f80
{
    virtual HRESULT Initialize(IWICBitmapSource_1026f80* pISource, const WICPixelFormatGUID& dstFormat, WICBitmapDitherType dither, IWICPalette* pIPalette, double alphaThresholdPercent, WICBitmapPaletteType paletteTranslate) = 0;
    virtual HRESULT CanConvert(const WICPixelFormatGUID& srcPixelFormat, const WICPixelFormatGUID& dstPixelFormat, std::int32_t* pfCanConvert) = 0;
};

// Reads the pictures of a file.
struct IWICBitmapDecoder_1026f80 : public IUnknown_1026f80
{
    virtual void QueryCapability() = 0;
    virtual void Initialize() = 0;
    virtual void GetContainerFormat() = 0;
    virtual void GetDecoderInfo() = 0;
    virtual void CopyPalette() = 0;
    virtual void GetMetadataQueryReader() = 0;
    virtual void GetPreview() = 0;
    virtual void GetColorContexts() = 0;
    virtual void GetThumbnail() = 0;
    virtual HRESULT GetFrameCount(UINT* pCount) = 0;
    virtual HRESULT GetFrame(UINT index, IWICBitmapFrameDecode** ppIBitmapFrame) = 0;
};

// Describes a part of the component.
struct IWICComponentInfo : public IUnknown_1026f80
{
    virtual HRESULT GetComponentType(std::int32_t* pType) = 0;
    virtual void GetCLSID() = 0;
    virtual void GetSigningStatus() = 0;
    virtual void GetAuthor() = 0;
    virtual void GetVendorGUID() = 0;
    virtual void GetVersion() = 0;
    virtual void GetSpecVersion() = 0;
    virtual void GetFriendlyName() = 0;
};

// Describes a pixel format.
struct IWICPixelFormatInfo : public IWICComponentInfo
{
    virtual void GetFormatGUID() = 0;
    virtual void GetColorContext() = 0;
    virtual HRESULT GetBitsPerPixel(UINT* puiBitsPerPixel) = 0;
    virtual void GetChannelCount() = 0;
    virtual void GetChannelMask() = 0;
};

// Describes a pixel format; the later version.
struct IWICPixelFormatInfo2 : public IWICPixelFormatInfo
{
    virtual HRESULT SupportsTransparency(std::int32_t* pfSupportsTransparency) = 0;
};

// Describes an encoder.
struct IWICBitmapEncoderInfo : public IWICComponentInfo
{
    virtual void GetContainerFormat() = 0;
    virtual void GetPixelFormats() = 0;
    virtual void GetColorManagementVersion() = 0;
    virtual void GetDeviceManufacturer() = 0;
    virtual void GetDeviceModels() = 0;
    virtual void GetMimeTypes() = 0;
    virtual void GetFileExtensions() = 0;
    virtual void DoesSupportAnimation() = 0;
    virtual void DoesSupportChromakey() = 0;
    virtual void DoesSupportLossless() = 0;
    virtual HRESULT DoesSupportMultiframe(std::int32_t* pfSupportMultiframe) = 0;
};

// One picture that is being written.
struct IWICBitmapFrameEncode_1026f80 : public IUnknown_1026f80
{
};

// Writes the pictures of a file.
struct IWICBitmapEncoder_1026f80 : public IUnknown_1026f80
{
    virtual HRESULT Initialize(IStream* pIStream, std::int32_t cacheOption) = 0;
    virtual void GetContainerFormat() = 0;
    virtual HRESULT GetEncoderInfo(IWICBitmapEncoderInfo** ppIEncoderInfo) = 0;
    virtual void SetColorContexts() = 0;
    virtual void SetPalette() = 0;
    virtual void SetThumbnail() = 0;
    virtual void SetPreview() = 0;
    virtual HRESULT CreateNewFrame(IWICBitmapFrameEncode_1026f80** ppIFrameEncode, IPropertyBag2** ppIEncoderOptions) = 0;
    virtual HRESULT Commit() = 0;
};

// Makes the objects of the component.
struct IWICImagingFactory_1026f80 : public IUnknown_1026f80
{
    virtual void CreateDecoderFromFilename() = 0;
    virtual HRESULT CreateDecoderFromStream(IStream* pIStream, const GUID* pguidVendor, std::int32_t metadataOptions, IWICBitmapDecoder_1026f80** ppIDecoder) = 0;
    virtual void CreateDecoderFromFileHandle() = 0;
    virtual HRESULT CreateComponentInfo(const GUID& clsidComponent, IWICComponentInfo** ppIInfo) = 0;
    virtual void CreateDecoder() = 0;
    virtual HRESULT CreateEncoder(const GUID& guidContainerFormat, const GUID* pguidVendor, IWICBitmapEncoder_1026f80** ppIEncoder) = 0;
    virtual void CreatePalette() = 0;
    virtual HRESULT CreateFormatConverter(IWICFormatConverter_1026f80** ppIFormatConverter) = 0;
    virtual HRESULT CreateBitmapScaler(IWICBitmapScaler** ppIBitmapScaler) = 0;
    virtual void CreateBitmapClipper() = 0;
    virtual void CreateBitmapFlipRotator() = 0;
    virtual HRESULT CreateStream(IWICStream_1026f80** ppIWICStream) = 0;
    virtual void CreateColorContext() = 0;
    virtual void CreateColorTransformer() = 0;
    virtual void CreateBitmap() = 0;
    virtual HRESULT CreateBitmapFromSource(IWICBitmapSource_1026f80* pIBitmapSource, std::int32_t option, IWICBitmap_1026f80** ppIBitmap) = 0;
    virtual void CreateBitmapFromSourceRect() = 0;
    virtual HRESULT CreateBitmapFromMemory(UINT uiWidth, UINT uiHeight, const WICPixelFormatGUID& pixelFormat, UINT cbStride, UINT cbBufferSize, std::uint8_t* pbBuffer, IWICBitmap_1026f80** ppIBitmap) = 0;
};

IWICImagingFactory_1026f80* _GetWIC();  // external: 0x1020aa0
bool _DXGIToWIC(DXGI_FORMAT format, GUID& guid);  // external: 0x10208c0

constexpr HRESULT E_UNEXPECTED = static_cast<HRESULT>(0x8000FFFFu);

extern const GUID GUID_WICPixelFormat128bppRGBAFloat;  // external: 0x1a75928

// Turns the library's flags into the component's way of spreading the rounding error.
inline WICBitmapDitherType _GetWICDither(std::uint32_t flags)
{
    switch (flags & 0xF0000)
    {
    case TEX_FILTER_DITHER:
        return WICBitmapDitherTypeOrdered4x4;

    case TEX_FILTER_DITHER_DIFFUSION:
        return WICBitmapDitherTypeErrorDiffusion;

    default:
        return WICBitmapDitherTypeNone;
    }
}

// Turns the library's filter flags into the component's way of scaling.
inline WICBitmapInterpolationMode _GetWICInterp(std::uint32_t flags)
{
    switch (flags & 0xF00000)
    {
    case TEX_FILTER_POINT:
        return WICBitmapInterpolationModeNearestNeighbor;

    case TEX_FILTER_LINEAR:
        return WICBitmapInterpolationModeLinear;

    case TEX_FILTER_CUBIC:
        return WICBitmapInterpolationModeCubic;

    default:
        return WICBitmapInterpolationModeFant;
    }
}
HRESULT _DecodeMultiframe(std::uint32_t flags, const TexMetadata& metadata, IWICBitmapDecoder_1026f80 *decoder, ScratchImage& image);  // compared: 0x1026f80
}  // namespace DirectX
