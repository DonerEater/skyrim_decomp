// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141740000_b_o2.cpp:10
// Adapted bodies: Functionc3d420, from src/f4staging/f4blk_141740000_b_o2.cpp (0x14174b030) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// base, fixups, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Functionc3d420, Sectionc3d420, unk00, a_section, a_outSection, a_curOffset, a_packfileData, a_outBuffer, absoluteDataStart: GUESS(low)
// source: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// localFixupsOffset, globalFixupsOffset: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file named in the .cpp, in a class named here
#pragma once

#include <cstddef>
#include <cstdint>

// guess: the header of one section of a packed file.
struct Sectionc3d420
{
    std::uint32_t unk00[5];                // 00
    std::int32_t  absoluteDataStart;       // 14
    std::int32_t  localFixupsOffset;       // 18
    std::int32_t  globalFixupsOffset;      // 1C
};
static_assert(offsetof(Sectionc3d420, absoluteDataStart) == 0x14, "Sectionc3d420::absoluteDataStart offset");
static_assert(offsetof(Sectionc3d420, globalFixupsOffset) == 0x1C, "Sectionc3d420::globalFixupsOffset offset");

// guess: for each pair of numbers in the section's local fix-up table whose first is not -1, stores
// at that offset in the loaded data the address of the second offset; a_outSection is not used.
void Functionc3d420(const Sectionc3d420& a_section, int* a_outSection, int a_curOffset, char* a_packfileData, char* a_outBuffer);
