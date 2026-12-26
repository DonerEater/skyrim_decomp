// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Functiondf2d50, pData, HeapTypeBits, Size, RefCount, Data: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Functiondf2d50, GString_df2d50, GStringData_df2d50, GetLength_df2d50, GetCharAt_df2d50, Substring_df2d50, CopyString_df2d50, g_globalHeap_df2d50: GUESS(low); trims a Scaleform string to its directory path up to the last slash or backslash
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct GStringData_df2d50
{
    std::uint64_t Size;
    long RefCount;
    char Data;
};

struct GString_df2d50
{
    union
    {
        GStringData_df2d50* pData;
        std::uint64_t HeapTypeBits;
    };
};

std::uint64_t GetLength_df2d50(GString_df2d50* str);  // external: 0xcfeb40
std::uint32_t GetCharAt_df2d50(GString_df2d50* str, std::int64_t index);  // external: 0xcfea00
const GString_df2d50* Substring_df2d50(GString_df2d50* str, GString_df2d50* result, std::uint32_t start, std::uint64_t length);  // external: 0xcff530
void CopyString_df2d50(GString_df2d50* dst, const GString_df2d50* src);  // external: 0xcfd1f0

extern std::uint64_t g_globalHeap_df2d50;  // data at 0x3275ae0

bool Functiondf2d50(GString_df2d50* str);
