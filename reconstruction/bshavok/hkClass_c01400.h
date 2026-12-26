// Source exposure: mixed (sibling-build symbol names; CommonLibSSE-NG declarations; the pinned image listing; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkClass, updateMetadataInplace: SYMBOLS(tesv-2013-map)
// UpdatedClassMap, ContainerHeap_20bce08, g_containerHeap_20bce08, DestroyTable_aa6510, a_classes, a_class, a_pointerSize, a_updated, a_table, a_numBytes, a_ptr: GUESS(low)
// Objaa6680, Functionaa66b0, hkMemoryAllocator, BlockAlloc, BlockFree: declared and labelled in the included merged headers
// hkClass: STANDIN SYMBOLS(tesv-2013-map); partial view, only the two functions used here; the merged hkClass_ab1720.h has neither
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_3_f4.cpp:57 resembles hkClass::updateMetadataInplace (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>

#include "../unmapped/support/FreeFunction_aa66b0.h"
#include "../unmapped/support/Objaa6680.h"

// The heap that Havok's containers use. The merged hkContainerHeapAllocator.h cannot stand beside the header of
// Functionaa66b0: each brings its own hkMemoryAllocator.
struct ContainerHeap_20bce08 : hkMemoryAllocator
{
    void* BlockAlloc(std::int32_t a_numBytes) override;  // 01, declared only
    void BlockFree(void* a_ptr, std::int32_t a_numBytes) override;  // 02, declared only
};
extern ContainerHeap_20bce08 g_containerHeap_20bce08;  // external: 0x20bce08

// The merged unit of this callee has no fields and no table argument.
void DestroyTable_aa6510(Objaa6680* a_table);  // callee at 0xaa6510, declared only

// The classes already updated; the table is given back to the heap at the end.
struct UpdatedClassMap : Objaa6680
{
    UpdatedClassMap()
    {
        entries = nullptr;
        count = 0;
        mask = -1;
    }
    ~UpdatedClassMap()
    {
        Functionaa66b0(*this, g_containerHeap_20bce08);
        DestroyTable_aa6510(this);
    }
};

class hkClass
{
public:
    // Brings the metadata of a null-terminated list of classes up to date, each class once.
    static void updateMetadataInplace(hkClass** a_classes, int a_pointerSize);  // compared: 0xc01400
    static void updateMetadataInplace(hkClass* a_class, UpdatedClassMap& a_updated, int a_pointerSize);  // callee at 0xc01480, declared only
};
