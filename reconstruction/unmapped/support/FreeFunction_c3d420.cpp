// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141740000_b_o2.cpp:10
// Adapted bodies: Functionc3d420, from src/f4staging/f4blk_141740000_b_o2.cpp (0x14174b030) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: FreeFunction_c3d420.h.
// 0xc3d420 Functionc3d420
// CI hash: 0xc3d420 ?Functionc3d420@@YAXAEBUSectionc3d420@@PEAHHPEAD2@Z
#include "FreeFunction_c3d420.h"

// guess: for each pair of numbers in the section's local fix-up table whose first is not -1, stores
// at that offset in the loaded data the address of the second offset; a_outSection is not used.
void Functionc3d420(const Sectionc3d420& a_section, int* a_outSection, int a_curOffset, char* a_packfileData, char* a_outBuffer)
{
    char* base = a_outBuffer + a_curOffset;
    const int* fixups = reinterpret_cast<const int*>(a_packfileData + a_section.absoluteDataStart + a_section.localFixupsOffset);
    for (int i = 0; i < (a_section.globalFixupsOffset - a_section.localFixupsOffset) / 4; i += 2, fixups += 2) {
        const int source = fixups[0];
        if (source != -1) {
            *reinterpret_cast<char**>(base + source) = base + fixups[1];
        }
    }
}
