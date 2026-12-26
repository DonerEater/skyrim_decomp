// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_b_f4.cpp:533
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 resembles NiRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_f_o2.cpp:116 resembles NiRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_8_o2.cpp:753 resembles NiRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_5_f4.cpp:142 resembles NiPointer::NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_a_f4_mbsscraparray-bstarray.cpp:91 resembles NiPointer::NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140343840.cpp:48 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_8_f5_mnipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:47 resembles NiPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiRefObject, NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiPointer, NiPointer::operator=, NiPointer::operator->, NiTMapItem::key, NiTPointerAllocator::Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::refCount, NiTPointerMap::uiHashSize, NiTPointerMap::kAllocator, NiTStringTemplateMap::bCopy: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling spells the name with another prefix or case
// NiObject, NiTMapItem, NiTPointerAllocator, NiTPointerAllocator::Block, NiTPointerMap, NiTStringTemplateMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// NiPointer::operator T*, NiPointer::pObject, NiSequence::CreateFromKFFile, NiSequence::SetName, NiTPointerMap::IsKeysEqual, NiTPointerMap::SetValue, NiTStringTemplateMap::SetAt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiSequence: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only what the compared code uses is declared
// NiSequence::pName, NiTMapItem::pNext, NiTMapItem::value, NiTPointerAllocator::Block::operator new, NiTPointerAllocator::Block::pNext, NiTPointerAllocator::Block::aData, NiTPointerAllocator::uiCount, NiTPointerMap::ItemType, NiTPointerMap::KeyToHashIndex, NiTPointerMap::ppHashTable: GUESS(low)
// NiTStringTemplateMap_f7e1e0: GUESS(low); the number is an address
// a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: the search and the insertion of SetAt and the smart pointer NiPointer, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_b_f4.cpp:533 (CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/MemoryManager.h"

// The base of the counted objects.
class NiRefObject
{
public:
    virtual ~NiRefObject();      // 00
    virtual void DeleteThis();   // 01

    void IncRefCount() { _InterlockedIncrement(&refCount); }  // the count is shared between threads
    void DecRefCount()
    {
        const long uiRemaining = _InterlockedDecrement(&refCount);  // the count is shared between threads
        if (uiRemaining == 0) {
            DeleteThis();
        }
    }

    // volatile: shared between threads and only changed by the interlocked intrinsics, which take a volatile long
    volatile long refCount;  // 08
};

// The base of the engine's animation and scene objects. Its other virtual functions are not needed here.
class NiObject : public NiRefObject
{
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

// A counted pointer to an engine object.
template <class T>
class NiPointer
{
public:
    NiPointer(T* apObject = nullptr) : pObject(apObject)
    {
        if (pObject) {
            pObject->IncRefCount();
        }
    }

    // NOTE: a quirk of the original. The same pointer is stored twice.
    NiPointer(const NiPointer& arOther) : pObject(arOther.pObject)
    {
        T* const pNew = pObject;
        if (pNew) {
            pNew->IncRefCount();
        }
        pObject = pNew;
    }

    ~NiPointer()
    {
        if (pObject) {
            pObject->DecRefCount();
        }
    }

    NiPointer& operator=(const NiPointer& arOther)
    {
        T* const pOld = pObject;
        T* const pNew = arOther.pObject;
        if (pOld != pNew) {
            if (pNew) {
                pNew->IncRefCount();
            }
            pObject = pNew;
            if (pOld) {
                pOld->DecRefCount();
            }
        }
        return *this;
    }

    T* operator->() const { return pObject; }
    operator T*() const { return pObject; }

    T* pObject;  // 00
};

// An animation sequence; only its name is needed here.
class NiSequence : public NiObject
{
public:

    // Reads the sequence of the given place, or of the given name, from an animation file.
    static void CreateFromKFFile(const char* apFilename, std::uint32_t auiFileIndex, NiPointer<NiSequence>& arspSequence, const char* apName);  // callee at 0xf87430

    void SetName(const char* apName);

    char* pName;  // 10
};
static_assert(offsetof(NiSequence, pName) == 0x10, "pName offset");

// One item of a chained hash table.
template <class TKey, class TValue>
struct NiTMapItem
{
    NiTMapItem* pNext;  // 00
    TKey        key;    // 08
    TValue      value;  // 10
};

// Hands out the items of a chained hash table as zeroed blocks. T is a word of the size of a key or a value.
template <class T>
class NiTPointerAllocator
{
public:
    struct Block
    {
        static void* operator new(std::size_t a_size) throw()
        {
            return MemoryManager::Instance().Allocate(a_size, 0, false);
        }

        void* pNext;     // 00
        T     aData[2];  // 08
    };

    static void* Allocate() { return new Block(); }

    std::uint32_t uiCount;  // 00
};

// A hash table that maps keys to counted pointers. How keys are hashed, compared and stored is virtual.
template <class TKey, class TValue>
class NiTPointerMap
{
public:
    using ItemType = NiTMapItem<TKey, TValue>;

    virtual ~NiTPointerMap();                                                         // 00
    virtual std::uint32_t KeyToHashIndex(TKey akKey) const;                            // 01
    virtual bool          IsKeysEqual(TKey akLeft, TKey akRight) const;                // 02
    virtual void          SetValue(ItemType* apItem, TKey akKey, TValue akValue);      // 03

    std::uint32_t                      uiHashSize;   // 08
    ItemType**                         ppHashTable;  // 10
    NiTPointerAllocator<std::uint64_t> kAllocator;   // 18
};

// A table with text keys. It either copies the texts or keeps the caller's pointers.
template <class TParent, class TValue>
class NiTStringTemplateMap : public TParent
{
public:
    void SetAt(const char* apKey, TValue akValue);

    bool bCopy;  // 20
};

using NiTStringTemplateMap_f7e1e0 = NiTStringTemplateMap<NiTPointerMap<const char*, NiPointer<NiSequence>>, NiPointer<NiSequence>>;
static_assert(sizeof(NiTStringTemplateMap_f7e1e0) == 0x28, "NiTStringTemplateMap_f7e1e0 size");
