// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; names from sibling decompilations; sibling bodies that the origin check or an index names, not opened; run-time type names).
// Code origin: original reconstruction from the pinned image listing.
// HistoryLineArray, HistoryLineArray::ReserveMore, BGSSaveLoadHistory::entries: GUESS(low)
// BGSSaveLoadHistory::Load: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSSaveLoadHistory: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only what the compared code uses is declared
// a_file, a_count: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"

class Win32FileType;

class HistoryLineArray : public BSTArray<char*, BSTArrayHeapAllocator>
{
public:
    // Makes room for a_count more elements.
    void ReserveMore(std::uint32_t a_count)
    {
        const std::uint32_t used = QSize();
        const std::uint32_t allocated = QAllocSize();
        const std::uint32_t needed = used + a_count;
        if (needed > allocated) {
            SetAllocSize(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), allocated, needed, sizeof(char*));
        }
    }
};

// Lines of text that are kept with a saved game.
class BGSSaveLoadHistory
{
public:
    BGSSaveLoadHistory();   // callee at 0x61f740
    ~BGSSaveLoadHistory();  // callee at 0x61f7c0

    void Load(Win32FileType* a_file);  // compared: 0x61fc60

    HistoryLineArray entries;  // 00
};
static_assert(sizeof(BGSSaveLoadHistory) == 0x18, "BGSSaveLoadHistory size");
