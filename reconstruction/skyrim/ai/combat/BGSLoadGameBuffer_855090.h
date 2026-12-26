// Source exposure: mixed (community declarations; the image's run-time type information, through the included headers; CrashLogger PDB names; through CombatBehaviorSavedData.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; the pinned image listing).
// Code origin: written from the pinned image listing; the function is declared in the merged header CombatBehaviorSavedData.h, and the table has the layout of the merged unit bscore/StaticHashMap_3253b0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// BGSLoadGameBuffer, BGSLoadGameBuffer::LoadObject, BGSLoadGameBuffer::LoadValue, CombatObject, CombatObject::LoadGame: from CombatBehaviorSavedData.h; IBSTCreator: from bssystem/AutoRegisterFactory.h; labelled there
// CRC32Calculator, CRC32Calculator::SizeOf32: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_crc, a_data: GUESS(low)
// CombatCreatorTableBase855090, CombatCreatorTable855090, CombatCreators855090, CreatorEntry, key, value, next, unk00, capacity, freeCount, freeCursor, sentinel, storage, entries, table, singleton, GetSingleton, Find, Create, a_key, a_type, hash, entry, creator, object, kEntryCount, g_sentinel20b96b0: STANDIN GUESS(low); the run-time type information calls the manager of these creators BSTCreateFactoryManager with 256 entries, see bssystem/AutoRegisterFactory.h
// SavedCombatObjects855090, SavedCombatObjects855090::Get, SavedCombatObjects855090::Find, SavedCombatObjects855090::Add, a_id, a_object, g_savedCombatObjects_tls_0x698, kFirstTimeBit, id, type: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bssystem/AutoRegisterFactory.h"
#include "CombatBehaviorSavedData.h"

// The hash of the engine's tables. Declared again: the merged headers with this class also bring the classes of their own units.
struct CRC32Calculator
{
    static void SizeOf32(std::uint32_t& a_crc, std::uint32_t a_data);  // callee at 0xce2570
};

// The creators of the combat objects by the number of their class: a chained table that holds its entries itself.
class CombatCreatorTableBase855090
{
public:
    // An entry in use has a next entry; the last one of a chain points at the sentinel.
    struct CreatorEntry
    {
        std::uint32_t              key;    // 00
        IBSTCreator<CombatObject>* value;  // 08
        CreatorEntry*              next;   // 10
    };
    static_assert(sizeof(CreatorEntry) == 0x18, "CreatorEntry size");

    static constexpr std::uint32_t kEntryCount = 256;

    // Starts without entries.
    CombatCreatorTableBase855090();
    ~CombatCreatorTableBase855090();  // callee at 0x80d8e0

    // Finds the creator for a class number; null when there is none.
    IBSTCreator<CombatObject>* Find(const std::uint32_t& a_key) const
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf32(hash, a_key);
        if (entries) {
            const CreatorEntry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        return entry->value;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return nullptr;
    }

    std::uint32_t       unk00;                                        // 00
    std::uint32_t       capacity;                                     // 04
    std::uint32_t       freeCount;                                    // 08
    std::uint32_t       freeCursor;                                   // 0C
    const CreatorEntry* sentinel;                                     // 10
    std::uint8_t        storage[kEntryCount * sizeof(CreatorEntry)];  // 18
    CreatorEntry*       entries;                                      // 1818
};
static_assert(offsetof(CombatCreatorTableBase855090, entries) == 0x1818, "CombatCreatorTableBase855090::entries offset");
static_assert(sizeof(CombatCreatorTableBase855090) == 0x1820, "CombatCreatorTableBase855090 size");

// The end mark of the chains.
extern const CombatCreatorTableBase855090::CreatorEntry g_sentinel20b96b0;

// Starts without entries. The memory for the entries is left as it is.
inline CombatCreatorTableBase855090::CombatCreatorTableBase855090() :
    capacity(0), freeCount(0), freeCursor(0), sentinel(&g_sentinel20b96b0), entries(nullptr)
{
}

// The table as the manager holds it. It has no constructor of its own, so the manager clears all of it before the base is set up.
class CombatCreatorTable855090 : public CombatCreatorTableBase855090
{
};

// Holds the one table of creators.
class CombatCreators855090
{
public:
    // Starts with a cleared table.
    CombatCreators855090() : table() {}

    // The one manager; it is made on the first call.
    static CombatCreators855090& GetSingleton()
    {
        static CombatCreators855090 singleton;
        return singleton;
    }

    // Makes an object of the class with this number; null when no creator is registered for it.
    CombatObject* Create(const std::uint32_t& a_type) const
    {
        CombatObject*                          object = nullptr;
        const IBSTCreator<CombatObject>* const creator = table.Find(a_type);
        if (creator) {
            object = creator->Create();
        }
        return object;
    }

private:
    std::uint64_t            unk00;  // 00
    CombatCreatorTable855090 table;  // 08
};
static_assert(sizeof(CombatCreators855090) == 0x1828, "CombatCreators855090 size");

class SavedCombatObjects855090;

// The objects of the save that this thread works on.
extern __declspec(thread) SavedCombatObjects855090* g_savedCombatObjects_tls_0x698;

// guess: the combat objects that were read or written so far, by the number the save gives them
class SavedCombatObjects855090
{
public:
    // The objects of the running thread.
    static SavedCombatObjects855090* Get() { return g_savedCombatObjects_tls_0x698; }

    CombatObject* Find(std::uint32_t a_id);                         // compared callee: 0x855450
    void          Add(std::uint32_t a_id, CombatObject* a_object);  // compared callee: 0x855790
};

// Set in the number of an object whose class and contents follow.
constexpr std::uint32_t kFirstTimeBit = 1;
