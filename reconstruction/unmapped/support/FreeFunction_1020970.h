// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// DirectX::WICBitsPerPixel_1020970: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// DirectX, WICBitsPerPixel_1020970, GUID_1020970, IWICImagingFactory_1020970, IWICComponentInfo_1020970, IWICPixelFormatInfo_1020970, g_wicImagingFactory, g_clsidWICImagingFactory, g_iidWICImagingFactory, g_iidWICPixelFormatInfo: GUESS(low); queries bits-per-pixel for a WIC pixel format GUID
#pragma once

#include <cstddef>
#include <cstdint>

struct GUID_1020970
{
    std::uint32_t Data1;
    std::uint16_t Data2;
    std::uint16_t Data3;
    std::uint8_t Data4[8];
};

struct IUnknown_1020970
{
    virtual long __stdcall QueryInterface(const GUID_1020970& riid, void** ppvObject) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
};

struct IWICComponentInfo_1020970 : public IUnknown_1020970
{
    virtual long __stdcall GetComponentType(int* pType) = 0;
};

struct IWICPixelFormatInfo_1020970 : public IWICComponentInfo_1020970
{
    virtual long __stdcall GetCLSID(GUID_1020970* pclsid) = 0;
    virtual long __stdcall GetSigningStatus(unsigned long* pStatus) = 0;
    virtual long __stdcall GetAuthor(unsigned int cchAuthor, wchar_t* wzAuthor, unsigned int* pcchActual) = 0;
    virtual long __stdcall GetVendorGUID(GUID_1020970* pguidVendor) = 0;
    virtual long __stdcall GetVersion(unsigned int cchVersion, wchar_t* wzVersion, unsigned int* pcchActual) = 0;
    virtual long __stdcall GetSpecVersion(unsigned int cchSpecVersion, wchar_t* wzSpecVersion, unsigned int* pcchActual) = 0;
    virtual long __stdcall GetFriendlyName(unsigned int cchFriendlyName, wchar_t* wzFriendlyName, unsigned int* pcchActual) = 0;
    virtual long __stdcall GetFormatGUID(GUID_1020970* pFormat) = 0;
    virtual long __stdcall GetColorContext(void** ppIColorContext) = 0;
    virtual long __stdcall GetBitsPerPixel(unsigned int* puiBitsPerPixel) = 0;
};

struct IWICImagingFactory_1020970 : public IUnknown_1020970
{
    virtual long __stdcall CreateDecoderFromFilename(const wchar_t*, const GUID_1020970*, unsigned long, int, void**) = 0;
    virtual long __stdcall CreateDecoderFromStream(void*, const GUID_1020970*, int, void**) = 0;
    virtual long __stdcall CreateDecoderFromFileHandle(std::uintptr_t, const GUID_1020970*, int, void**) = 0;
    virtual long __stdcall CreateComponentInfo(const GUID_1020970& clsidComponent, IWICComponentInfo_1020970** ppIInfo) = 0;
};

template <class T>
class ScopedObject_1020970
{
public:
    // Initializes the scoped COM pointer wrapper with p.
    explicit ScopedObject_1020970(T* p = nullptr) : _pointer(p) {}

    // Releases the wrapped COM interface when non-null.
    ~ScopedObject_1020970()
    {
        if (_pointer)
        {
            _pointer->Release();
            _pointer = nullptr;
        }
    }

    // Returns the address of the raw pointer for COM out-parameters.
    T** operator&() { return &_pointer; }

    // Dereferences the wrapped COM interface pointer.
    T* operator->() { return _pointer; }

private:
    ScopedObject_1020970(const ScopedObject_1020970&);
    ScopedObject_1020970& operator=(const ScopedObject_1020970&);

    T* _pointer;
};

extern "C" __declspec(dllimport) long __stdcall CoCreateInstance(const GUID_1020970& rclsid, void* pUnkOuter, unsigned long dwClsContext, const GUID_1020970& riid, void** ppv);

extern IWICImagingFactory_1020970* g_wicImagingFactory;  // data at 0x33364d8
extern const GUID_1020970 g_clsidWICImagingFactory;  // data at 0x1a753d8
extern const GUID_1020970 g_iidWICImagingFactory;  // data at 0x1a75d10
extern const GUID_1020970 g_iidWICPixelFormatInfo;  // data at 0x1a75d00

namespace DirectX
{
std::size_t WICBitsPerPixel_1020970(const GUID_1020970& targetGuid);
}
