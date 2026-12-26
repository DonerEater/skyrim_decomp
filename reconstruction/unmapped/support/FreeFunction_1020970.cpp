// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: DirectX::WICBitsPerPixel_1020970.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1020970 DirectX::WICBitsPerPixel_1020970
// CI hash: 0x1020970 ?WICBitsPerPixel_1020970@DirectX@@YA_KAEBUGUID_1020970@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d30000_8_o2.cpp:501
// Adapted bodies: DirectX::WICBitsPerPixel_1020970.
#include "FreeFunction_1020970.h"

namespace DirectX
{
static constexpr unsigned long kClsCtxInprocServer = 1u;
static constexpr int kWICPixelFormat = 0x20;

// Lazily creates and returns the cached WIC imaging factory singleton.
static inline IWICImagingFactory_1020970* GetWIC()
{
    if (g_wicImagingFactory)
        return g_wicImagingFactory;

    long hr = CoCreateInstance(g_clsidWICImagingFactory, nullptr, kClsCtxInprocServer, g_iidWICImagingFactory, reinterpret_cast<void**>(&g_wicImagingFactory));
    if (hr < 0)
    {
        g_wicImagingFactory = nullptr;
        return nullptr;
    }

    return g_wicImagingFactory;
}

// Queries the bits-per-pixel value for targetGuid using the WIC component info interface.
std::size_t WICBitsPerPixel_1020970(const GUID_1020970& targetGuid)
{
    IWICImagingFactory_1020970* pWIC = GetWIC();
    if (!pWIC)
        return 0;

    ScopedObject_1020970<IWICComponentInfo_1020970> cinfo;
    if (pWIC->CreateComponentInfo(targetGuid, &cinfo) < 0)
        return 0;

    int type;
    if (cinfo->GetComponentType(&type) < 0)
        return 0;

    if (type != kWICPixelFormat)
        return 0;

    ScopedObject_1020970<IWICPixelFormatInfo_1020970> pfinfo;
    if (cinfo->QueryInterface(g_iidWICPixelFormatInfo, reinterpret_cast<void**>(&pfinfo)) < 0)
        return 0;

    unsigned int bpp;
    if (pfinfo->GetBitsPerPixel(&bpp) < 0)
        return 0;

    return bpp;
}
}
