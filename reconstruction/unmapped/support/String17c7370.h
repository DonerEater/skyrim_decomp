// Source exposure: mixed (community headers, names from a sibling symbol file through MemoryManager.h; CrashLogger PDB names and layouts, sibling decompilation code through BSTArray_ce0a20.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// String17c7370, held, text, Free, a_text, length, maximum: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../../bscore/OwningArray5b6ed0.h"

// A string with its own copy of the text on the game's heap.
class String17c7370
{
public:
    ~String17c7370()
    {
        char* const held = text;
        if (held) {
            Free(held);
            text = nullptr;
        }
    }

private:
    // noexcept: the exception data of 0x17c7370 has a terminate state of its own that covers this release.
    static void Free(char* a_text) noexcept { MemoryManager::Instance().Deallocate(a_text, false); }

    char*         text;     // 00
    std::uint16_t length;   // 08
    std::uint16_t maximum;  // 0A
};
static_assert(sizeof(String17c7370) == 0x10, "String17c7370 size");
