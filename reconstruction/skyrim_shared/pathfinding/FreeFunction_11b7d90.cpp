// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: FormatPathingLocation.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11b7d90 FormatPathingLocation
// CI hash: 0x11b7d90 ?FormatPathingLocation@@YAXAEBUPathingLocation_11b7d90@@PEADH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_a_o2.cpp:94
// Adapted bodies: FormatPathingLocation.
#include "FreeFunction_11b7d90.h"

#include <cstring>

namespace
{
constexpr std::size_t kTextSize = 260;
constexpr std::uint32_t kMaxListed = 20;
constexpr std::uint16_t kNoTriangle = 0xFFFF;
}  // namespace

// Writes a place as text: its mesh and triangle, else a list of at most twenty meshes, else the text for a cell. The name of the cell is always left empty.
void FormatPathingLocation(const PathingLocation_11b7d90& location, char* output, int size)
{
    if (location.mesh) {
        char meshID[kTextSize];
        FormatTextBuffer(meshID, sizeof(meshID), g_formID1abb9f8, location.mesh->id);
        if (location.triangle != kNoTriangle) {
            FormatTextBuffer(output, size, g_meshTriangle1abba00, meshID, location.triangle, location.x, location.y, location.z);
        } else {
            FormatTextBuffer(output, size, g_meshOnly1abba20, meshID, location.x, location.y, location.z);
        }
    } else if (location.meshes) {
        char list[kTextSize];
        FormatTextBuffer(list, sizeof(list), g_open1978588);
        std::uint32_t count = location.meshes->size < kMaxListed ? location.meshes->size : kMaxListed;
        for (std::uint32_t i = 0; i < count; ++i) {
            char meshID[kTextSize];
            FormatTextBuffer(meshID, sizeof(meshID), g_formID1abb9f8, location.meshes->data[i]->id);
            strcat_s(list, sizeof(list), meshID);
            if (i < location.meshes->size - 1) {
                strcat_s(list, sizeof(list), g_separator183ebf0);
            }
        }
        strcat_s(list, sizeof(list), g_close190ad74);
        FormatTextBuffer(output, size, g_meshList1abba38, location.x, location.y, location.z, list);
    } else if (location.cell) {
        char cellName[kTextSize];
        cellName[0] = 0;
        FormatTextBuffer(output, size, g_cellOnly1abba50, cellName);
    } else {
        FormatTextBuffer(output, size, g_unknown1abba70);
    }
}
