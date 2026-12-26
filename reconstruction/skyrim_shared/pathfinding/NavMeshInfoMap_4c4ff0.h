// Source exposure: mixed (sibling sources; community headers; the pinned image listing and its run-time type information; the sources of the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTScatterTable::end and iterator::iterator, from f4blk_140740000_e_f4.cpp, BSTScatterTable::GetNext and iterator::operator++, from f4blk_1408b0000_f_f5_mnipoint3ops-nipoint3.cpp, both of momusdigital/f4_decomp@ac7151ed (CC0-1.0); iterator::FirstUsedEntry, from the merged unit bscore/BSTScatterTable436e90.h; BSTScatterTable::size, from CommonLibSSE-NG@b93280e include/RE/B/BSTHashMap.h (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_e_f4.cpp:360
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408b0000_f_f5_mnipoint3ops-nipoint3.cpp:230 (GetNext)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ce0000_1_f4_mbstarray.cpp:120 resembles iterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NavMeshInfoMap, BSNavmeshInfoMap, BSNavmeshInfo, BSNavmeshInfoMap::IVisitor, GetNavMeshInfoFixID, GetNavmeshInfo, GetAllNavMeshInfo, BuildListOfConnectedInfos, ForEach, Load, a_mod, InitItemImpl, SetAltered, a_set, a_id, a_results, a_info, a_visitor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PrecomputedNavmeshInfoPathMap, BSPrecomputedNavmeshInfoPathMap, allPaths, infoToIndexMap, updateAll, infoMap, ckNavMeshInfoMap, mapLock, init, BSTSingletonExplicit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTScatterTable, BSTScatterTable::size, _capacity, _free, _good, _sentinel, BSTScatterTable::end, BSTScatterTable::iterator, entry_type, entry_type::next, entry_type::value, a_key, a_value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTScatterTable::_entries, current, last, found, FirstUsedEntry, a_from, a_to, key, Key, T, a_table, a_where, NavmeshInfoArray, unk00, unk08, unk20: GUESS(low); FirstUsedEntry as in bscore/BSTScatterTable436e90.h
// BSTArray, BSTArrayHeapAllocator, BSReadWriteLock, BSReadLockGuard, TESForm: declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTArray_3def40.h"
#include "../forms/TESForm_6b3a20.h"

class BSNavmeshInfo;

// A chained table in one block of entries; a free entry has no next one.
template <class Key, class T>
class BSTScatterTable
{
public:
    struct entry_type
    {
        Key         key;    // 00
        T           value;  // 08
        entry_type* next;   // 10
    };

    // Walks the entries that are in use.
    struct iterator
    {
        // Starts at the first entry that is in use.
        explicit iterator(const BSTScatterTable& a_table) :
            current(nullptr), last(nullptr)
        {
            if (a_table._entries) {
                current = a_table._entries;
                last = a_table._entries + a_table._capacity;
                current = FirstUsedEntry(current, last);
            }
        }

        // Returns the first used entry from a place on, or the end.
        static entry_type* FirstUsedEntry(entry_type* a_from, entry_type* a_to)
        {
            bool found = false;
            while (!found && a_from < a_to) {
                if (a_from->next) {
                    found = true;
                } else {
                    ++a_from;
                }
            }
            return a_from;
        }

        // Steps to the next entry that is in use, or to the end.
        iterator& operator++()
        {
            do {
                ++current;
            } while (current < last && !current->next);
            return *this;
        }

        entry_type* current;  // 00
        entry_type* last;     // 08
    };

    // How many entries are in use.
    std::uint32_t size() const { return _capacity - _free; }

    // The place after the last entry.
    entry_type* end() const { return _entries ? _entries + _capacity : nullptr; }

    // Reads the key and the value at a place, if it has an entry, and steps to the next one.
    void GetNext(iterator& a_where, Key& a_key, T& a_value) const
    {
        if (a_where.current) {
            a_key = a_where.current->key;
            a_value = a_where.current->value;
        }
        ++a_where;
    }

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t _capacity;  // 0C
    std::uint32_t _free;      // 10
    std::uint32_t _good;      // 14
    entry_type*   _sentinel;  // 18
    std::uint64_t unk20;      // 20
    entry_type*   _entries;   // 28
};

using NavmeshInfoArray = BSTArray<BSNavmeshInfo*>;

template <class T>
class BSTSingletonExplicit
{
};

class BSNavmeshInfoMap : public BSTSingletonExplicit<BSNavmeshInfoMap>
{
public:
    struct IVisitor;

    virtual ~BSNavmeshInfoMap();                                                                                      // 00
    virtual BSNavmeshInfo* GetNavMeshInfoFixID(std::uint32_t a_id) = 0;                                               // 01
    virtual BSNavmeshInfo* GetNavmeshInfo(std::uint32_t a_id) = 0;                                                    // 02
    virtual void           GetAllNavMeshInfo(NavmeshInfoArray& a_results) = 0;                                        // 03
    virtual void           BuildListOfConnectedInfos(const BSNavmeshInfo* a_info, NavmeshInfoArray& a_results) = 0;  // 04
    virtual void           ForEach(IVisitor* a_visitor) = 0;                                                          // 05
};

class BSPrecomputedNavmeshInfoPathMap : public BSTSingletonExplicit<BSPrecomputedNavmeshInfoPathMap>
{
public:
    BSTArray<BSTArray<const BSNavmeshInfo*>*>            allPaths;        // 00
    BSTScatterTable<const BSNavmeshInfo*, std::uint32_t> infoToIndexMap;  // 18
};

class PrecomputedNavmeshInfoPathMap : public BSPrecomputedNavmeshInfoPathMap
{
};
static_assert(sizeof(PrecomputedNavmeshInfoPathMap) == 0x48, "PrecomputedNavmeshInfoPathMap size");

// The navmesh descriptions of the game, found by form ID and by cell.
class NavMeshInfoMap : public TESForm, public BSNavmeshInfoMap, public PrecomputedNavmeshInfoPathMap
{
public:
    ~NavMeshInfoMap() override;            // 00
    bool Load(TESFile* a_mod) override;    // 06
    void InitItemImpl() override;          // 13
    void SetAltered(bool a_set) override;  // 24

    BSNavmeshInfo* GetNavMeshInfoFixID(std::uint32_t a_id) override;                                               // 01
    BSNavmeshInfo* GetNavmeshInfo(std::uint32_t a_id) override;                                                    // 02
    void           GetAllNavMeshInfo(NavmeshInfoArray& a_results) override;                                        // 03, as in the class table of the image; compared: 0x4c4ff0; CrashLogger gives the address the name of another class
    void           BuildListOfConnectedInfos(const BSNavmeshInfo* a_info, NavmeshInfoArray& a_results) override;  // 04
    void           ForEach(IVisitor* a_visitor) override;                                                          // 05

    bool                                              updateAll;         // 78
    BSTScatterTable<std::uint32_t, BSNavmeshInfo*>    infoMap;           // 80
    BSTScatterTable<std::uint64_t, NavmeshInfoArray*> ckNavMeshInfoMap;  // B0
    BSReadWriteLock                                   mapLock;           // E0
    bool                                              init;              // E8
};
static_assert(sizeof(BSTScatterTable<std::uint32_t, BSNavmeshInfo*>::entry_type) == 0x18, "entry_type size");
static_assert(sizeof(NavMeshInfoMap) == 0xF0, "NavMeshInfoMap size");
