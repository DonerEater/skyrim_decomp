// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: BuildTextureName_fd2630.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xfd2630 BuildTextureName_fd2630
// CI hash: 0xfd2630 ?BuildTextureName_fd2630@@YAXPEADPEBD1@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ce0000_0_o2.cpp:441
// Adapted bodies: BuildTextureName_fd2630.
#include "FreeFunction_fd2630.h"

#include <cstring>

// Replaces the last part after an underscore by the suffix, below the data directory.
void BuildTextureName_fd2630(char* a_out, const char* a_path, const char* a_suffix)
{
    char filename[0x104];
    strcpy_s(filename, 0x104, a_path);
    a_out[0] = 0;
    char* dot = strrchr(filename, '.');
    char* slash = strrchr(filename, '\\');
    char* underscore = strrchr(filename, '_');
    if (slash && underscore && underscore < slash) {
        underscore = nullptr;
    }
    if (dot) {
        char extension[0xa];
        strcpy_s(extension, 0xa, dot);
        if (underscore) {
            *underscore = 0;
        }
        *dot = 0;
        if (filename[0] == '\\' || filename[1] == ':' || _strnicmp(filename, kData_fd2630, 4) == 0) {
            strcpy_s(a_out, 0x104, filename);
        } else {
            strcpy_s(a_out, 0x104, kDataDirectory_fd2630);
            strcat_s(a_out, 0x104, filename);
        }
        strcat_s(a_out, 0x104, a_suffix);
        strcat_s(a_out, 0x104, extension);
    }
}
