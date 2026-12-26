// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; bscore/Unlock118990.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function1568ab0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1568ab0 Function1568ab0
// CI hash: 0x1568ab0 ?Function1568ab0@@YAXIPEADI@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428b0000_c_o2.cpp:376
// Adapted bodies: Function1568ab0, from src/f4staging/f4blk_1428b0000_c_o2.cpp (0x1428bc8d0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: FreeFunction_1568ab0.h.
#include "FreeFunction_1568ab0.h"

// 0x1568ab0
// guess: writes a name: a base word, then the words of the flags. Most flags add one word when they are set.
// 0x200 and 0x1000 have a word each for being set alone and a third one for both together; 0x10000 adds a second word when 0x4000 is not set.
void Function1568ab0(std::uint32_t flags, char* name, std::uint32_t capacity)
{
    Unlock118990::Function118990(name, capacity, kText_1b4abd0);
    if (flags & 0x1) {
        strcat_s(name, capacity, kText_1b474c4);
    }
    if (flags & 0x2) {
        strcat_s(name, capacity, kText_1a33108);
    }
    if (flags & 0x4) {
        strcat_s(name, capacity, kText_1b474c8);
    }
    if (flags & 0x8) {
        strcat_s(name, capacity, kText_18c0bb0);
    }
    if (flags & 0x10) {
        strcat_s(name, capacity, kText_1ae9a28);
    }
    if (flags & 0x20) {
        strcat_s(name, capacity, kText_1a33110);
    }
    if (flags & 0x80) {
        strcat_s(name, capacity, kText_1b48ba0);
    }
    if (flags & 0x100) {
        strcat_s(name, capacity, kText_1b4abdc);
    }
    if ((flags & 0x1200) == 0x200) {
        strcat_s(name, capacity, kText_1b4abe4);
    }
    if (flags & 0x400) {
        strcat_s(name, capacity, kText_1b4abec);
    }
    if (flags & 0x800) {
        strcat_s(name, capacity, kText_1b4abf4);
    }
    if ((flags & 0x1200) == 0x1000) {
        strcat_s(name, capacity, kText_1b4abfc);
    }
    if (flags & 0x2000) {
        strcat_s(name, capacity, kText_17f0bd8);
    }
    if (flags & 0x4000) {
        strcat_s(name, capacity, kText_1b4ac04);
    }
    if (flags & 0x8000) {
        strcat_s(name, capacity, kText_1b4ac08);
    }
    if (flags & 0x10000) {
        strcat_s(name, capacity, kText_1b4ac10);
    }
    if (flags & 0x20000) {
        strcat_s(name, capacity, kText_1b4ac18);
    }
    if (flags & 0x40000) {
        strcat_s(name, capacity, kText_1b4ac20);
    }
    if (flags & 0x80000) {
        strcat_s(name, capacity, kText_1b4ac28);
    }
    if (flags & 0x100000) {
        strcat_s(name, capacity, kText_1b4ac30);
    }
    if (flags & 0x200000) {
        strcat_s(name, capacity, kText_1b4ac38);
    }
    if (flags & 0x400000) {
        strcat_s(name, capacity, kText_1b4ac40);
    }
    if (flags & 0x800000) {
        strcat_s(name, capacity, kText_1b4ac50);
    }
    if (flags & 0x1000000) {
        strcat_s(name, capacity, kText_1b4ac60);
    }
    if (flags & 0x2000000) {
        strcat_s(name, capacity, kText_1b4ac70);
    }
    if (flags & 0x10000000) {
        strcat_s(name, capacity, kText_1b4ac78);
    }
    if ((flags & 0x1200) == 0x1200) {
        strcat_s(name, capacity, kText_1b47860);
    }
    if (flags & 0x20000000) {
        strcat_s(name, capacity, kText_1b4ac88);
    }
    // NOTE: original tests 0x8000 a second time and adds a second word for that flag.
    if (flags & 0x8000) {
        strcat_s(name, capacity, kText_1b4ac98);
    }
    if ((flags & 0x14000) == 0x10000) {
        strcat_s(name, capacity, kText_1b47534);
    }
}
