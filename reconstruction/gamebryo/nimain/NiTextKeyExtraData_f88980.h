// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// NiTextKeyExtraData_f88980::CopyMembers, NiExtraData_f88980, NiTextKey_f88980, SetText, time, text, m_uiNumKeys, m_pKeys, pDest, kCloning, i, name, value, bytes: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// NiTextKeyExtraData_f88980: CRASHLOGGER_PDB(59818@2026.10.24); the class name only, partial view
// g_textKeyExtraDataRTTI_331ef90: GUESS(low); name with its address
// NiObject, NiRTTI, NiCloningProcess: from gamebryo/nimain/NiObject.h, labelled there
// BSFixedString: from bscore/BSFixedString.h, labelled there
// MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

// A text at a point in time.
class NiTextKey_f88980
{
public:
    NiTextKey_f88980();                         // external: 0xf88f40
    ~NiTextKey_f88980();                        // external: 0xf985c0
    void SetText(const BSFixedString& value);   // external: 0xf985d0

    // Takes the memory of an array from the engine heap, which the first use sets up.
    static void* operator new[](std::size_t bytes) { return MemoryManager::Instance().Allocate(bytes, 0, false); }

    float time;          // 00
    BSFixedString text;  // 08
};
static_assert(sizeof(NiTextKey_f88980) == 0x10, "NiTextKey size");

// Data that hangs on an object under a name.
class NiExtraData_f88980 : public NiObject
{
public:
    void CopyMembers(NiExtraData_f88980* pDest, NiCloningProcess& kCloning);  // external: 0xef9840

    const char* name;  // 10
};

// The text keys of an animation.
class NiTextKeyExtraData_f88980 : public NiExtraData_f88980
{
public:
    void CopyMembers(NiTextKeyExtraData_f88980* pDest, NiCloningProcess& kCloning);  // compared: 0xf88980

    std::uint32_t m_uiNumKeys;  // 18
    NiTextKey_f88980* m_pKeys;  // 20
};
static_assert(offsetof(NiTextKeyExtraData_f88980, m_pKeys) == 0x20, "NiTextKeyExtraData::m_pKeys offset");

// The type record of NiTextKeyExtraData.
extern const NiRTTI g_textKeyExtraDataRTTI_331ef90;  // external: 0x331ef90
