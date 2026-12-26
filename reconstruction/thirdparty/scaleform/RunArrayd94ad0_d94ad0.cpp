// Source exposure: mixed (the pinned image listing; through GRefCountNTSImpl.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: written from the pinned image listing; EntryArrayd911e0::Functiond91640 is repeated from, and the first part follows, the merged EntryArrayd911e0 (thirdparty/scaleform/GFxEditTextCharacter_d911e0.cpp, CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd94ad0 RunArrayd94ad0::Functiond94ad0
// CI hash: 0xd94ad0 ?Functiond94ad0@RunArrayd94ad0@@QEAAX_J0AEBUFormatd94ad0@@@Z
// Adapted bodies: EntryArrayd911e0::Functiond91640, repeated from thirdparty/scaleform/GFxEditTextCharacter_d911e0.cpp (CC0-1.0); the shift of the entries in RunArrayd94ad0::Functiond94ad0, from GFxEditTextCharacter::EntryArrayd911e0::Functiond911e0 (thirdparty/scaleform/GFxEditTextCharacter_d911e0.cpp, CC0-1.0).
#include "RunArrayd94ad0_d94ad0.h"

// Returns the slot of the entry holding the key, or of the last entry before it; 0 when there is neither. The same body as in the
// merged GFxEditTextCharacter_d911e0.cpp, which compares the separate copy at 0xd91640.
inline std::int64_t GFxEditTextCharacter::EntryArrayd911e0::Functiond91640(std::int64_t key)
{
    if (count == 0) {
        return 0;
    }

    std::uint64_t low = 0;
    std::uint64_t high = count - 1;
    std::uint64_t below = 0;
    while (low < high && high != static_cast<std::uint64_t>(-1)) {
        const std::uint64_t middle = (high + low) / 2;
        const int order = entries[middle].Compare(key);
        if (order == 0) {
            return middle;
        }
        if (order < 0) {
            below = low;
            low = middle + 1;
        } else {
            high = middle - 1;
        }
    }

    if (low == high && entries[low].Compare(key) == 0) {
        return low;
    }

    while (below < high && entries[below + 1].Compare(key) < 0) {
        ++below;
    }
    return below;
}

// Adds the amount to the length of the entry that holds or ends at the key and to the start of every later entry, then hands
// a run with the key, the amount and a copy of the format to 0xd9c710.
void RunArrayd94ad0::Functiond94ad0(std::int64_t a_key, std::int64_t a_amount, const Formatd94ad0& a_format)
{
    if (count != 0) {
        GFxEditTextCharacter::Cursord911e0 cursor = FindClamped(a_key);
        GFxEditTextCharacter::Entryd911e0* const entry = cursor.Get();
        if (entry) {
            if (entry->Holds(a_key) || entry->start + entry->length == a_key) {
                entry->length += a_amount;
            }
        }

        for (cursor.Next(); !cursor.IsFinished(); cursor.Next()) {
            entries[cursor.index].start += a_amount;
        }
    }

    const Rund94ad0 run = { a_key, a_amount, a_format };
    Functiond9c710(run);
}
