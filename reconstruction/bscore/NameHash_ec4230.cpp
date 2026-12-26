// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: NameHash_ec4230::NameHash_ec4230.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xec4230 NameHash_ec4230::NameHash_ec4230
// CI hash: 0xec4230 ??0NameHash_ec4230@@QEAA@PEBDW4Kind_ec4230@0@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_9_o2.cpp:1431
// Adapted bodies: NameHash_ec4230::NameHash_ec4230.
#include "NameHash_ec4230.h"

#include <cstddef>
#include <cstdlib>
#include <cstring>

// Hashes the name and extension of a file, its directory, or the text as it is.
NameHash_ec4230::NameHash_ec4230(const char* a_text, Kind_ec4230 a_kind)
{
    const char* extension = nullptr;
    char drive[16];
    char dir[260];
    char path[260];
    char ext[16];
    if (a_kind != kText) {
        drive[0] = 0;
        dir[0] = 0;
        path[0] = 0;
        ext[0] = 0;
        _splitpath_s(a_text, drive, 16, dir, 260, path, 260, ext, 16);
        if (a_kind == kFile) {
            extension = ext;
        } else {
            strcpy_s(path, 260, drive);
            strcat_s(path, 260, dir);
            if (path[0] == 0) {
                path[0] = '.';
                path[1] = 0;
            }
            const std::size_t length = strlen(path);
            if (path[length - 1] == '\\') {
                path[length - 1] = 0;
            }
        }
        a_text = path;
    }
    Create(a_text, extension, *this);
}
