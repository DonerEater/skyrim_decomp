// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; bscore/MemoryManager.h, drawing on community and symbol-file names; unmapped/support/FreeFunction_f6a790.h, drawing on a sibling decompilation; the name HandlerObject as in gamebryo/nianimation/BSAnimNoteListener_f6a620.h, from a sibling decompilation).
// Code origin: adapted from the merged twin 0x221470 (reconstruction/gamebryo/nianimation/BSAnimNoteReceiver_221470.cpp) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSAnimNoteListener_f6a280, receivers: CRASHLOGGER_PDB(59818@2026.10.24); the image names the array's class for the receivers of BSAnimNoteListener
// ReceiverArray_f6a280, ReceiverType_f6a280, RemoveEnd, count, AddHandler, key, handler, GetAt, Add, a_key, a_handler, a_size, a_index, a_entry: GUESS(low)
// HandlerObject: GUESS(low) STANDIN; the stand-in name of gamebryo/nianimation/BSAnimNoteListener_f6a620.h, whose declarations come from a sibling decompilation
// Arrayf6a790, Functionf6a790, base, size, elemCount: from unmapped/support/FreeFunction_f6a790.h, labelled there
// MemoryManager, Instance, Allocate: from bscore/MemoryManager.h, labelled there
// item: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../../unmapped/support/FreeFunction_f6a790.h"

class HandlerObject;

struct ReceiverType_f6a280
{
    std::uint32_t  key;      // 00
    HandlerObject* handler;  // 08

    // Sets both members.
    ReceiverType_f6a280(std::uint32_t a_key, HandlerObject* a_handler) :
        key(a_key), handler(a_handler)
    {}

    // An entry's memory comes from the process allocator, with no alignment asked for; the class that owns the array gives it back with the global delete.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
};
static_assert(sizeof(ReceiverType_f6a280) == 0x10, "ReceiverType_f6a280 size");

// The engine's growing array of plain pointers; its storage and its destructor are those of the array main's grow function takes.
class ReceiverArray_f6a280 : public Arrayf6a790
{
public:
    // The entry at an index.
    ReceiverType_f6a280* GetAt(std::uint32_t a_index) const { return static_cast<ReceiverType_f6a280*>(base[a_index]); }

    // Appends an entry.
    std::uint32_t Add(ReceiverType_f6a280* a_entry) { return Functionf6a790(this, size, a_entry); }

    // Takes the last pointer out of the array and hands it over; null when the array is empty.
    ReceiverType_f6a280* RemoveEnd()
    {
        if (size == 0) {
            return nullptr;
        }
        --size;
        ReceiverType_f6a280* item = GetAt(size);
        base[size] = nullptr;
        if (item) {
            --elemCount;
        }
        return item;
    }
};
static_assert(sizeof(ReceiverArray_f6a280) == 0x18, "ReceiverArray_f6a280 size");

// Hands animation notes on to its receivers. The merged view of BSAnimNoteListener has no destructor and no array class,
// so this unit keeps a view of its own.
class BSAnimNoteListener_f6a280
{
public:
    ~BSAnimNoteListener_f6a280();  // compared: 0xf6a280

    // Appends an entry with this key and handler unless one is there already; always returns false.
    bool AddHandler(std::uint32_t a_key, HandlerObject* a_handler);  // compared: 0xf6a330, in gamebryo/nianimation/BSAnimNoteListener_f6a280_f6a330.cpp

    ReceiverArray_f6a280 receivers;  // 00
};
static_assert(sizeof(BSAnimNoteListener_f6a280) == 0x18, "BSAnimNoteListener_f6a280 size");
