// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: PackfileSectionHeader_c3d680::CopySection.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xc3d680 PackfileSectionHeader_c3d680::CopySection
// CI hash: 0xc3d680 ?CopySection@PackfileSectionHeader_c3d680@@QEAAXPEAU1@HPEBEPEAE@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141740000_a_o2.cpp:676
// Adapted bodies: PackfileSectionHeader_c3d680::CopySection.
#include "PackfileSectionHeader_c3d680.h"

// The exports and imports move up to where the fixups used to start.
void PackfileSectionHeader_c3d680::CopySection(PackfileSectionHeader_c3d680* a_target, int a_dataStart, const std::uint8_t* a_sourceBase,
                                               std::uint8_t* a_targetBase)
{
    CopyMemory_c3d680(a_target->sectionTag, sectionTag, sizeof(sectionTag));
    a_target->nullByte = nullByte;
    a_target->dataStart = a_dataStart;
    a_target->localFixupsOffset = localFixupsOffset;
    a_target->globalFixupsOffset = localFixupsOffset;
    a_target->virtualFixupsOffset = localFixupsOffset;
    a_target->exportsOffset = localFixupsOffset;
    a_target->importsOffset = localFixupsOffset - exportsOffset + importsOffset;
    a_target->endOffset = localFixupsOffset - exportsOffset + endOffset;
    const std::uint8_t* sourceData = a_sourceBase + dataStart;
    std::uint8_t* targetData = a_targetBase + a_dataStart;
    CopyMemory_c3d680(targetData, sourceData, localFixupsOffset);
    CopyMemory_c3d680(targetData + a_target->exportsOffset, sourceData + exportsOffset, importsOffset - exportsOffset);
    CopyMemory_c3d680(targetData + a_target->importsOffset, sourceData + importsOffset, endOffset - importsOffset);
}
