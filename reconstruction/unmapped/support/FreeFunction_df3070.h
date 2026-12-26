// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SourceFile_df3070, LogBase_df3070, LogSink_df3070, JpegDecoder_df3070, PngDecoder_df3070, g_errJpeg_1a3bd10, g_errPng_1a3bd48, g_errDefault_1a3bd80, LogImageError_df3190, ReadDds_e6ab70, ReadTga_e6b3d0, FreeFunction_df3070: GUESS(low); dispatches image loading by file format across JPEG, PNG, TGA, and DDS handlers
#pragma once

#include <cstdint>

struct SourceFile_df3070
{
    virtual void Slot00();
    virtual const char* GetFilePath();  // slot 1 (0x08)
};

struct LogBase_df3070
{
    std::uint64_t handle;
};

struct LogSink_df3070
{
    virtual void Slot00();
    virtual void Slot01();

    std::uint64_t unknown08;
    std::uint64_t unknown10;
    LogBase_df3070 logBase;
};

struct JpegDecoder_df3070
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void* DecodeJpeg(SourceFile_df3070* file, void* heap);  // slot 2 (0x10)
};

struct PngDecoder_df3070
{
    virtual void Slot00();
    virtual void* DecodePng(SourceFile_df3070* file, void* heap);  // slot 1 (0x08)
};

extern const char g_errJpeg_1a3bd10[];  // data at 0x1a3bd10
extern const char g_errPng_1a3bd48[];  // data at 0x1a3bd48
extern const char g_errDefault_1a3bd80[];  // data at 0x1a3bd80

void LogImageError_df3190(LogBase_df3070* logBase, const char* fmt, ...);  // external: 0xdf3190
void* ReadDds_e6ab70(SourceFile_df3070* file, void* heap);  // external: 0xe6ab70
void* ReadTga_e6b3d0(SourceFile_df3070* file, std::int32_t formatFlags, void* heap);  // external: 0xe6b3d0

// Loads an image from file using the decoder matching formatCode and logs failures via logger.
void* FreeFunction_df3070(
    SourceFile_df3070* file,
    std::int32_t formatCode,
    std::int32_t targetMode,
    LogSink_df3070* logger,
    JpegDecoder_df3070* jpegDecoder,
    PngDecoder_df3070* pngDecoder,
    void* heap);  // compared: 0xdf3070
