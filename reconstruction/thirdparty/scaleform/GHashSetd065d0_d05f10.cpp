// Source exposure: mixed (the pinned image listing; names and a body from the sibling momusdigital/f4_decomp@ac7151ed; thirdparty/scaleform/GHashSetd065d0_d065d0.h and thirdparty/scaleform/GHashSetBase_de8370.h, labelled there).
// Code origin: Add is adapted from momusdigital/f4_decomp@ac7151ed and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_6_o2.cpp:1054
// 0xd05f10 GHashSetd065d0::Add
// CI hash: 0xd05f10 ?Add@GHashSetd065d0@@QEAAXPEAXAEB_K@Z
// Labels: GHashSetd065d0_d05f10.h.
// Adapted bodies: Add follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0); its statements are written as in 0xd065d0 (GHashSetd065d0_d065d0.cpp).
#include "GHashSetd065d0_d05f10.h"

// Works out the hash of a value that is not in the set yet and adds the value; the table grows when more than four
// fifths of it are used.
void GHashSetd065d0::Add(void* a_memAddress, const std::uint64_t& a_value)
{
    UPInt index = HashOf(a_value);
    if (!table)
    {
        Resize(a_memAddress, 8);
    }
    else if (table->entryCount * 5 > (table->sizeMask + 1) * 4)
    {
        Resize(a_memAddress, (table->sizeMask + 1) * 2);
    }
    index &= table->sizeMask;
    table->entryCount++;

    Entry* place = &GetEntry(index);
    if (place->nextInChain == kFree)
    {
        place->nextInChain = kEnd;
        place->value = a_value;
        return;
    }

    // The place is taken: find a free one for the entry that is there.
    UPInt blankIndex = index;
    do
    {
        blankIndex = (blankIndex + 1) & table->sizeMask;
    } while (GetEntry(blankIndex).nextInChain != kFree);
    Entry* spare = &GetEntry(blankIndex);

    const UPInt naturalIndex = HashOf(place->value) & table->sizeMask;
    if (naturalIndex == index)
    {
        // Same chain: the new value goes to its front.
        spare->nextInChain = place->nextInChain;
        spare->value = place->value;
        place->value = a_value;
        place->nextInChain = static_cast<SPInt>(blankIndex);
    }
    else
    {
        // The entry belongs to another chain: move it and mend that chain.
        Entry* previous = &GetEntry(naturalIndex);
        while (previous->nextInChain != static_cast<SPInt>(index))
        {
            previous = &GetEntry(previous->nextInChain);
        }
        spare->nextInChain = place->nextInChain;
        spare->value = place->value;
        previous->nextInChain = static_cast<SPInt>(blankIndex);
        place->value = a_value;
        place->nextInChain = kEnd;
    }
}
