// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, also through ScratchImage.h, labelled there; CommonLibSSE-NG at b93280e, MIT, for three public Windows names; generated/crashlogger_pdb/types/GUID.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; DirectXTex at 6157187 (Ms-PL) read to see what the game's copy lacks; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: declarations adapted from DirectXTex/DirectXTex.h and DirectXTexWIC.cpp; the imaging interfaces are outlines of the public Windows ones, only what the code needs, written by hand.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d30000_d_o2.cpp:808 resembles ComPtr::~ComPtr, our own holder (that file was not opened while drafting; nothing was adapted from it)
// Labels: v2
// DirectX, LoadFromWICMemory, LoadFromWICFile, pSource, size, flags, metadata, image, szFile, _DecodeMetadata, _DecodeSingleFrame, _DecodeMultiframe, decoder, frame, pConvert, convertGUID: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// _GetWIC: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); main has 0x1020aa0 as Unk1020aa0::Function1020aa0, a placeholder; its header brings in <Windows.h>, which does not go with the declarations here
// ComPtr, ptr: GUESS(low); our own small holder of one interface pointer, in place of the class of that name that upstream takes from the Windows headers; not the class of that name in CommonLibSSE-NG
// Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15: GUESS(low); places the code does not use
// hr, mdata, pWIC, stream: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); locals and parameters as upstream names them
// GUID: CRASHLOGGER_PDB(59818@2026.10.24); reconstruction/generated/crashlogger_pdb/types/GUID.h
// QueryInterface, AddRef, Release: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); public Windows names, declared there too
// IUnknown, IWICStream, InitializeFromMemory, pbBuffer, cbBufferSize, IWICBitmapFrameDecode, IWICBitmapDecoder, GetFrame, index, ppIBitmapFrame, riid, ppvObject: GUESS(low) STANDIN
// IWICImagingFactory, CreateDecoderFromFilename, CreateDecoderFromStream, CreateStream, wzFilename, pguidVendor, dwDesiredAccess, metadataOptions, ppIDecoder, pIStream, ppIWICStream: GUESS(low) STANDIN
// WICPixelFormatGUID, WICDecodeMetadataCacheOnDemand: Windows API names
// arraySize, ScratchImage, TexMetadata: from unmapped/support/ScratchImage.h, labelled there
// WIC_FLAGS_ALL_FRAMES: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); declared and labelled in ScratchImage.h
#pragma once

#include "ScratchImage.h"
#include "../../generated/crashlogger_pdb/types/GUID.h"

#include <cstddef>
#include <cstdint>

// Names a pixel format of the imaging component.
using WICPixelFormatGUID = GUID;

// Metadata is read when it is asked for.
constexpr std::int32_t WICDecodeMetadataCacheOnDemand = 0;

// The base of every component interface.
struct IUnknown
{
    virtual HRESULT QueryInterface(const GUID& riid, void** ppvObject) = 0;  // 00
    virtual std::uint32_t AddRef() = 0;  // 01
    virtual std::uint32_t Release() = 0;  // 02
};

// A stream of the imaging component over a file or a block of memory.
struct IWICStream : public IUnknown
{
    virtual void Slot03() = 0;  // 03
    virtual void Slot04() = 0;  // 04
    virtual void Slot05() = 0;  // 05
    virtual void Slot06() = 0;  // 06
    virtual void Slot07() = 0;  // 07
    virtual void Slot08() = 0;  // 08
    virtual void Slot09() = 0;  // 09
    virtual void Slot10() = 0;  // 0A
    virtual void Slot11() = 0;  // 0B
    virtual void Slot12() = 0;  // 0C
    virtual void Slot13() = 0;  // 0D
    virtual void Slot14() = 0;  // 0E
    virtual void Slot15() = 0;  // 0F
    virtual HRESULT InitializeFromMemory(std::uint8_t* pbBuffer, std::uint32_t cbBufferSize) = 0;  // 10
};

// One picture of a file that is being read.
struct IWICBitmapFrameDecode : public IUnknown
{
};

// A picture file that is being read.
struct IWICBitmapDecoder : public IUnknown
{
    virtual void Slot03() = 0;  // 03
    virtual void Slot04() = 0;  // 04
    virtual void Slot05() = 0;  // 05
    virtual void Slot06() = 0;  // 06
    virtual void Slot07() = 0;  // 07
    virtual void Slot08() = 0;  // 08
    virtual void Slot09() = 0;  // 09
    virtual void Slot10() = 0;  // 0A
    virtual void Slot11() = 0;  // 0B
    virtual void Slot12() = 0;  // 0C
    virtual HRESULT GetFrame(std::uint32_t index, IWICBitmapFrameDecode** ppIBitmapFrame) = 0;  // 0D
};

// Makes the other objects of the imaging component.
struct IWICImagingFactory : public IUnknown
{
    virtual HRESULT CreateDecoderFromFilename(LPCWSTR wzFilename, const GUID* pguidVendor, std::uint32_t dwDesiredAccess, std::int32_t metadataOptions, IWICBitmapDecoder** ppIDecoder) = 0;  // 03
    virtual HRESULT CreateDecoderFromStream(IWICStream* pIStream, const GUID* pguidVendor, std::int32_t metadataOptions, IWICBitmapDecoder** ppIDecoder) = 0;  // 04
    virtual void Slot05() = 0;  // 05
    virtual void Slot06() = 0;  // 06
    virtual void Slot07() = 0;  // 07
    virtual void Slot08() = 0;  // 08
    virtual void Slot09() = 0;  // 09
    virtual void Slot10() = 0;  // 0A
    virtual void Slot11() = 0;  // 0B
    virtual void Slot12() = 0;  // 0C
    virtual void Slot13() = 0;  // 0D
    virtual HRESULT CreateStream(IWICStream** ppIWICStream) = 0;  // 0E
};

// Holds one interface pointer and releases it.
template <class T>
struct ComPtr
{
    // Starts empty.
    ComPtr() : ptr(nullptr) {}
    // Releases the interface.
    ~ComPtr()
    {
        if (ptr) {
            ptr->Release();
            ptr = nullptr;
        }
    }

    T* ptr;  // 00
};

namespace DirectX
{
// Returns the one factory of the library; main has the function under a placeholder name.
IWICImagingFactory* _GetWIC();  // declared only
HRESULT _DecodeMetadata(std::uint32_t flags, IWICBitmapDecoder* decoder, IWICBitmapFrameDecode* frame, TexMetadata& metadata, WICPixelFormatGUID* pConvert);  // declared only
HRESULT _DecodeSingleFrame(std::uint32_t flags, const TexMetadata& metadata, const WICPixelFormatGUID& convertGUID, IWICBitmapFrameDecode* frame, ScratchImage& image);  // declared only
HRESULT _DecodeMultiframe(std::uint32_t flags, const TexMetadata& metadata, IWICBitmapDecoder* decoder, ScratchImage& image);  // declared only

HRESULT LoadFromWICMemory(LPCVOID pSource, std::size_t size, std::uint32_t flags, TexMetadata* metadata, ScratchImage& image);  // compared: 0x1026430
HRESULT LoadFromWICFile(LPCWSTR szFile, std::uint32_t flags, TexMetadata* metadata, ScratchImage& image);  // compared: 0x1026640
}  // namespace DirectX
