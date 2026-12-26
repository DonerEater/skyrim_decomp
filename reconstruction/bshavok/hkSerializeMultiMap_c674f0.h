// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through the included headers, sibling bodies from momusdigital/fnv_decomp@2b07cb3e and CommonLibSSE-NG declarations; parts of three momusdigital/f4_decomp@ac7151ed files whose first lines mark their text as taken from an SDK (include/hkMultiMap.h, src/f4global/f4g_1417de980.cpp, src/f4global/f4g_1417db840.cpp) were seen while drafting; that text is excluded and nothing was taken from it).
// Code origin: insert follows the merged twin unmapped/support/hkSerializeMultiMap_c61680.cpp (0xc61680); the rest is original.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkSerializeMultiMap_c674f0, PointerPatch: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); hkSerializeMultiMap of handles and Copier::PointerPatch, whose clear the PDB names at 0xc665f0
// Element, insert, m_valueChain, m_indexMap, value, next: GUESS(low); after the merged hkSerializeMultiMap_c61680.h
// remove, takeElement, m_spareHead, kEndOfChain, target, isVariant, isCounted, IndexMap, a_key, a_value: GUESS(low)
#pragma once

#include <cstdint>

#include "ContainerArray.h"
#include "hkBool.h"
#include "hkMapBase_b71400.h"

// Where the address of an object has to be written.
struct PointerPatch
{
    void** target;     // 00
    hkBool isVariant;  // 08, the class of the object goes behind its address
    hkBool isCounted;  // 09, the pointer holds a reference
};
static_assert(sizeof(PointerPatch) == 0x10, "PointerPatch size");

// A map that keeps several values for one key as a chain through an array.
class hkSerializeMultiMap_c674f0
{
public:
    static constexpr std::int32_t kEndOfChain = -1;

    using IndexMap = hkMapBase<HandleKey, std::int32_t, HandleKeyOperations>;

    struct Element
    {
        PointerPatch value;  // 00
        std::int32_t next;   // 10
    };
    static_assert(sizeof(Element) == 0x18, "Element size");

    std::int32_t insert(HandleKey a_key, const PointerPatch& a_value);  // compared: 0xc674f0
    void         remove(HandleKey a_key);                               // compared: 0xc67bd0
    std::int32_t takeElement();  // callee at 0xc66f30, declared only

    ContainerArray<Element> m_valueChain;  // 00
    IndexMap                m_indexMap;    // 10, leads from a key to the first element of its chain
    std::int32_t            m_spareHead;   // 20, the first element of the chain of unused ones
};
static_assert(sizeof(hkSerializeMultiMap_c674f0) == 0x28, "hkSerializeMultiMap_c674f0 size");
