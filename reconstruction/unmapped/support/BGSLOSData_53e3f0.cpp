// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; leaves/ValueChecks.h, labelled there; declarations of unmapped/support/BGSLOSData_53e250.h and declarations/NiRefObject.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x53e3f0 BGSLOSData_53e3f0::GetFullLOSData
// CI hash: 0x53e3f0 ?GetFullLOSData@BGSLOSData_53e3f0@@QEBAXIPEAEII@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407f0000_d_o2.cpp:313
// Adapted bodies: BGSLOSData_53e3f0::GetFullLOSData, from src/f4staging/f4blk_1407f0000_d_o2.cpp (0x1407fd750) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "BGSLOSData_53e3f0.h"
#include "../../leaves/ValueChecks.h"

// Reads run lengths from the packed data at auiOffset and, for auiCount output bits, sets in apFullLOSData from auiStartBit the bits of every run whose state is clear.
void BGSLOSData_53e3f0::GetFullLOSData(std::uint32_t auiOffset, std::uint8_t* apFullLOSData, std::uint32_t auiStartBit, std::uint32_t auiCount) const
{
    std::uint8_t* header = pLOSData + auiOffset;
    std::uint32_t uifactors[2];
    uifactors[0] = *header & 0xF;
    uifactors[1] = *header >> 4;
    std::uint8_t* compressedData = header + 1;
    std::uint32_t inputBit = 0;
    std::uint32_t firstBit = inputBit++;
    bool blocked = ValueChecks::TestBit_53e9e0(compressedData, firstBit);
    std::uint32_t outputBit = 0;
    while (outputBit < auiCount) {
        std::uint32_t factor = uifactors[!blocked];
        std::uint32_t bitOffset = inputBit & 7;
        std::uint32_t bits = *reinterpret_cast<const std::uint32_t*>(compressedData + (static_cast<std::size_t>(inputBit) >> 3)) >> bitOffset;
        std::uint32_t prefixLength = 0;
        std::uint32_t prefixMask = 1;
        while ((bits & prefixMask) == 0) {
            ++prefixLength;
            prefixMask <<= 1;
        }
        std::uint32_t payloadLength = prefixLength + factor;
        std::uint32_t runBase = 1u << payloadLength;
        bits >>= prefixLength + 1;
        inputBit += payloadLength + prefixLength + 1;
        std::uint32_t runLength = ((bits & (runBase - 1)) | runBase) - (1u << factor) + 1;
        if (!blocked) {
            std::uint32_t endBit = outputBit + runLength;
            for (std::uint32_t bit = outputBit; bit < endBit; ++bit) {
                ValueChecks::SetBit_53e9b0(apFullLOSData, bit + auiStartBit, true);
            }
        }
        blocked = !blocked;
        outputBit += runLength;
    }
}
