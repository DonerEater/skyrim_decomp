// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing, also through FreeFunction_e81170.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: PathDataEncoder_e80ff0::WriteHLine, PathDataEncoder_e80ff0::WriteVLine.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe7f5b0 PathDataEncoder_e80ff0::WriteHLine
// CI hash: 0xe7f5b0 ?WriteHLine@PathDataEncoder_e80ff0@@QEAAIH@Z
// 0xe80ff0 PathDataEncoder_e80ff0::WriteVLine
// CI hash: 0xe80ff0 ?WriteVLine@PathDataEncoder_e80ff0@@QEAAIH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1424276b0.cpp:1
// Adapted bodies: PathDataEncoder_e80ff0::WriteVLine, from src/f4global/f4g_1424276b0.cpp (0x1424276b0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0; PathDataEncoder_e80ff0::WriteHLine, from WriteVLine here.
#include "PathDataEncoder_e80ff0.h"

// Writes a horizontal line of the given signed length in the shortest form that holds it and returns the number of bytes written.
std::uint32_t PathDataEncoder_e80ff0::WriteHLine(int x)
{
    if (x >= -2048 && x <= 2047) {
        Data->PushBack(static_cast<std::uint8_t>((x << 4) | kHLineShort));
        Data->PushBack(static_cast<std::uint8_t>(x >> 4));
        return 2;
    }
    Data->PushBack(static_cast<std::uint8_t>((x << 4) | kHLineLong));
    Data->PushBack(static_cast<std::uint8_t>(x >> 4));
    Data->PushBack(static_cast<std::uint8_t>(x >> 12));
    return 3;
}

// Writes a vertical line of the given signed length in the shortest form that holds it and returns the number of bytes written.
std::uint32_t PathDataEncoder_e80ff0::WriteVLine(int y)
{
    if (y >= -2048 && y <= 2047) {
        Data->PushBack(static_cast<std::uint8_t>((y << 4) | kVLineShort));
        Data->PushBack(static_cast<std::uint8_t>(y >> 4));
        return 2;
    }
    Data->PushBack(static_cast<std::uint8_t>((y << 4) | kVLineLong));
    Data->PushBack(static_cast<std::uint8_t>(y >> 4));
    Data->PushBack(static_cast<std::uint8_t>(y >> 12));
    return 3;
}
