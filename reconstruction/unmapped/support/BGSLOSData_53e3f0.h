// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; leaves/ValueChecks.h, labelled there; declarations of unmapped/support/BGSLOSData_53e250.h and declarations/NiRefObject.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// header, uifactors, compressedData, inputBit, firstBit, blocked, outputBit, factor, bitOffset, bits, prefixLength, prefixMask, payloadLength, runBase, runLength, endBit, bit: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// BGSLOSData_53e3f0::GetFullLOSData, pLOSData, auiOffset, apFullLOSData, auiStartBit, auiCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here
// ValueChecks, TestBit_53e9e0, SetBit_53e9b0: from leaves/ValueChecks.h, labelled there (included by the .cpp)
// BGSLOSData_53e3f0: STANDIN GUESS(low); partial view of BGSLOSData (unmapped/support/BGSLOSData_53e250.h): what the code uses
// NiRefObject_53e3f0: STANDIN GUESS(low); partial view of NiRefObject (declarations/NiRefObject.h): what the code uses
// unk08, Unk_00: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstddef>
#include <cstdint>

// Partial view of NiRefObject: a table pointer and one member, which keep the place of what follows.
class NiRefObject_53e3f0
{
public:
    virtual void Unk_00();  // 00

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(NiRefObject_53e3f0) == 0x10, "NiRefObject_53e3f0 size");

// Partial view of BGSLOSData: the packed data.
class BGSLOSData_53e3f0 : public NiRefObject_53e3f0
{
public:
    // Reads run lengths from the packed data at auiOffset and, for auiCount output bits, sets in apFullLOSData from auiStartBit the bits of every run whose state is clear.
    void GetFullLOSData(std::uint32_t auiOffset, std::uint8_t* apFullLOSData, std::uint32_t auiStartBit, std::uint32_t auiCount) const;

    std::uint8_t* pLOSData;  // 10
};
