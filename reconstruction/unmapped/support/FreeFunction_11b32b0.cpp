// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: LockTile_11b32b0.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11b32b0 LockTile_11b32b0
// CI hash: 0x11b32b0 ?LockTile_11b32b0@@YAHPEAUTileSet_11b32b0@@PEAPEAXPEAI2222@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_6_o2.cpp:130
// Adapted bodies: LockTile_11b32b0.
#include "FreeFunction_11b32b0.h"

// Maps the next texture and tells where the tile belongs and how large it is. Starts over after the last one.
int LockTile_11b32b0(TileSet_11b32b0* a_set, void** a_data, unsigned int* a_pitch, unsigned int* a_x, unsigned int* a_y, unsigned int* a_width, unsigned int* a_height)
{
    if (a_set->current < a_set->count) {
        TextureAccess_11b32b0 access;
        if (g_renderer_11b32b0.MapTexture(a_set->textures[a_set->current], 4, access)) {
            if (a_data) {
                *a_data = access.data;
            }
            if (a_pitch) {
                *a_pitch = access.pitch;
            }
            const std::uint32_t index = a_set->current;
            const std::uint32_t columns = (a_set->lastWidth != 0 ? 1 : 0) + a_set->fullColumns;
            const std::uint32_t row = index / columns;
            const std::uint32_t column = index - row * columns;
            if (a_x) {
                *a_x = column * a_set->tileSize;
            }
            if (a_y) {
                *a_y = row * a_set->tileSize;
            }
            if (a_width) {
                *a_width = (column >= a_set->fullColumns) ? a_set->lastWidth : a_set->tileSize;
            }
            if (a_height) {
                if (row >= a_set->fullRows) {
                    *a_height = a_set->lastHeight;
                } else {
                    *a_height = a_set->tileSize;
                }
            }
            ++a_set->current;
            return 1;
        }
    }
    a_set->current = 0;
    return 0;
}
