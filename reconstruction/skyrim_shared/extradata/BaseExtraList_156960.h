// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; community declarations through the shared header bscore/MemoryManager.h; the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// data, presence, next: CRASHLOGGER_PDB(59818@2026.10.24)
// BaseExtraList_156960: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the base extra-data list type name with the address suffix
// ExtraDataEntry_156960, ExtraDataPresence_156960, bits, a_ptr: GUESS(low) STANDIN
// g_unk_219e528, g_unk_tls_0x10, g_unk_tls_0x18, g_unk_tls_0x20: GUESS(low)
// AutoMemContext: declared and labelled in the included bscore/AutoMemContext.h
// MemoryManager: declared and labelled in the included bscore/MemoryManager.h
#pragma once

#include <cstdint>

#include "bscore/MemoryManager.h"

// One entry of the singly linked extra-data chain.
struct ExtraDataEntry_156960
{
    virtual ~ExtraDataEntry_156960();  // 00

    ExtraDataEntry_156960* next;  // 08
};

// The presence bits, kept in the game heap.
struct ExtraDataPresence_156960
{
    static void operator delete(void* a_ptr)
    {
        MemoryManager::Instance().Deallocate(a_ptr, false);
    }

    std::uint64_t bits;  // 00
};

// The base extra-data list: the chain of entries and its presence bits. The layout records give this type the
// virtual table, the chain and the presence bits at these offsets; the containing list type has no virtual table.
class BaseExtraList_156960
{
public:
    virtual ~BaseExtraList_156960();  // compared: 0x156960

    ExtraDataEntry_156960* data;      // 08
    ExtraDataPresence_156960* presence;  // 10
};

extern std::uint32_t g_unk_219e528;
extern __declspec(thread) std::uint32_t g_unk_tls_0x10;
extern __declspec(thread) const BaseExtraList_156960* g_unk_tls_0x18;
extern __declspec(thread) void* g_unk_tls_0x20[0xB6];
