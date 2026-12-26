// Source exposure: mixed (CrashLogger layouts; pinned-image observations; bscore/MemoryManager.h, drawing on community and symbol-file names; unmapped/support/FreeFunction_221580.h, drawing on a sibling decompilation).
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// BSAnimNoteReceiver, AnimNoteReceiverBase221470: CRASHLOGGER_PDB(59818@2026.10.24)
// AnimNoteEntry221470, AnimNoteArray221470, notes: GUESS(low) STANDIN
// AnimNoteType, NoteCallback, TESObjectREFR, BSAnimNote: declared as in gamebryo/nianimation/BSAnimNoteReceiver_2212d0.h, labelled there
// AddReceiver, type, callback, GetAt, Add, a_type, a_callback, a_ref, a_note, a_size, a_index, a_entry: GUESS(low); the owner of AddReceiver follows from the array at 0x10 that it fills
// Array221580, Function221580, base, size, elemCount: from unmapped/support/FreeFunction_221580.h, labelled there
// MemoryManager, Instance, Allocate: from bscore/MemoryManager.h, labelled there
// item: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../../unmapped/support/FreeFunction_221580.h"

class TESObjectREFR;
struct BSAnimNote;
enum class AnimNoteType : std::int32_t;

using NoteCallback = void (*)(TESObjectREFR* a_ref, BSAnimNote* a_note);

struct AnimNoteEntry221470
{
    AnimNoteType type;      // 00
    NoteCallback callback;  // 08

    // Sets both members.
    AnimNoteEntry221470(AnimNoteType a_type, NoteCallback a_callback) :
        type(a_type), callback(a_callback)
    {}

    // An entry's memory comes from the process allocator, with no alignment asked for; the destructor of the class that owns the array, in BSAnimNoteReceiver_221470.cpp, gives it back with delete.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
};

// The array of entry pointers; its storage and its destructor are those of the array main's grow function takes.
class AnimNoteArray221470 : public Array221580
{
public:
    // The entry at an index.
    AnimNoteEntry221470* GetAt(std::uint32_t a_index) const { return static_cast<AnimNoteEntry221470*>(base[a_index]); }

    // Appends an entry.
    std::uint32_t Add(AnimNoteEntry221470* a_entry) { return Function221580(this, size, a_entry); }

    AnimNoteEntry221470* RemoveEnd()
    {
        if (size == 0)
        {
            return nullptr;
        }
        --size;
        AnimNoteEntry221470* item = GetAt(size);
        base[size] = nullptr;
        if (item != nullptr)
        {
            --elemCount;
        }
        return item;
    }
};

class AnimNoteReceiverBase221470
{
public:
    virtual ~AnimNoteReceiverBase221470() {}

    std::uint64_t unk08;
};

class BSAnimNoteReceiver : public AnimNoteReceiverBase221470
{
public:
    BSAnimNoteReceiver();
    ~BSAnimNoteReceiver() override;

    // Appends an entry with this note type and callback unless one is there already; always returns false.
    bool AddReceiver(AnimNoteType a_type, NoteCallback a_callback);  // compared: 0x220fd0, in gamebryo/nianimation/BSAnimNoteReceiver_220fd0.cpp

    AnimNoteArray221470 notes;
};

static_assert(sizeof(AnimNoteEntry221470) == 0x10, "AnimNoteEntry221470 size");
static_assert(offsetof(BSAnimNoteReceiver, notes) == 0x10, "notes offset");
static_assert(sizeof(BSAnimNoteReceiver) == 0x28, "BSAnimNoteReceiver size");
