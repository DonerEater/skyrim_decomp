// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; community headers).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTScatterTable_44aca0::KillTable, BSTScatterTable_44aca0, KillTable, Entry_44aca0, BSFixedString_44aca0, NiRefObject_44aca0, NiPointer_44aca0, DeleteThis, DecRefCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// ModelEntry_44aca0, Functor, data, refCount, object, held, newRefCount, key, value, next, unknown00, capacity, freeCount, lastFree, sentinel, unknown18, entries, a_functor, a_freeEntries, entry, count, block: GUESS(low); a hash table of counted objects by name that is emptied
// MemoryManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the included header
#pragma once

#include <cstdint>
#include <intrin.h>

#include "bscore/MemoryManager.h"

// A shared text.
class BSFixedString_44aca0 {
public:
    ~BSFixedString_44aca0();  // callee at 0xeb1100

    const char* data;  // 00
};

class NiRefObject_44aca0 {
public:
    virtual ~NiRefObject_44aca0();  // 00
    virtual void DeleteThis();      // 01

    // The count is shared between threads, so it changes in one interlocked step.
    void DecRefCount()
    {
        const long newRefCount = _InterlockedDecrement(&refCount);  // several threads release the same object
        if (newRefCount == 0) {
            DeleteThis();
        }
    }

    long refCount;  // 08
};

template <class T>
class NiPointer_44aca0 {
public:
    ~NiPointer_44aca0()
    {
        T* held = object;
        if (held) {
            held->DecRefCount();
        }
    }

    T* object;  // 00
};

// The value of the table, a face model with its name.
class ModelEntry_44aca0 : public NiRefObject_44aca0 {
};

class BSTScatterTable_44aca0 {
public:
    struct Entry_44aca0 {
        BSFixedString_44aca0 key;                    // 00
        NiPointer_44aca0<ModelEntry_44aca0> value;  // 08
        Entry_44aca0* next;                                 // 10
    };
    using Functor = void(const BSFixedString_44aca0&, const NiPointer_44aca0<ModelEntry_44aca0>&);

    void KillTable(Functor& a_functor, bool a_freeEntries);  // compared: 0x44aca0

    std::uint32_t unknown00;  // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    Entry_44aca0* sentinel;          // 10
    std::uint64_t unknown18;  // 18
    Entry_44aca0* entries;           // 20
};
