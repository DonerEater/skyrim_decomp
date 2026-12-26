// Source exposure: mixed (community headers; sibling decompilation code; names from a sibling symbol file; a sibling body named below, found by the origin check after drafting; the pinned image listing).
// Code origin: NiTMallocInterface::Deallocate is adapted from the sibling body cited below, through the matched bssystem/NiStream_ee3980.h; the rest is original.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140100000_e_f4.cpp:308 (similar body: NiTMallocInterface::Deallocate, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// NiMalloc, NiFree: SYMBOLS(fo4-pdb)
// NiTMallocInterface, Deallocate: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// a_sizeInBytes, a_memory, a_array: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c20000_od_ob1_variant.cpp:3252
// NiTMallocInterface::Deallocate: the origin check also reports CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiTCollection.h:40 (MIT) as similar; it was not opened for this body
// Adapted bodies: NiTMallocInterface::Deallocate from momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c20000_od_ob1_variant.cpp:3252 (CC0-1.0)
#pragma once

#include <cstddef>

void* NiMalloc(std::size_t a_sizeInBytes);  // callee at 0xeac790
void  NiFree(void* a_memory);               // callee at 0xeaca30

// Arrays of plain elements on the allocator behind NiMalloc.
template <class T>
class NiTMallocInterface
{
public:
    static void Deallocate(T* a_array) { NiFree(a_array); }
};
