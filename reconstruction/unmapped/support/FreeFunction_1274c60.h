// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers through bscore/MemoryManager.h and bscore/BSString.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function1274c60, a_source, a_result: GUESS(low) STANDIN
// TrimText1274c60, length, copy, trimmed: GUESS(low) STANDIN; the helper that 0x127b1e0 in FreeFunction_127b1e0 shares with this unit
// ScrapHeap::Allocate, ScrapHeap::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScrapHeap1274c60: GUESS(low) STANDIN; ScrapHeap of bshavok/bhkRigidBody_10568d0.h, a header that is not used here because it brings in the Havok body classes
// Memory::GetThreadScrapHeap: CRASHLOGGER_PDB(59818@2026.10.24)
// a_manager, a_reserved, a_size, a_alignment, a_block: GUESS(low) STANDIN
// Text1274c60, Text1274c60::Set, a_text, a_length: GUESS(low) STANDIN; the engine's string with the function that copies a text into it
// BSString: from bscore/BSString.h, labelled there; it leaves out the function at 0x10d710
// MemoryManager: from bscore/MemoryManager.h, labelled there
// Functionce77a0: from FreeFunction_ce77a0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/BSString.h"
#include "../../bscore/MemoryManager.h"
#include "FreeFunction_ce77a0.h"

// A per-thread heap for short-lived blocks.
class ScrapHeap1274c60
{
public:
    void* Allocate(std::size_t a_size, std::size_t a_alignment);  // callee at 0xcdf660
    void Deallocate(void* a_block);                               // callee at 0xcdfc60
};

// The scratch heap of the calling thread.
ScrapHeap1274c60* GetThreadScrapHeap(MemoryManager* a_manager, std::uint32_t a_reserved);  // callee at 0xcdd7e0

// A text that owns its characters.
struct Text1274c60 : public BSString
{
    // Copies a text; a length of zero takes all of it.
    bool Set(const char* a_text, std::uint32_t a_length);  // callee at 0x10d710
};

// Puts a text without its outer white space into the result; the result is empty when there is no text.
inline void TrimText1274c60(const char* a_source, Text1274c60& a_result)
{
    a_result.Set("", 0);
    if (a_source) {
        const std::uint32_t length = static_cast<std::uint32_t>(std::strlen(a_source));
        if (length) {
            char* const copy = static_cast<char*>(GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Allocate(length + 1, 8));
            strcpy_s(copy, length + 1, a_source);
            copy[length] = 0;
            const char* const trimmed = Functionce77a0(copy);
            a_result.Set(trimmed, 0);
            GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Deallocate(copy);
        }
    }
}

void Function1274c60(const char* a_source, Text1274c60& a_result);  // compared: 0x1274c60
