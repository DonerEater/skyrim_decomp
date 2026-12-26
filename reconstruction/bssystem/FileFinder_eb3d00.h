// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// FileFinder_eb3d00::CombineFileNames: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// kMaxPath, a_base, a_addition, a_output, folder, length, last, i: GUESS(low); constants, parameters and locals
// kParentFolder, kSeparator: GUESS(low) STANDIN; text that is not recovered here
#pragma once

#include <cstddef>

constexpr std::size_t kMaxPath = 260;

extern const char kParentFolder[];  // data at 0x1a413f8
extern const char kSeparator[];     // data at 0x18245e0

// Finds files. No data members: partial view of FileFinder_eb3d00.
class FileFinder_eb3d00
{
public:
    static void CombineFileNames(const char* a_base, const char* a_addition, char* a_output);  // compared: 0xeb3d00
};
