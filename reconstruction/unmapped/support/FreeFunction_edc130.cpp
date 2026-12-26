// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; declarations from bscore/Unlockeac790.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionedc130.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xedc130 Functionedc130
// CI hash: 0xedc130 ?Functionedc130@@YAPEAIXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b80000_f_f2.cpp:104
// Adapted bodies: Functionedc130, from src/f4staging/f4blk_141b80000_f_f2.cpp (0x141b8fa80) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_edc130.h"

// Fills a new table of 256 words with the low 23 bits of the square roots of 128 floats from [1, 2) and then 128 from [2, 4), and returns it.
std::uint32_t* Functionedc130()
{
    std::uint32_t* table = static_cast<std::uint32_t*>(Unlockeac790::Functioneac790(kEntries * sizeof(std::uint32_t)));
    float sample;
    std::uint32_t* bits = reinterpret_cast<std::uint32_t*>(&sample);
    for (std::uint32_t index = 0; index < kHalf; ++index) {
        *bits = (index << 16) | kOne;
        sample = sqrtf(sample);
        table[index] = *bits & kMantissaMask;
        *bits = (index << 16) | kTwo;
        sample = sqrtf(sample);
        table[index + kHalf] = *bits & kMantissaMask;
    }
    return table;
}
