// Source exposure: mixed (this project's unit for 0x15cfde0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Object10bd30, OwnedEntry15d22c0, OwnedEntryList15d22c0: GUESS(low) STANDIN
// Release10bd30, a_object, object, unk00, Clear, DestroyItems, a_items, a_count, i, g_ownedEntries369ad98, ClearLists15d22c0: GUESS(low)
// BSTArrayHeapAllocator, BSTArrayBase, data, size, Free, g_registeredItems15cfde0: from the included headers, labelled there
#pragma once

#include "FreeFunction_15cfde0.h"
#include "bscore/BSTArray.h"

#include <cstdint>

struct Object10bd30;

void Release10bd30(Object10bd30* a_object);  // callee at 0x10bd30

// An entry that owns an object.
struct OwnedEntry15d22c0
{
    ~OwnedEntry15d22c0()
    {
        if (object) {
            Release10bd30(object);
        }
    }

    std::uint64_t unk00;   // 00
    Object10bd30* object;  // 08
};

// A list of such entries.
class OwnedEntryList15d22c0 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Destroys the entries and gives the storage back.
    void Clear()
    {
        if (data) {
            DestroyItems(static_cast<OwnedEntry15d22c0*>(data), size);
            Free();
            size = 0;
        }
    }

private:
    static void DestroyItems(OwnedEntry15d22c0* a_items, std::uint32_t a_count)
    {
        for (std::uint32_t i = 0; i < a_count; ++i) {
            a_items[i].~OwnedEntry15d22c0();
        }
    }
};

extern OwnedEntryList15d22c0 g_ownedEntries369ad98;  // data at 0x369ad98

void ClearLists15d22c0();  // compared: 0x15d22c0
