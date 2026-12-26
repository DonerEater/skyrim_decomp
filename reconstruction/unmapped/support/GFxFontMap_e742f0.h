// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GFxState: EXE_RTTI STANDIN
// GFxFontMap, GRefCountImplCore: CRASHLOGGER_PDB(59818@2026.10.24)
// FontNames_e742f0: GUESS(low) STANDIN
// refCount, unk0C, type, unk14, a_block, entries, names: GUESS(low)
// g_globalHeap, Free: from the included headers, labelled there
#pragma once

#include "../../thirdparty/scaleform/GMemoryHeap_e00f30.h"

#include <cstdint>

class GRefCountImplCore
{
public:
    virtual ~GRefCountImplCore();  // 00, callee at 0xcf3100

    std::int32_t  refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class GFxState : public GRefCountImplCore
{
public:
    ~GFxState() override {}

    std::uint32_t type;   // 10
    std::uint32_t unk14;  // 14
};

// The table of the font names.
class FontNames_e742f0
{
public:
    ~FontNames_e742f0();  // callee at 0xe74270

    static void operator delete(void* a_block) { g_globalHeap->Free(a_block); }

    void* entries;  // 00
};

class GFxFontMap : public GFxState
{
public:
    ~GFxFontMap() override;  // compared: 0xe742f0

    FontNames_e742f0* names;  // 18
};
