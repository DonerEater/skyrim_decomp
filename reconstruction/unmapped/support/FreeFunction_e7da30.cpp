// Source exposure: mixed (community headers through GHashSetBase.h and SearchableSetd7ae60.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the hash set is adapted in GHashSetBase.h and its lookup in SearchableSetd7ae60.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xe7da30 Functione7da30
// CI hash: 0xe7da30 ?Functione7da30@@YAXPEAUTablee7da30@@IIG@Z
// Adapted bodies: none in this file.
#include "FreeFunction_e7da30.h"

// Stores a number and a value in one entry and remembers the number; an index outside the table is ignored.
void Functione7da30(Tablee7da30* a_table, std::uint32_t a_index, std::uint32_t a_number, std::uint16_t a_value)
{
    if (a_index < a_table->count98)
    {
        Entry_e7d920& entry = a_table->blocksB0[a_index >> 6][a_index & 0x3F];
        entry.unk00 = static_cast<std::uint16_t>(a_number);
        entry.value02 = a_value;
        if (!a_table->usedNumbers90.Contains(static_cast<std::uint16_t>(a_number)))
        {
            a_table->usedNumbers90.Add(static_cast<std::uint16_t>(a_number));
        }
    }
}
