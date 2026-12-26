// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdf3070 FreeFunction_df3070
#include "FreeFunction_df3070.h"

#include <cstdint>

// Dispatches image decoding according to formatCode, logging errors when a decoder is absent.
void* FreeFunction_df3070(
    SourceFile_df3070* file,
    std::int32_t formatCode,
    std::int32_t targetMode,
    LogSink_df3070* logger,
    JpegDecoder_df3070* jpegDecoder,
    PngDecoder_df3070* pngDecoder,
    void* heap)
{
    void* result = nullptr;
    const char* path = file->GetFilePath();
    switch (formatCode)
    {
    case 10:
        if (!jpegDecoder)
        {
            if (logger)
            {
                LogImageError_df3190(&logger->logBase, g_errJpeg_1a3bd10, path);
            }
        }
        else
        {
            result = jpegDecoder->DecodeJpeg(file, heap);
        }
        break;
    case 11:
        if (!pngDecoder)
        {
            if (logger)
            {
                LogImageError_df3190(&logger->logBase, g_errPng_1a3bd48, path);
            }
        }
        else
        {
            result = pngDecoder->DecodePng(file, heap);
        }
        break;
    case 13:
        result = ReadTga_e6b3d0(file, (targetMode == 3) ? 9 : 0, heap);
        break;
    case 14:
        result = ReadDds_e6ab70(file, heap);
        break;
    default:
        if (logger)
        {
            LogImageError_df3190(&logger->logBase, g_errDefault_1a3bd80, path);
        }
        break;
    }
    return result;
}
