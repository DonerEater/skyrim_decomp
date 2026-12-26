// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// FormatPathingLocation, FormatTextBuffer, dest, capacity, format, NavMeshInfoID_11b7d90, id, NavMeshInfoList_11b7d90, data, size, PathingLocation_11b7d90, x, y, z, mesh, meshes, cell, triangle, location, output, meshID, list, count, i, cellName: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// kTextSize, kMaxListed, kNoTriangle, unk08: GUESS(low); the sizes and limits of the code
// strcat_s: declared in the included header cstring
// g_formID1abb9f8, g_meshTriangle1abba00, g_meshOnly1abba20, g_open1978588, g_separator183ebf0, g_close190ad74, g_meshList1abba38, g_cellOnly1abba50, g_unknown1abba70: GUESS(low) STANDIN; text that is not recovered here
#pragma once

#include <cstddef>
#include <cstdint>

int FormatTextBuffer(char* dest, std::size_t capacity, const char* format, ...);  // external: 0x118990

extern const char g_formID1abb9f8[];        // external: 0x1abb9f8
extern const char g_meshTriangle1abba00[];  // external: 0x1abba00
extern const char g_meshOnly1abba20[];      // external: 0x1abba20
extern const char g_open1978588[];          // external: 0x1978588
extern const char g_separator183ebf0[];     // external: 0x183ebf0
extern const char g_close190ad74[];         // external: 0x190ad74
extern const char g_meshList1abba38[];      // external: 0x1abba38
extern const char g_cellOnly1abba50[];      // external: 0x1abba50
extern const char g_unknown1abba70[];       // external: 0x1abba70

// Partial view of a navigation mesh record: its number.
struct NavMeshInfoID_11b7d90
{
    std::uint32_t id;  // 00
};

// An array of such records.
struct NavMeshInfoList_11b7d90
{
    NavMeshInfoID_11b7d90** data;  // 00
    std::uint64_t unk08;           // 08
    std::uint32_t size;            // 10
};

// A place for path finding: a point with the mesh, the meshes or the cell it lies in.
struct PathingLocation_11b7d90
{
    float x;                          // 00
    float y;                          // 04
    float z;                          // 08
    NavMeshInfoID_11b7d90* mesh;      // 10
    NavMeshInfoList_11b7d90* meshes;  // 18
    void* cell;                       // 20
    std::uint16_t triangle;           // 28
};
static_assert(offsetof(PathingLocation_11b7d90, triangle) == 0x28, "PathingLocation::triangle offset");

void FormatPathingLocation(const PathingLocation_11b7d90& location, char* output, int size);  // compared: 0x11b7d90
