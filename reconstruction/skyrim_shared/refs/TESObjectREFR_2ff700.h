// Source exposure: mixed (the pinned image listing; community headers; sibling sources; CrashLogger PDB names; the executable's run-time type information).
// Code origin: declarations only, after the sources named in the labels; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFurniture: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ExtraUsedMarkers, ExtraReservedMarkers, usedMarkers, reservedMarkerArray, unk28, MarkerUsedData, markerID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// actorinMarker, expiration: CRASHLOGGER_PDB(59818@2026.10.24)
// GetMarkerUser, GetMarkerReserver, auiIndex, CalculateFirstFreeMarkerFunctor, pActorC, rFurRef, uiMarkerid, pReservedMarkerExtraData, ForEachEnabledMarkerIndex, arFunctor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// unk*: GUESS(low)
// Actor, ActorHandle, BSExtraData, BSReadWriteLock, BSTArray, TESBoundObject, TESObjectREFR: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTArray_3ac6e0.h"
#include "../actors/Actor_73c5c0.h"
#include "../forms/TESBoundObject_262530.h"
#include "TESObjectREFR_194880.h"

// Who holds a marker, and until when.
struct MarkerUsedData
{
    ActorHandle   actorinMarker;  // 00
    std::uint32_t markerID;       // 04
    std::uint32_t expiration;     // 08
};
static_assert(sizeof(MarkerUsedData) == 0xC, "MarkerUsedData size");

// The markers of a reference that actors are using.
class ExtraUsedMarkers : public BSExtraData
{
public:
    ActorHandle GetMarkerUser(std::uint32_t auiIndex) const;  // callee at 0x1820a0

    BSTArray<MarkerUsedData> usedMarkers;  // 10
};
static_assert(sizeof(ExtraUsedMarkers) == 0x28, "ExtraUsedMarkers size");

// The markers of a reference that are kept for actors.
class ExtraReservedMarkers : public BSExtraData
{
public:
    ActorHandle GetMarkerReserver(std::uint32_t auiIndex) const;  // callee at 0x1824d0

    BSTArray<MarkerUsedData> reservedMarkerArray;  // 10
    std::uint64_t            unk28;                // 28
};
static_assert(sizeof(ExtraReservedMarkers) == 0x30, "ExtraReservedMarkers size");

// Looks for the first enabled marker of a piece of furniture that is free for an actor.
class CalculateFirstFreeMarkerFunctor
{
public:
    const Actor*          pActorC;                   // 00
    TESObjectREFR*        rFurRef;                   // 08
    std::uint32_t          uiMarkerid;                 // 10
    ExtraReservedMarkers* pReservedMarkerExtraData;  // 18
};

// Partial view: only the callee; the classes between these two and its other bases are left out.
class TESFurniture : public TESBoundObject
{
public:
    void ForEachEnabledMarkerIndex(CalculateFirstFreeMarkerFunctor& arFunctor);  // callee at 0x303cc0
};
