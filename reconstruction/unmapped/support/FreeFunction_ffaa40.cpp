// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionffaa40.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xffaa40 Functionffaa40
// CI hash: 0xffaa40 ?Functionffaa40@@YA_NPEBD@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cf0000_4_o2.cpp:603
// Adapted bodies: Functionffaa40, from src/f4staging/f4blk_141cf0000_4_o2.cpp (0x141cf4ac0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_ffaa40.h"

// Runs the path check on the path, and where it fails on its parent directories first.
bool Functionffaa40(const char* path)
{
    char buf[260];
    strcpy_s(buf, sizeof(buf), path);
    std::size_t len = std::strlen(path);
    // NOTE: original does not test for an empty path and then reads before the buffer.
    if (buf[len - 1] == kSlash_ffaa40 || buf[len - 1] == kBackslash_ffaa40) {
        buf[len - 1] = 0;
    }
    if (Functionec0d80(buf) == 0) {
        return true;
    }
    // literal: OBSERVED; empty string
    char dir[260] = "";
    // literal: OBSERVED; empty string
    char drive[260] = "";
    _splitpath_s(buf, drive, sizeof(drive), dir, sizeof(dir), nullptr, 0, nullptr, 0);
    std::size_t dirLen = std::strlen(dir);
    if (dirLen == 0) {
        return true;
    }
    char parent[260];
    _makepath_s(parent, sizeof(parent), drive, dir, nullptr, nullptr);
    bool r = Functionffaa40(parent);
    if (r) {
        r = Functionec0d80(buf) == 0;
    }
    return r;
}
