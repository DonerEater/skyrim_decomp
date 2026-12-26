// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bscore/BSThread_ce3fe0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// hkProcessFactory_115a710::getProcessId: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here
// a, b, index, storedName, result: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// m_name2creationFunctionData, m_name2creationFunctionCount, m_criticalSection, name: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here
// CriticalSection, EnterCriticalSection, LeaveCriticalSection: from bscore/BSThread_ce3fe0.h, labelled there
// Name, hkProcessFactory_115a710, ProcessIdPair_115a710, Functionaa58f0, unk00, unk08, unk24: GUESS(low); names chosen here
#pragma once

#include "../../bscore/BSThread_ce3fe0.h"
#include <cstdint>

// One entry of the factory's table: the name, whose lowest bit is a flag, and two further words.
struct ProcessIdPair_115a710
{
    // Returns the name without the flag bit.
    char const* Name() const
    {
        return reinterpret_cast<char const*>(name & ~std::uintptr_t(1));
    }

    std::uintptr_t name;      // 00
    std::uint64_t  unk08[2];  // 08
};

// What the code uses of hkProcessFactory: m_name2creationFunctionData, m_name2creationFunctionCount and m_criticalSection; the unknown members only keep the places.
struct hkProcessFactory_115a710
{
    // Under the lock, compares the name with each entry's name, where a null name matches only a null entry, and returns the first matching index or -1.
    int getProcessId(char const* name);

    std::uint64_t          unk00[3];                      // 00
    ProcessIdPair_115a710* m_name2creationFunctionData;   // 18
    int                    m_name2creationFunctionCount;  // 20
    std::uint32_t          unk24;                         // 24
    CriticalSection*       m_criticalSection;             // 28
};

int Functionaa58f0(const char* a, const char* b);  // callee at 0xaa58f0
