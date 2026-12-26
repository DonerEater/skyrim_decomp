// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x100ecc0 Function100ecc0
// Adapted bodies: none.
#include "FreeFunction_100ecc0.h"

// Captures a GPU texture into a scratch image, converts it to the requested format, and saves it as a 2D DDS file when formatMode is 4.
void Function100ecc0(void* unused, void* texture, const char* path, std::int32_t formatMode, std::uint32_t targetFmt)
{
    (void)unused;
    ScratchImage_100ecc0 captured;
    CaptureTexture_1029fd0(g_renderer_100ecc0->device38, g_renderer_100ecc0->context40, texture, &captured);
    const Image_100ecc0* const srcImage = captured.GetImage_1021930(0u, 0u, 0u);

    ScratchImage_100ecc0 converted;
    Convert_1027e30(srcImage, targetFmt, 0u, 0.0f, &converted);
    const Image_100ecc0* const dstImage = converted.GetImage_1021930(0u, 0u, 0u);

    wchar_t wpath[0x104];
    std::mbstowcs(wpath, path, 0x104u);

    if (formatMode == 4) {
        TexMetadata_100ecc0 meta;
        meta.miscFlags28 = 0u;
        meta.dimension30 = 3u;
        meta.miscFlags2_34 = 0u;
        meta.width00 = dstImage->width00;
        meta.height08 = dstImage->height08;
        meta.depth10 = 1u;
        meta.arraySize18 = 1u;
        meta.mipLevels20 = 1u;
        meta.format2C = dstImage->format10;
        SaveToDDS_1022a10(dstImage, 1u, &meta, 0u, wpath);
    }
}
