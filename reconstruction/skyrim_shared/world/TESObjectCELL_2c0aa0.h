// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_8_f4.cpp:561
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:37 resembles BSScrapArray::~BSScrapArray (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:68 resembles BSScrapArray::operator[] (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSSpinLock, BSScrapArrayAllocator, BSTArrayBase, TESForm, TESObjectCELL, TESWorldSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// BSSpinLock::Lock, BSScrapArrayAllocator::Deallocate, BSScrapArrayAllocator::_allocator, BSScrapArrayAllocator::_data, BSScrapArrayAllocator::_capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase::count, BSScrapArray::size, BSScrapArray::operator[], TeleportDoorVisitor2c0aa0::destination, TeleportDoorVisitor2c0aa0::doors, TESObjectCELL::LockReferenceList, GetRandomBelow: GUESS(low)
// BSScrapArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; only what the compared code uses is declared
// TeleportDoorVisitor2c0aa0, TESObjectCELL::ForEachReference2cfda0: GUESS(low); the number is an address
// TESObjectCELL::PickRandomTeleportDoorInSpace, TESObjectCELL::referenceLock: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESObjectCELL::ExitReferenceListLock: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL::unk008: GUESS(low); placeholders, purpose unknown
// TESWorldSpace::GetPersistentCell: SYMBOLS(tesv-2013-map)
// a_pauseAttempts: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_index, a_source, a_destination, a_lastDoor, a_visitor, a_limit: GUESS(low)
// TESObjectCELL::PickRandomTeleportDoorInSpace: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the steps of the body
// Adapted bodies: the steps of PickRandomTeleportDoorInSpace, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_8_f4.cpp:561 (CC0-1.0)
#pragma once

#include <cstdint>

#include "../../unmapped/support/FreeFunction_1b53a0.h"

class BSSpinLock
{
public:
    void Lock(std::uint32_t a_pauseAttempts = 0);  // callee at 0x1b4d80
};

class ScrapHeap;

class BSScrapArrayAllocator
{
public:
    BSScrapArrayAllocator() : _allocator(nullptr), _data(nullptr), _capacity(0) {}

    void Deallocate();  // callee at 0xce11f0

    ScrapHeap*    _allocator;  // 00
    void*         _data;       // 08
    std::uint32_t _capacity;   // 10
};

class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t count;  // 00
};

// An array whose storage comes from the scrap heap.
template <class T>
class BSScrapArray : private BSScrapArrayAllocator, private BSTArrayBase
{
public:
    BSScrapArray() = default;
    ~BSScrapArray()
    {
        if (_data) {
            Deallocate();
            count = 0;
        }
    }

    std::uint32_t size() const { return count; }
    T&            operator[](std::uint32_t a_index) { return static_cast<T*>(_data)[a_index]; }
};

class TESForm
{
public:
    virtual ~TESForm();
};

class TESObjectREFR;

// Collects the doors of a cell that lead to a given space.
struct TeleportDoorVisitor2c0aa0
{
    TESForm*                      destination;  // 00
    BSScrapArray<TESObjectREFR*>* doors;        // 08
};

class TESObjectCELL : public TESForm
{
public:
    static TESObjectREFR* PickRandomTeleportDoorInSpace(TESForm* a_source, TESForm* a_destination, TESObjectREFR** a_lastDoor);

    void LockReferenceList() { referenceLock.Lock(); }
    void ExitReferenceListLock();                                                // callee at 0x2cbef0
    void ForEachReference2cfda0(const TeleportDoorVisitor2c0aa0& a_visitor);  // callee at 0x2cfda0

    std::uint8_t unk008[0x118];  // 008
    BSSpinLock   referenceLock;  // 120
};

class TESWorldSpace : public TESForm
{
public:
    TESObjectCELL* GetPersistentCell();  // callee at 0x310820
};
