// Source exposure: mixed (sibling sources; CrashLogger PDB names; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the merged bscore/BSTHashMap_3dad50.h and the sources it names, corrected to the pinned image listing: the table here keeps its entries on a scrap heap
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_2_o2.cpp:604
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141340000_2_f4.cpp:95
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:763
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140370000_a_f4_mbsscraparray-bstarray.cpp:177 resembles iterator::operator++ (found by the origin check; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14e1e70 NamedFlags_14e1e70::CopyTo
// CI hash: 0x14e1e70 ?CopyTo@NamedFlags_14e1e70@@QEBAXAEAV1@@Z
// Adapted bodies: CopyTo from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_2_o2.cpp:604, KillTable from src/f4staging/f4blk_141340000_2_f4.cpp:95 and the iterator from src/f4staging/f4blk_140750000_9_f4.cpp:763 there (CC0-1.0), all through BSTHashMap::CopyTo, BSTScatterTable::KillTable and BSTScatterTable::iterator of the merged bscore/BSTHashMap_3dad50.h; begin, end and FirstUsedEntry from the merged bscore/BSTScatterTable436e90.h and DestructEntry from the merged bscore/BSTHashMap4b6800.h, through the same header
#include "NamedFlags_14e1e70.h"

// Empties the target, then stores every name of this map in it.
void NamedFlags_14e1e70::CopyTo(NamedFlags_14e1e70& a_target) const
{
    if (this != &a_target) {
        a_target.table.KillTable(FlagTable_14e1e70::NoOpFunctor);
        FlagTable_14e1e70::iterator       it = table.begin();
        const FlagTable_14e1e70::iterator last = table.end();
        for (; it != last; ++it) {
            NoOpPreviousValueFunctor previous;
            a_target.table.SetAtImpl(it->Key, it->Value, previous);
        }
    }
}
