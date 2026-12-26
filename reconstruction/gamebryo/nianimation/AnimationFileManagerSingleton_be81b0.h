// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// AnimationFileManagerSingleton_be81b0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// LoadFromSource, Build_be7410, Result_be81b0, Source_be81b0, Collect_bea4f0, kLoadContext: GUESS(low) STANDIN
// ScrapArray_be81b0, ScrapAllocator_be81b0, ScrapArrayHeader_be81b0, Free_ce11f0, heap, data, capacity, size, unk04, unk14: GUESS(low) STANDIN; a scratch array with its own constructors, a partial view
// id, first, second, source, entries, flag, result, out, extra, scope: GUESS(low)
// AutoMemContext: declared and labelled in the included bscore/AutoMemContext.h
// CrashLogger calls 0xce11f0 BSScrapArrayAllocator::Deallocate.
#pragma once

#include <cstdint>

#include "bscore/AutoMemContext.h"

struct ScrapAllocator_be81b0
{
    ScrapAllocator_be81b0() : heap(nullptr), data(nullptr), capacity(0) {}
    void Free_ce11f0();

    void*         heap;      // 00
    void*         data;      // 08
    std::uint32_t capacity;  // 10
    std::uint32_t unk14;     // 14
};

struct ScrapArrayHeader_be81b0
{
    ScrapArrayHeader_be81b0();
    ~ScrapArrayHeader_be81b0();

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

struct ScrapArray_be81b0 : ScrapAllocator_be81b0, ScrapArrayHeader_be81b0
{
    ~ScrapArray_be81b0()
    {
        if (data) {
            Free_ce11f0();
            size = 0;
        }
    }
};

struct Result_be81b0;

struct Source_be81b0
{
    bool Collect_bea4f0(ScrapArray_be81b0& out, bool& flag);
};

constexpr std::uint32_t kLoadContext = 0x3A;

struct AnimationFileManagerSingleton_be81b0
{
    Result_be81b0* Build_be7410(std::uint32_t id, ScrapArray_be81b0& entries, void* extra, void* first,
                                void* second, bool flag);
    Result_be81b0* LoadFromSource(std::uint32_t id, void* first, void* second, Source_be81b0* source);
};
