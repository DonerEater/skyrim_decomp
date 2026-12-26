// Source exposure: mixed (community declarations; sibling sources; the pinned image listing).
// Code origin: ExtraReservedMarkers::SetMarkerReserved adapted from the cited sibling body and corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x182280 ExtraReservedMarkers::SetMarkerReserved
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_9_f4.cpp:266
// kMemContext61, kPermanentTime: GUESS(low)
// Adapted bodies: ExtraReservedMarkers::SetMarkerReserved from the cited sibling
#include "ExtraReservedMarkers_182280.h"

#include "bscore/AutoMemContext.h"

namespace
{
    constexpr std::uint32_t kMemContext61 = 0x61;

    // guess: long enough to never run out
    constexpr float kPermanentTime = 5.0e9f;
}

// Reserves a marker for an actor, either for good or for the ordinary time. A marker that already
// has a reservation gets the new actor and a new end time.
void ExtraReservedMarkers::SetMarkerReserved(std::uint32_t auiMarkerIndex, Actor* apActor, bool abVal)
{
    AutoMemContext context(kMemContext61);
    const float time = abVal ? kPermanentTime : g_fReservationExpirationSeconds.data.f;
    for (std::uint32_t i = 0; i < reservedMarkerArray.size(); ++i) {
        MarkerUsedData& entry = reservedMarkerArray[i];
        if (auiMarkerIndex == entry.markerID) {
            entry.actorinMarker = apActor->GetActorHandle();
            entry.expiration = g_clock324430c + time;
            return;
        }
    }
    BSWriteLockGuard guard(lock);
    reservedMarkerArray.Add(auiMarkerIndex, apActor, time);
}
