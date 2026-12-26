// Source exposure: mixed (the pinned image listing and its RTTI names; sibling source; community declarations and function bodies; CrashLogger PDB names).
// Code origin: written from the pinned image listing; the array of scene objects comes from gamebryo/nimain/NiTArray_2d6180.h, which adapts merged and sibling code named there.
// Adapted bodies: MeshPoolList::SetAt follows NiTArray::SetAt of the merged gamebryo/nimain/NiNode_ee1330.h (sibling source below, CC0-1.0); NiTObjectArray::NiTObjectArray follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiTArray.h (MIT); the included headers name theirs.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/imagespaceeffect.cpp:195 (similar body: NiTArray::SetAt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffect.cpp:276 (similar body: NiTArray::SetAt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiMeshPSysData: STANDIN EXE_RTTI; declared again because the merged headers of this class type the pool list as raw pointers or leave it out
// NiTObjectArray: STANDIN EXE_RTTI; its table is the one a new pool gets; declared again because the merged headers of it do not use the array class included here
// NiTObjectArray::NiTObjectArray, a_maxSize, a_growBy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MeshPoolList::SetAt: GUESS(low); named after NiTArray::SetAt in the merged NiNode_ee1330.h, whose steps it follows
// body: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Objfa4080, NiTArray, NiTNewInterface, NiPointer, NiAVObject: from unmapped/support/Objfa4080.h and gamebryo/nimain/NiTArray_2d6180.h, labelled there
// MeshPool, MeshPoolList, GetSize, TakeLast, Functionfa3800, unk00, poolSize, pools: GUESS(low) STANDIN; the pool wording follows the merged gamebryo/nimain/NiMeshPSysData_fa3700.h
// a_size, a_index, a_pool, a_count, last, oldCount, pool, i: GUESS(low)
#pragma once

#include "../../unmapped/support/Objfa4080.h"
#include "../nimain/NiTArray_2d6180.h"

// An array of counted pointers to scene objects, itself allocated from the game heap.
template <class T>
class NiTObjectArray : public NiTArray<T, NiTNewInterface<T>>
{
public:
    // Passes both numbers on to the array.
    NiTObjectArray(unsigned int a_maxSize = 0, unsigned int a_growBy = 1) :
        NiTArray<T, NiTNewInterface<T>>(a_maxSize, a_growBy)
    {
    }
    ~NiTObjectArray() override;

    // Arrays come from the process allocator.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
};

using MeshPool = NiTObjectArray<NiPointer<NiAVObject>>;

// The list of pools. The resize is the merged function at 0xfa4080, whose header knows the slots as untyped pointers.
class MeshPoolList : public Objfa4080
{
public:
    // How many slots are in use.
    std::uint32_t GetSize() const { return size12; }

    // Puts a pool in a slot and keeps the count of filled slots; a slot past the end becomes the last one.
    void SetAt(std::uint32_t a_index, MeshPool* a_pool)
    {
        if (a_index >= size12) {
            size12 = static_cast<std::uint16_t>(a_index + 1);
            if (a_pool) {
                ++count14;
            }
        } else if (a_pool) {
            if (!data08[a_index]) {
                ++count14;
            }
        } else if (data08[a_index]) {
            --count14;
        }
        data08[a_index] = a_pool;
    }

    // Takes the last pool out of the list; null when the slot or the list is empty.
    MeshPool* TakeLast()
    {
        if (size12 == 0) {
            return nullptr;
        }
        --size12;
        MeshPool* last = static_cast<MeshPool*>(data08[size12]);
        data08[size12] = nullptr;
        if (last) {
            --count14;
        }
        return last;
    }
};
static_assert(sizeof(MeshPoolList) == 0x18, "MeshPoolList size");

// The particle data of a mesh particle system. A partial view: only the pools are declared.
class NiMeshPSysData
{
public:
    void Functionfa3800(std::uint32_t a_count);  // compared: 0xfa3800

    std::uint8_t  unk00[0xB4];  // 00
    std::uint32_t poolSize;     // B4
    MeshPoolList  pools;        // B8
};
static_assert(offsetof(NiMeshPSysData, poolSize) == 0xB4, "poolSize offset");
static_assert(offsetof(NiMeshPSysData, pools) == 0xB8, "pools offset");
static_assert(sizeof(NiMeshPSysData) == 0xD0, "NiMeshPSysData size");
