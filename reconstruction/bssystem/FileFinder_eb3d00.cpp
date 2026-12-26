// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: FileFinder_eb3d00::CombineFileNames.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xeb3d00 FileFinder_eb3d00::CombineFileNames
// CI hash: 0xeb3d00 ?CombineFileNames@FileFinder_eb3d00@@SAXPEBD0PEAD@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b40000_f_o2.cpp:278
// Adapted bodies: FileFinder_eb3d00::CombineFileNames.
#include "FileFinder_eb3d00.h"

#include <cstdlib>
#include <cstring>

// Puts together the folder of one file and a path that is relative to it; each step up at the front of that path takes
// one folder off. A path that does not start with such a step is copied as it is.
void FileFinder_eb3d00::CombineFileNames(const char* a_base, const char* a_addition, char* a_output)
{
    char folder[kMaxPath];
    *a_output = '\0';
    _splitpath_s(a_base, nullptr, 0, folder, kMaxPath, nullptr, 0, nullptr, 0);
    const std::size_t length = std::strlen(folder);
    if (folder[length - 1] == '\\') {
        folder[length - 1] = '\0';
    }
    if (std::strncmp(a_addition, kParentFolder, 3) == 0) {
        do {
            char* last = folder;
            for (std::size_t i = std::strlen(folder) - 1; i != 0; --i) {
                if (folder[i] == '\\') {
                    last = folder + i;
                    break;
                }
            }
            // NOTE: original test; it cannot fail, last always points into folder
            if (last) {
                *last = '\0';
                a_addition += 3;
            } else {
                folder[0] = '\0';
            }
        } while (std::strncmp(a_addition, kParentFolder, 3) == 0);
        strcat_s(a_output, kMaxPath, folder);
        strcat_s(a_output, kMaxPath, kSeparator);
        strcat_s(a_output, kMaxPath, a_addition);
    } else {
        strcpy_s(a_output, kMaxPath, a_addition);
    }
}
