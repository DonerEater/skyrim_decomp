// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; bscore/Unlockeac790.h and bscore/Unlockeaca30.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// i, len: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// NiStringsExtraData_eeeb80::SetArray, m_uiSize, m_ppcValue, uiSize, ppcValue: GUESS(low)
// NiStringsExtraData_eeeb80: STANDIN GUESS(low); partial view of NiStringsExtraData (gamebryo/nimain/NiStringsExtraData.h): what the code uses
// NiExtraData_eeeb80: STANDIN GUESS(low); partial view of NiExtraData (gamebryo/nimain/NiExtraData.h): what the code uses
// unk08, unk1C, Unk_00: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
// Unlockeac790, Functioneac790: from bscore/Unlockeac790.h, labelled there
// Unlockeaca30, Functioneaca30: from bscore/Unlockeaca30.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/Unlockeac790.h"
#include "../../bscore/Unlockeaca30.h"

// Partial view of NiExtraData: its table up to the last slot that is called.
class NiExtraData_eeeb80
{
public:
    // Stands for slot 00; not reconstructed here.
    virtual void Unk_00();  // 00

    std::uint64_t unk08[2];  // 08
};
static_assert(sizeof(NiExtraData_eeeb80) == 0x18, "NiExtraData_eeeb80 size");

// Partial view of NiStringsExtraData: m_uiSize and m_ppcValue.
class NiStringsExtraData_eeeb80 : public NiExtraData_eeeb80
{
public:
    // Releases the held strings and their table, then, when ppcValue is not null and uiSize is not zero, keeps copies of the
    // uiSize strings (null for a null entry); in the other case leaves the object empty.
    void SetArray(std::uint32_t uiSize, const char** ppcValue);

    std::uint32_t m_uiSize;    // 18
    std::uint32_t unk1C;       // 1C
    char**        m_ppcValue;  // 20
};
