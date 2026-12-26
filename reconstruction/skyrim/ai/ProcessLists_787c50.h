// Source exposure: mixed (the pinned image listing and its run-time type information; the included headers skyrim/ai/ProcessLists.h, bscore/BSScrapArray_9c5200.h, skyrim_shared/refs/BSPointerHandleLookup.h and skyrim_shared/extradata/ExtraDataList_162e90.h, which draw on sibling source and CommonLibSSE-NG declarations, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// ProcessLists_787c50: GUESS(low) EXE_RTTI STANDIN; partial view of ProcessLists (skyrim/ai/ProcessLists.h), which declares neither this function nor its callee; that both belong to it is a guess
// GetActorsFilter: GUESS(low) STANDIN; only declared here, in the partial view ProcessLists_787c50; that the argument is such a filter, and that the filter belongs into the view, are guesses
// the name GetActorsFilter: EXE_RTTI; the type information has a class of that name inside ProcessLists
// ReferenceArray787c50, Position787c50, ActorRequest787c50, actors, filter, ClearItems787c50, T, GetActors787c50, VisitActors78ad20, a_array, a_center, a_radius, a_actors, a_filter, a_request, a_flag, items, count, i, request: GUESS(low)
// ProcessLists: from skyrim/ai/ProcessLists.h, labelled there
// BSScrapArray, data, size: from bscore/BSScrapArray_9c5200.h, labelled there
// NiPointer, TESObjectREFR: from skyrim_shared/refs/BSPointerHandleLookup.h and skyrim_shared/extradata/ExtraDataList_162e90.h, labelled there
// std::uint32_t: the standard library's own names
#pragma once

#include <cstdint>

#include "../../bscore/BSScrapArray_9c5200.h"
#include "../../skyrim_shared/extradata/ExtraDataList_162e90.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "ProcessLists.h"

// guess: actors, each held with a reference.
using ReferenceArray787c50 = BSScrapArray<NiPointer<TESObjectREFR>>;

// guess: a point in the world. It is only passed on here.
struct Position787c50;

// Empties an array: every item gives up what it holds, and the size becomes zero. The storage stays, and an array
// without storage is left as it is.
template <class T>
inline void ClearItems787c50(BSScrapArray<T>& a_array)
{
    if (a_array.data) {
        T* items = static_cast<T*>(a_array.data);
        const std::uint32_t count = a_array.size;
        for (std::uint32_t i = 0; i < count; ++i) {
            items[i].~T();
        }
        a_array.size = 0;
    }
}

class ProcessLists_787c50 : public ProcessLists
{
public:
    // guess: says which actors are wanted. It is only passed on here.
    class GetActorsFilter;

    // What the visit of the actors is asked for: where to put them, and which ones.
    struct ActorRequest787c50
    {
        ReferenceArray787c50* actors;  // 00
        GetActorsFilter*      filter;  // 08
    };

    // Empties a_actors, then calls VisitActors78ad20 with a request made of a_actors and a_filter and with the other
    // arguments as they are.
    void GetActors787c50(const Position787c50& a_center, float a_radius, ReferenceArray787c50& a_actors, GetActorsFilter& a_filter, bool a_flag);  // compared: 0x787c50

    // Not reconstructed here (0x78ad20); guess: adds the actors within a_radius of a_center that pass the filter.
    void VisitActors78ad20(const Position787c50& a_center, float a_radius, const ActorRequest787c50& a_request, bool a_flag);
};
