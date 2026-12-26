// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// LockTile_11b32b0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// LockTile_11b32b0, TileSet_11b32b0, TileTexture_11b32b0, TextureAccess_11b32b0, TileRenderer_11b32b0, g_renderer_11b32b0, MapTexture, data, pitch, reserved, current, count, fullColumns, fullRows, lastWidth, lastHeight, tileSize, textures, unknown00, unknown10, unknown2C, a_texture, a_mode, a_access, a_set, a_data, a_pitch, a_x, a_y, a_width, a_height, access, index, columns, row, column: GUESS(low); the next tile of a picture that is split into textures
#pragma once

#include <cstdint>

struct TileTexture_11b32b0;

// Where a mapped texture can be written.
struct TextureAccess_11b32b0 {
    void* data;              // 00
    std::uint32_t pitch;     // 08
    std::uint32_t reserved;  // 0C
};

// Partial view of the renderer.
// No data members: partial view of the renderer.
struct TileRenderer_11b32b0 {
    bool MapTexture(TileTexture_11b32b0* a_texture, int a_mode, TextureAccess_11b32b0& a_access);  // callee at 0x100e410
};

extern TileRenderer_11b32b0 g_renderer_11b32b0;  // data: 0x3331f40

// The textures of a picture and which one comes next.
struct TileSet_11b32b0 {
    std::uint32_t unknown00[3];      // 00
    std::uint32_t current;           // 0C
    std::uint32_t unknown10[2];      // 10
    std::uint32_t count;             // 18
    std::uint32_t fullColumns;       // 1C
    std::uint32_t fullRows;          // 20
    std::uint32_t lastWidth;         // 24
    std::uint32_t lastHeight;        // 28
    std::uint32_t unknown2C[2];      // 2C
    std::uint32_t tileSize;          // 34
    TileTexture_11b32b0** textures;  // 38
};

int LockTile_11b32b0(TileSet_11b32b0* a_set, void** a_data, unsigned int* a_pitch, unsigned int* a_x, unsigned int* a_y, unsigned int* a_width, unsigned int* a_height);  // compared: 0x11b32b0
