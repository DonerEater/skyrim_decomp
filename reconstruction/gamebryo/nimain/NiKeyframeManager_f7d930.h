// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf690c0 / 0xf69440 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f690c0.cpp).
// Adapted bodies: the constructors of NiTMapBase, NiTPointerMap, NiTStringTemplateMap and NiTStringPointerMap, from the matched constructor unit 0xf7da30 (reconstruction/gamebryo/nimain/NiKeyframeManager_f7da30.h, CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiKeyframeManager, NiTimeController, NiSequence, NiTMapBase, NiTPointerAllocator, NiTPointerMap, NiTStringTemplateMap, NiTStringPointerMap, NiPointer: EXE_RTTI
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CreateObject: GUESS(low); named after the matched pair 0xf690c0 / 0xf69440, whose names are guesses too
// Functioneac790: GUESS(low); the engine heap's block function at 0xeac790
// NiTMapItem, hashSize, hashTable, count, copyKeys, sequences, unk10, a_size, a_hashSize, a_copyKeys: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class NiSequence;
template <class T>
class NiPointer;

void* Functioneac790(std::size_t a_size);  // callee at 0xeac790

template <class T>
class NiTPointerAllocator;

template <class TKey, class TValue>
struct NiTMapItem;

// Chained hash table: an array of bucket heads and an entry count.
template <class TAllocator, class TKey, class TValue>
class NiTMapBase
{
public:
    explicit NiTMapBase(std::uint32_t a_hashSize)
    {
        hashSize = a_hashSize;
        count = 0;
        hashTable = static_cast<NiTMapItem<TKey, TValue>**>(Functioneac790(sizeof(NiTMapItem<TKey, TValue>*) * a_hashSize));
        std::memset(hashTable, 0, sizeof(NiTMapItem<TKey, TValue>*) * hashSize);
    }
    virtual ~NiTMapBase();  // 00

    std::uint32_t hashSize;                // 08
    NiTMapItem<TKey, TValue>** hashTable;  // 10
    std::uint32_t count;                   // 18
};

template <class TKey, class TValue>
class NiTPointerMap : public NiTMapBase<NiTPointerAllocator<std::uint64_t>, TKey, TValue>
{
public:
    explicit NiTPointerMap(std::uint32_t a_hashSize) :
        NiTMapBase<NiTPointerAllocator<std::uint64_t>, TKey, TValue>(a_hashSize)
    {
    }
};

// Adds the choice whether the map copies its string keys.
template <class TMap, class TValue>
class NiTStringTemplateMap : public TMap
{
public:
    explicit NiTStringTemplateMap(std::uint32_t a_hashSize, bool a_copyKeys) :
        TMap(a_hashSize),
        copyKeys(a_copyKeys)
    {
    }

    bool copyKeys;  // 20
};

template <class TValue>
class NiTStringPointerMap : public NiTStringTemplateMap<NiTPointerMap<const char*, TValue>, TValue>
{
public:
    explicit NiTStringPointerMap(std::uint32_t a_hashSize = 37, bool a_copyKeys = false) :
        NiTStringTemplateMap<NiTPointerMap<const char*, TValue>, TValue>(a_hashSize, a_copyKeys)
    {
    }
};

class NiTimeController : public NiObject
{
public:
    NiTimeController();  // callee at 0xef8230
    ~NiTimeController() override;

    std::uint8_t unk10[0x38];  // 10
};
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");

class NiKeyframeManager : public NiTimeController
{
public:
    // The engine heap; the factories test the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // forceinline: the engine expands this constructor in both factories; its own copy is the unit at 0xf7da30
    __forceinline NiKeyframeManager() {}
    ~NiKeyframeManager() override;

    // Builds an empty manager.
    static NiObject* CreateObject();  // compared: 0xf7d930

    NiTStringPointerMap<NiPointer<NiSequence>> sequences;  // 48
};
static_assert(sizeof(NiKeyframeManager) == 0x70, "the allocation size both factories request");
