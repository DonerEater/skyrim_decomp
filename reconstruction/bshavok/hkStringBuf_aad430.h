// Source exposure: mixed (the public Fallout 4 sibling decompilation; pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkStringBuf, hkStringBuf::hkStringBuf: CRASHLOGGER_PDB(59818@2026.10.24)
// hkStringBuf::slice: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ed0000_1_o2.cpp:222 (the declaration of slice)
// data, size, capacityAndFlags, inlineChars, AssignTagged: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class hkStringBuf
{
public:
    hkStringBuf(const std::uintptr_t* a_src);

    void AssignTagged(std::uintptr_t a_value);

    // Keeps a_numCharacters characters from a_startIndex on.
    void slice(int a_startIndex, int a_numCharacters);  // callee at 0xaae290

    char*          data;              // 00 points at inlineChars
    std::int32_t   size;              // 08
    std::uint32_t  capacityAndFlags;  // 0C
    char           inlineChars[128];  // 10 inline character storage
};
static_assert(offsetof(hkStringBuf, data) == 0x00, "hkStringBuf::data offset");
static_assert(offsetof(hkStringBuf, size) == 0x08, "hkStringBuf::size offset");
static_assert(offsetof(hkStringBuf, capacityAndFlags) == 0x0C, "hkStringBuf::capacityAndFlags offset");
static_assert(offsetof(hkStringBuf, inlineChars) == 0x10, "hkStringBuf::inlineChars offset");
