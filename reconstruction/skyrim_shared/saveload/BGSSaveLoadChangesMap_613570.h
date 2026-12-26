// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; the Fallout 3 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_8_f4.cpp:595
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_8_o2.cpp:248
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_8_f4.cpp:868
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140cdbd30.cpp:225 resembles BGSSaveLoadChangesMap::operator new (operatornew) (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// kContextSaveLoad, BGSSaveLoadBuffer::operator=, BGSSaveLoadBuffer::Free, BGSChangeFlags::bits, BGSFormChanges::savedData, ChangesMapTraits, ChangesMapTraits::KeyType, ChangesMapTraits::ValueType, ChangesMapTraits::EntryType, ChangesMapTraits::HashPolicy, ChangesMapTraits::StorageType: GUESS(low)
// SaveLoadTable, SaveLoadTable::KeyType, SaveLoadTable::ValueType, SaveLoadTable::EntryType, SaveLoadTable::Get, SaveLoadTable::Find, SaveLoadTable::Insert, SaveLoadTable::InitEmpty, SaveLoadTable::KillTable, SaveLoadTable::RemoveIf, FormChangesMap, FormChangesMap::Remove, FormChangesMap::table, BGSSaveLoadChangesMap::operator new, BGSSaveLoadChangesMap::GetChangeFlags: GUESS(low)
// BGSSaveLoadBuffer, TESDataHandler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// BGSSaveLoadBuffer::buffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSChangeFlags, BGSFormChanges: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; only what the compared code uses is declared
// BGSFormChanges::changeFlags, BGSSaveLoadChangesMap::AddChangeFlags, BGSSaveLoadChangesMap::SetChangeFlags, BGSSaveLoadChangesMap::RemoveChangeFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FormChangesMap::unk00: GUESS(low); placeholders, purpose unknown
// BGSSaveLoadChangesMap: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only what the compared code uses is declared
// BGSSaveLoadChangesMap::changes, BGSSaveLoadChangesMap::lock: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling spells the name with another prefix or case
// TESDataHandler::IsTemporaryFormID: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// g_dataHandler219ded8: GUESS(low); data named after its use, with its address
// BGSSaveLoadChangesMap::AddChangeFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the steps of the body
// BGSSaveLoadChangesMap::SetChangeFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the steps of the body
// BGSSaveLoadChangesMap::RemoveChangeFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the steps of the body
// Adapted bodies: the steps of AddChangeFlags, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_8_f4.cpp:595; the steps of SetChangeFlags, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_8_o2.cpp:248; the steps of RemoveChangeFlags, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_8_f4.cpp:868 (CC0-1.0)
#pragma once

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTScatterTable.h"
#include "../../bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>

// The allocation context that the save and load code uses while it changes its maps.
constexpr std::uint32_t kContextSaveLoad = 0x5B;

// Points to the saved bytes of one form. Copies share the pointer: whoever takes the entry out of the map frees it.
struct BGSSaveLoadBuffer
{
    BGSSaveLoadBuffer() : buffer(nullptr)
    {
    }

    // NOTE: a quirk of the original. The pointer is cleared and then overwritten at once.
    BGSSaveLoadBuffer(const BGSSaveLoadBuffer& arOther) : buffer(nullptr)
    {
        *this = arOther;
    }

    BGSSaveLoadBuffer& operator=(const BGSSaveLoadBuffer& arOther) = default;

    // Frees the saved bytes.
    // noexcept: the exception data of 0x613900 has a terminate state around exactly the two calls of this helper
    void Free() noexcept
    {
        if (g_memoryManagerState != 2) {
            g_memoryManager.SetUpOnce(&g_memoryManagerState);
        }
        g_memoryManager.Deallocate(buffer, false);
        buffer = nullptr;
    }

    std::uint8_t* buffer;
};

// One bit for each part of a form that can change; what a bit means depends on the form's type. The compared code passes
// the flags like a small structure, not like a plain number.
struct BGSChangeFlags
{
    BGSChangeFlags() {}

    std::uint32_t bits;
};

// What is known of one changed form: which parts changed, and its saved bytes when it is not loaded.
struct BGSFormChanges
{
    BGSChangeFlags changeFlags;      // 00
    BGSSaveLoadBuffer savedData;  // 08
};
static_assert(sizeof(BGSFormChanges) == 0x10, "BGSFormChanges size");

struct ChangesMapTraits
{
    typedef std::uint32_t KeyType;
    typedef BGSFormChanges ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};

// The chained table with the members that the save code uses.
template <class Traits>
class SaveLoadTable : public BSTScatterTable<Traits>
{
public:
    typedef typename Traits::KeyType KeyType;
    typedef typename Traits::ValueType ValueType;
    typedef typename Traits::EntryType EntryType;

    ~SaveLoadTable();  // declared only: it is called out of line, at its own address for each kind of table

    // The entry of the key, or null when the key is not there.
    const EntryType* Get(KeyType aKey) const
    {
        const std::uint32_t uiHash = this->HashOf(aKey);
        if (const EntryType* const pEntries = this->kStorage.pTable) {
            const EntryType* pEntry = &pEntries[uiHash & (this->uiSize - 1)];
            if (pEntry->pNext) {
                do {
                    if (KeysEqual(pEntry->GetKey(), aKey)) {
                        return pEntry;
                    }
                    pEntry = pEntry->pNext;
                } while (pEntry != this->pSentinel);
            }
        }
        return nullptr;
    }

    // Copies the value of the key to arValue; tells whether the key is there.
    bool Find(const KeyType& aKey, ValueType& arValue) const
    {
        const std::uint32_t uiHash = this->HashOf(aKey);
        if (const EntryType* const pEntries = this->kStorage.pTable) {
            const EntryType* pEntry = &pEntries[uiHash & (this->uiSize - 1)];
            if (pEntry->pNext) {
                do {
                    if (KeysEqual(pEntry->GetKey(), aKey)) {
                        arValue = pEntry->Value;
                        return true;
                    }
                    pEntry = pEntry->pNext;
                } while (pEntry != this->pSentinel);
            }
        }
        return false;
    }

    // Stores the value under the key, over a value that is already there.
    void Insert(const KeyType& arKey, const ValueType& arValue)
    {
        NoOpPreviousValueFunctor kPrevious;
        this->SetAtImpl(arKey, arValue, kPrevious);
    }

    // Makes the table empty and without storage.
    void InitEmpty(EntryType* apSentinel)
    {
        this->uiSize = 0;
        this->uiFree = 0;
        this->uiLastFree = 0;
        this->pSentinel = apSentinel;
        this->kStorage.pTable = nullptr;
    }

    // Hands every used entry to arDestroy and empties the table. The storage is given back if abFreeStorage is set.
    template <class F>
    void KillTable(const F& arDestroy, bool abFreeStorage)
    {
        if (EntryType* pEntry = this->kStorage.pTable) {
            for (std::uint32_t uiLeft = this->uiSize; uiLeft != 0; ++pEntry) {
                --uiLeft;
                if (pEntry->pNext) {
                    arDestroy(*pEntry);
                    pEntry->pNext = nullptr;
                }
            }
            if (abFreeStorage) {
                this->kStorage.Free(this->kStorage.pTable);
                this->uiSize = 0;
                this->kStorage.pTable = nullptr;
            }
        } else {
            this->uiSize = 0;
        }
        this->uiFree = this->uiSize;
        this->uiLastFree = this->uiSize;
    }

    // Takes the entry of the key out of its chain if its value passes the test; tells whether it did.
    template <class F>
    bool RemoveIf(KeyType aKey, const F& arMayRemove)
    {
        bool bRemoved = false;
        const std::uint32_t uiHash = this->HashOf(aKey);
        if (this->kStorage.pTable) {
            EntryType* pEntry = &this->kStorage.pTable[uiHash & (this->uiSize - 1)];
            if (pEntry->pNext) {
                EntryType* pPrevious = nullptr;
                do {
                    if (KeysEqual(pEntry->GetKey(), aKey)) {
                        bRemoved = arMayRemove(pEntry->Value);
                        if (bRemoved) {
                            if (pEntry->pNext == this->pSentinel) {
                                if (pPrevious) {
                                    pPrevious->pNext = this->pSentinel;
                                }
                                pEntry->pNext = nullptr;
                            } else {
                                EntryType* const pNext = pEntry->pNext;
                                // The next entry of the chain moves into the place that became free.
                                // NOTE: clearing the link here has no lasting effect, the copy overwrites it. The original does it too.
                                pEntry->pNext = nullptr;
                                memcpy_s(pEntry, sizeof(EntryType), pNext, sizeof(EntryType));
                                pNext->pNext = nullptr;
                            }
                            ++this->uiFree;
                        } else {
                            pEntry = this->pSentinel;
                        }
                    } else {
                        pPrevious = pEntry;
                        pEntry = pEntry->pNext;
                    }
                } while (!bRemoved && pEntry != this->pSentinel);
            }
        }
        return bRemoved;
    }
};

// From a form's number to its changes.
class FormChangesMap
{
public:
    // Takes the key out of the map and hands its value to arValue; tells whether the key was there.
    bool Remove(const std::uint32_t& arKey, BGSFormChanges& arValue);  // callee at 0x613ff0

    std::uint64_t unk00;  // 00
    SaveLoadTable<ChangesMapTraits> table;  // 08; its insert is the callee at 0x613a40
};
static_assert(sizeof(FormChangesMap) == 0x30, "FormChangesMap size");

// The changes of all forms, behind one lock.
class BGSSaveLoadChangesMap
{
public:
    static void* operator new(std::size_t auiSize) throw() { return MemoryManager::Instance().Allocate(auiSize, 0, false); }

    BGSSaveLoadChangesMap();   // callee at 0x613000
    ~BGSSaveLoadChangesMap();  // callee at 0x613050

    void AddChangeFlags(std::uint32_t auiFormID, BGSChangeFlags aFlags);     // compared: 0x613570
    void SetChangeFlags(std::uint32_t auiFormID, BGSChangeFlags aFlags);     // compared: 0x6136a0
    bool RemoveChangeFlags(std::uint32_t auiFormID, BGSChangeFlags aFlags);  // compared: 0x613900

    BGSChangeFlags GetChangeFlags(std::uint32_t auiFormID);  // callee at 0x613330

    FormChangesMap changes;  // 00
    BSReadWriteLock lock;    // 30
};
static_assert(sizeof(BGSSaveLoadChangesMap) == 0x38, "BGSSaveLoadChangesMap size");
static_assert(offsetof(BGSSaveLoadChangesMap, lock) == 0x30, "BGSSaveLoadChangesMap::lock offset");
