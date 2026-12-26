// Source exposure: mixed (community declarations through hkArray.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkArrayRemoval, RemoveAtAndCopy, CopyForward, a_array, a_index, a_to, a_from, a_numBytes, i: GUESS(low); the step that three compared cleanup loops share
// hkArray: from bshavok/hkArray.h, labelled there
#pragma once

#include <cstdint>

#include "hkArray.h"

// Helpers that take elements out of a Havok array; the shared hkArray.h has none.
struct hkArrayRemoval
{
    // Copies whole elements, first to last; the amount is given in bytes.
    template <class T>
    static void CopyForward(T* a_to, const T* a_from, std::int32_t a_numBytes)
    {
        for (std::int32_t i = 0; a_numBytes > 0; ++i, a_numBytes -= static_cast<std::int32_t>(sizeof(T))) {
            a_to[i] = a_from[i];
        }
    }

    // Takes one element out and moves the later ones down by one place, so the order stays.
    template <class T>
    static void RemoveAtAndCopy(hkArray<T>& a_array, std::int32_t a_index)
    {
        --a_array._size;
        CopyForward(a_array._data + a_index, a_array._data + a_index + 1, (a_array._size - a_index) * static_cast<std::int32_t>(sizeof(T)));
    }
};
