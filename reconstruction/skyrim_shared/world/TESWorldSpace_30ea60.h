// Source exposure: mixed (the pinned image listing; community declarations; sibling sources; through BSTScatterTable.h, sibling symbol data, 2013 map names and CrashLogger PDB names; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_3_f4.cpp:436
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesworldspace.cpp:438
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141080000_b_o2.cpp:372
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_0_f5_mnipoint2.cpp:98 resembles TESObjectCELL::IsInteriorCell (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESWorldSpace, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESWorldSpace::cellMap, TESWorldSpace::persistentCell, TESObjectCELL::cellFlags, TESObjectCELL::GetCoordinates: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::IsInteriorCell, grassCreateLock, grassTaskLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESWorldSpace::AddCell, apCell: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESObjectCELL::IsPersistentCell, TESObjectCELL::SetExteriorWorldSpace, kInterior, value: GUESS(low); names of the merged unit TESObjectCELL_2b9710
// QContainsKeyImpl: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a free function here, because the shared table does not declare it
// a_x, a_y, arTable, arKey: GUESS(low)
// AutoMemContext, BSSpinLock, BSTHashMap, BSTScatterTable, BSWriteLockGuard, NoOpPreviousValueFunctor, TESForm, TESFullName, TESModel: from the included headers, labelled there
#pragma once

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSReadWriteLock_ef20.h"
#include "../../bscore/BSSpinLock.h"
#include "../../bscore/BSTHashMap_3d5c70.h"
#include "../../bscore/BSTScatterTable.h"
#include "../forms/TESBoundObject_262530.h"

#include <cstddef>
#include <cstdint>

class TESWorldSpace;

// Partial view.
class TESObjectCELL :
    public TESForm,     // 00
    public TESFullName  // 20
{
public:
    enum : std::uint16_t
    {
        kInterior = 1,
    };

    bool IsPersistentCell() const;                                  // callee at 0x2bb140
    void GetCoordinates(std::int32_t& a_x, std::int32_t& a_y);      // callee at 0x2bc660
    void SetExteriorWorldSpace(TESWorldSpace* value);               // callee at 0x2c39b0

    // Tells whether the cell is an interior.
    bool IsInteriorCell() const { return (cellFlags & kInterior) != 0; }

    BSSpinLock    grassCreateLock;  // 30
    BSSpinLock    grassTaskLock;    // 38
    std::uint16_t cellFlags;        // 40
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "cellFlags offset");

// Tells whether the table holds an entry with this key.
template <class Traits>
inline bool QContainsKeyImpl(const BSTScatterTable<Traits>& arTable, const typename Traits::KeyType& arKey)
{
    typedef typename Traits::EntryType EntryType;
    const std::uint32_t uiHash = arTable.HashOf(arKey);
    if (arTable.kStorage.pTable) {
        const EntryType* pEntry = &arTable.kStorage.pTable[uiHash & (arTable.uiSize - 1)];
        if (pEntry->pNext) {
            do {
                if (pEntry->GetKey() == arKey) {
                    return true;
                }
                pEntry = pEntry->pNext;
            } while (pEntry != arTable.pSentinel);
        }
    }
    return false;
}

// Partial view.
class TESWorldSpace :
    public TESForm,      // 000
    public TESFullName,  // 020
    public TESModel      // 030
{
public:
    bool AddCell(TESObjectCELL* apCell);  // compared: 0x30ea60

    BSTHashMap<std::uint32_t, TESObjectCELL*> cellMap;         // 058; the key packs the coordinates of a cell
    TESObjectCELL*                            persistentCell;  // 088
};
static_assert(offsetof(TESWorldSpace, cellMap) == 0x58, "cellMap offset");
static_assert(offsetof(TESWorldSpace, persistentCell) == 0x88, "persistentCell offset");
