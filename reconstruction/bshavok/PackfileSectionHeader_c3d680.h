// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// PackfileSectionHeader_c3d680::CopySection: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// PackfileSectionHeader_c3d680, CopySection, CopyMemory_c3d680, sectionTag, nullByte, dataStart, localFixupsOffset, globalFixupsOffset, virtualFixupsOffset, exportsOffset, importsOffset, endOffset, a_target, a_source, a_size, a_dataStart, a_sourceBase, a_targetBase, sourceData, targetData: GUESS(low); a packfile section copied without its local, global and virtual fixups
#pragma once

#include <cstdint>

void CopyMemory_c3d680(void* a_target, const void* a_source, std::uint32_t a_size);  // callee at 0xaa5f70

// One section of a packfile: its name, where its data starts and where each table in it starts.
struct PackfileSectionHeader_c3d680 {
    void CopySection(PackfileSectionHeader_c3d680* a_target, int a_dataStart, const std::uint8_t* a_sourceBase, std::uint8_t* a_targetBase);  // compared: 0xc3d680

    char sectionTag[19];       // 00
    char nullByte;             // 13
    int dataStart;             // 14
    int localFixupsOffset;     // 18
    int globalFixupsOffset;    // 1C
    int virtualFixupsOffset;   // 20
    int exportsOffset;         // 24
    int importsOffset;         // 28
    int endOffset;             // 2C
};
