// Source exposure: mixed (the pinned image listing; community headers; run-time type names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf50860 NiControllerManagerView_f50860::DeactivateSequence
// Adapted bodies: DeactivateSequence: the removal has the form of RemoveActiveSequence in the merged gamebryo/nianimation/NiControllerManager_f4fe10.h
#include "NiControllerManager_f50860.h"

// Takes one element out of a set; the last one fills the gap.
template <class T>
inline void RemoveAt(NiTPrimitiveSet<T>& a_set, std::uint32_t a_index)
{
    --a_set._size;
    a_set._data[a_index] = a_set._data[a_set._size];
}

// Stops a sequence at once and takes it out of the active set; tells whether it was in the set.
bool NiControllerManagerView_f50860::DeactivateSequence(NiControllerSequence* a_sequence)
{
    bool removed = false;
    if (a_sequence->Deactivate(0.0f, false)) {
        for (std::uint32_t i = 0; i < activeSequences._size && !removed; ++i) {
            if (activeSequences._data[i] == a_sequence) {
                RemoveAt(activeSequences, i);
                removed = true;
            }
        }
    }
    return removed;
}
