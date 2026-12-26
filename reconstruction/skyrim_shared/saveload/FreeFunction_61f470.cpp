// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; sibling bodies that the origin check or an index names, not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x61f470 LoadScreenshotRGBA
// CI hash: 0x61f470 ?LoadScreenshotRGBA@@YAXAEAV?$NiPointer@VNiSourceTexture@@@@PEAVWin32FileType@@III@Z
// 0x61f5a0 LoadScreenshotRGB
// CI hash: 0x61f5a0 ?LoadScreenshotRGB@@YAXAEAV?$NiPointer@VNiSourceTexture@@@@PEAVWin32FileType@@III@Z
// Adapted bodies: none
#include "FreeFunction_61f470.h"

extern const std::int32_t g_seekOrigin1a41400;  // data at 0x1a41400
extern const char* g_screenshotName20b53f8;     // data at 0x20b53f8
extern Renderer g_renderer;                     // data at 0x3331f40

// Four bytes for each pixel: red, green, blue and alpha.
constexpr std::uint32_t kFormatRGBA = 0x1C;
constexpr std::uint32_t kBytesRGBA = 4;
constexpr std::uint32_t kBytesRGB = 3;
constexpr std::uint8_t kOpaque = 0xFF;

// Makes a texture from the picture that starts at the offset of a saved game.
void LoadScreenshotRGBA(NiPointer<NiSourceTexture>& a_texture, Win32FileType* a_file, std::uint32_t a_offset, std::uint32_t a_width, std::uint32_t a_height)
{
    a_file->Seek(a_offset, g_seekOrigin1a41400);
    AutoScrapBuffer pixels(a_width * a_height * kBytesRGBA, 8);
    a_file->Read(pixels.data, a_width * a_height * kBytesRGBA);

    NiSourceTexture* const texture = CreateSourceTexture(BSFixedString(g_screenshotName20b53f8));
    texture->rendererTexture = g_renderer.CreateTextureFromData(a_width, a_height, pixels.data, 0, kFormatRGBA, false);
    a_texture = texture;
}

// The same for an older saved game, whose picture has no alpha.
void LoadScreenshotRGB(NiPointer<NiSourceTexture>& a_texture, Win32FileType* a_file, std::uint32_t a_offset, std::uint32_t a_width, std::uint32_t a_height)
{
    a_file->Seek(a_offset, g_seekOrigin1a41400);
    const std::uint32_t pixelCount = a_width * a_height;
    AutoScrapBuffer pixels(pixelCount * kBytesRGBA, 8);
    std::uint8_t* pixel = pixels.data;
    for (std::uint32_t i = 0; i < pixelCount * kBytesRGB; i += kBytesRGB) {
        a_file->Read(pixel, kBytesRGB);
        pixel[3] = kOpaque;
        pixel += kBytesRGBA;
    }

    NiSourceTexture* const texture = CreateSourceTexture(BSFixedString(g_screenshotName20b53f8));
    texture->rendererTexture = g_renderer.CreateTextureFromData(a_width, a_height, pixels.data, 0, kFormatRGBA, false);
    a_texture = texture;
}
