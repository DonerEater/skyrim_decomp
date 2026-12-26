// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe6d1c0 HashSetBase_e6d1c0::add
// CI hash: 0xe6d1c0 ?add@HashSetBase_e6d1c0@@QEAAXPEAXAEB_K@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142320000_9_o2.cpp:744
// Adapted bodies: HashSetBase_e6d1c0::add, from src/f4staging/f4blk_142320000_9_o2.cpp (0x142329ad0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "HashSetBase_e6d1c0.h"

// Inserts key into the table, first resizing it through Functione73250 when there is no table or it is more than four fifths full; an entry already in the slot is moved to a free slot and the chain links are kept.
void HashSetBase_e6d1c0::add(void* pmemAddr, const std::uint64_t& key)
{
    std::size_t hashValue = Hash(key);
    if (pTable == 0) {
        Functione73250(this, pmemAddr, kMinSize);
    } else if (pTable->EntryCount * 5 > (pTable->SizeMask + 1) * 4) {
        Functione73250(this, pmemAddr, (pTable->SizeMask + 1) * 2);
    }
    hashValue &= pTable->SizeMask;
    pTable->EntryCount++;
    Entry_e6d1c0* pe = &E(hashValue);
    if (pe->NextInChain == kEmptySlot) {
        pe->NextInChain = kEndOfChain;
        pe->SetValue(key);
    } else {
        std::size_t blankIndex = hashValue;
        do {
            blankIndex = (blankIndex + 1) & pTable->SizeMask;
        } while (E(blankIndex).NextInChain != kEmptySlot);
        Entry_e6d1c0* pblank = &E(blankIndex);
        std::size_t naturalIndex = pe->HashValue;
        if (naturalIndex == hashValue) {
            new (pblank) Entry_e6d1c0(*pe);
            pe->SetValue(key);
            pe->NextInChain = static_cast<std::intptr_t>(blankIndex);
        } else {
            Entry_e6d1c0* pprev = &E(naturalIndex);
            while (pprev->NextInChain != static_cast<std::intptr_t>(hashValue)) {
                pprev = &E(pprev->NextInChain);
            }
            new (pblank) Entry_e6d1c0(*pe);
            pprev->NextInChain = static_cast<std::intptr_t>(blankIndex);
            pe->SetValue(key);
            pe->NextInChain = kEndOfChain;
        }
    }
    pe->HashValue = hashValue;
}
