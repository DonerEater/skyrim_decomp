// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bscore/MemoryContextImpl_d7d810.h, leaves/FixedArgumentContinuation.h, thirdparty/scaleform/GString.h, thirdparty/scaleform/GFxResource_d07fb0.h, unmapped/support/Objd634c0.h and bsscript/ConsoleFunctions_353760.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: GFx_DefineExternalGradientImageLoader_e0dff0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe0dff0 GFx_DefineExternalGradientImageLoader_e0dff0
// CI hash: 0xe0dff0 ?GFx_DefineExternalGradientImageLoader_e0dff0@@YAXPEAULoadProcess_e0dff0@@AEBUTagInfo_e0dff0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142130000_2_f4.cpp:8
// Adapted bodies: GFx_DefineExternalGradientImageLoader_e0dff0, from src/f4staging/f4blk_142130000_2_f4.cpp (0x142132ca0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_e0dff0.h"

// Reads an image id, a format, a gradient size and a file name from the stream, passes them to Functiond634c0 (guess: writes them to a log) and calls Functione0e950 for the image.
void GFx_DefineExternalGradientImageLoader_e0dff0(LoadProcess_e0dff0* p, const TagInfo_e0dff0& tagInfo)
{
    Stream_e0dff0* in = p->GetStream();
    std::uint32_t bitmapResourceId = static_cast<std::uint32_t>(in->ReadU16()) | 0x50000;
    std::uint16_t bitmapFormat = in->ReadU16();
    std::uint16_t gradientSize = in->ReadU16();
    GString imageFileName;
    in->ReadStringWithLength(&imageFileName);
    in->Functiond634c0(g_table_1a3d500, tagInfo.TagType, bitmapResourceId, bitmapFormat, GetData_e0dff0(imageFileName)->data, gradientSize);
    Functione0e950(p, ResourceId_e0dff0(bitmapResourceId), GetData_e0dff0(imageFileName)->data, g_emptyText1b58020, bitmapFormat, 0, 0, true);
    GString::DataDesc* data = GetData_e0dff0(imageFileName);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&data->refCount)) == 0) {  // refCount is a volatile std::int32_t; the interlocked intrinsic takes the same 32 bits as volatile long
        g_globalHeap3275ae0->Free(data);
    }
}
