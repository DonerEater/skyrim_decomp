// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout hint).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB.
// hkStringPtr, getLength: CRASHLOGGER_PDB(59818@2026.10.24)
// m_stringAndFlag: SYMBOLS(fo4-pdb)
// GetStringLength, Text, hkStringPtr::hkStringPtr, hkStringPtr::~hkStringPtr, a_text, a_other, a_str: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class hkStringPtr
{
public:
    hkStringPtr(const char* a_text);         // callee at 0xaa76e0
    hkStringPtr(const hkStringPtr& a_other);  // callee at 0xaa7740
    ~hkStringPtr();                           // callee at 0xaa77d0

    // The text without the flag in the lowest bit of the address.
    const char* Text() const
    {
        return reinterpret_cast<const char*>(reinterpret_cast<std::uintptr_t>(m_stringAndFlag) & ~std::uintptr_t(1));
    }

    std::int64_t getLength() const;                               // 00
    static std::int64_t GetStringLength(const char* a_str);

    char* m_stringAndFlag;  // 00
};
static_assert(offsetof(hkStringPtr, m_stringAndFlag) == 0x00, "hkStringPtr::m_stringAndFlag offset");
static_assert(sizeof(hkStringPtr) == 0x08, "hkStringPtr size");
