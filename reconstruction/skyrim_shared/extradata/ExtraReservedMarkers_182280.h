// Source exposure: mixed (community declarations; sibling sources; the pinned image listing).
// Code origin: ExtraReservedMarkers::SetMarkerReserved adapted from the cited sibling body and corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_9_f4.cpp:266
// ExtraReservedMarkers::SetMarkerReserved, auiMarkerIndex, apActor, abVal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ExtraReservedMarkers, ExtraReservedMarkers::GetType, reservedMarkerArray, MarkerUsedData, actorinMarker, markerID, expiration: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); expiration is a float in the image
// ExtraReservedMarkers::lock: GUESS(low); as in the merged unit skyrim_shared/extradata/ExtraReservedMarkers_1821a0.h
// g_clock324430c: GUESS(low); the name most merged units give this global
// g_fReservationExpirationSeconds: OBSERVED; the name string of the setting record at 0x20a0890
// BSReadWriteLock, BSWriteLockGuard: declared and labelled in bscore/BSReadWriteLock.h
// Adapted bodies: ExtraReservedMarkers::SetMarkerReserved from the cited sibling
// The types of the included headers are declared and labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "../../bsmain/Setting_24ebc0.h"
#include "../refs/HandleManager18ff80_18ff80.h"

// One reservation of a furniture marker.
struct MarkerUsedData
{
    ActorHandle   actorinMarker;  // 00
    std::uint32_t markerID;       // 04
    float         expiration;     // 08
};
static_assert(sizeof(MarkerUsedData) == 0xC, "MarkerUsedData size");

// The game time reservations are measured in.
extern float g_clock324430c;  // data at 0x324430c

// How long an ordinary reservation lasts.
extern Setting g_fReservationExpirationSeconds;  // data at 0x20a0890

class ExtraReservedMarkers : public BSExtraData
{
public:
    ~ExtraReservedMarkers() override;        // 00
    ExtraDataType GetType() const override;  // 01

    void SetMarkerReserved(std::uint32_t auiMarkerIndex, Actor* apActor, bool abVal);  // compared: 0x182280

    BSTArray<MarkerUsedData> reservedMarkerArray;  // 10
    BSReadWriteLock          lock;                 // 28
};
static_assert(offsetof(ExtraReservedMarkers, lock) == 0x28, "ExtraReservedMarkers::lock offset");
static_assert(sizeof(ExtraReservedMarkers) == 0x30, "ExtraReservedMarkers size");
