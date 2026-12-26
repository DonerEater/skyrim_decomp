// Source exposure: mixed (CrashLogger PDB names; FO4 PDB names; the pinned image listing; executable RTTI; bscore/MemoryManager.h, gamebryo/nianimation/NiFloatKey_f6eb80.h and bssystem/NiStream_19e930.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// BSStream, BSStream::sub_140CF7DB0: CRASHLOGGER_PDB(59818@2026.10.24)
// count, size, ptr, i, items: GUESS(low)
// NiBezFloatKey, m_fInTan, m_fOutTan: SYMBOLS(fo4-pdb); as in gamebryo/nianimation/NiAnimationKey.h, chosen as a float key with tangents whose default constructor sets only the value
// Allocate, Instance, MemoryManager: from bscore/MemoryManager.h, labelled there
// NiFloatKey, LoadBinary: from gamebryo/nianimation/NiFloatKey_f6eb80.h, labelled there; it brings NiStreamValue and its Read
// iStr, NiStream: from bssystem/NiStream_19e930.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "bssystem/NiStream_19e930.h"
#include "gamebryo/nianimation/NiFloatKey_f6eb80.h"

// A float key with tangents, the element of the array read here.
class NiBezFloatKey : public NiFloatKey
{
public:
    // Takes the storage of an array of keys from the game heap.
    static void* operator new[](std::size_t size)
    {
        return MemoryManager::Instance().Allocate(size, 0, false);
    }

    static void operator delete[](void* ptr, std::size_t size);

    NiBezFloatKey();
    ~NiBezFloatKey();

    float m_fInTan;   // 08
    float m_fOutTan;  // 0C
};
static_assert(sizeof(NiBezFloatKey) == 0x10, "NiBezFloatKey size");
static_assert(offsetof(NiBezFloatKey, m_fInTan) == 0x08, "NiBezFloatKey::m_fInTan offset");
static_assert(offsetof(NiBezFloatKey, m_fOutTan) == 0x0C, "NiBezFloatKey::m_fOutTan offset");

// The executable's type information names NiStream as the base; iStr, read here, is at 0x298 in it.
class BSStream : public NiStream
{
public:
    NiBezFloatKey* sub_140CF7DB0(std::uint32_t count);
};
