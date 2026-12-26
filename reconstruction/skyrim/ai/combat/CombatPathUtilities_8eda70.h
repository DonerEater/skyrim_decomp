// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; sibling sources; the executable's run-time type information).
// Code origin: drafted from the pinned image listing, except the body named under Adapted bodies.
// Adapted bodies: the constructor of CombatPathDestinationLocation from the cited files (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140850000_f_o2.cpp:3351
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411f0000_8_o2.cpp:268
// afHeading, afSearchRadius, aeLandingType, LANDING_TYPE, apLandingRef: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatPathDestinationLocation, CombatPathDestinationLocation::location, CombatPathRequestLanding, CombatPathRequestLanding::hLandingRef, CombatPathRequestLanding::fHeading, CombatPathRequestLanding::eLandingType, CombatPathRequestLanding::fSearchRadius: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSWorldLocation, BGSWorldLocation::pos, BGSWorldLocation::cellOrWorldSpace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_defaultRadius19675c0: GUESS(low); named as in the merged unit skyrim/ai/combat/CombatPathT_8e9920.h
// Adapted, CombatPathDestinationLocation::radius, a_location: GUESS(low)
// CombatPathingRequestAdapter, CombatPathRequestAdapter: EXE_RTTI; their order and offsets as in the merged unit skyrim/ai/combat/CombatPathT_8e8f40.h
// PathingRequestFlyLand: EXE_RTTI; only its name is used
// BSPathingRequest, CombatPathDestination, CombatPathRequest, NiPoint3, ObjectRefHandle, TESForm, TESObjectREFR: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../gamebryo/nimain/NiTransform_73c5c0.h"
#include "CombatPathT_8eda70.h"

extern const float g_defaultRadius19675c0;  // data at 0x19675c0

// A place in a cell or in a world space.
struct BGSWorldLocation
{
    NiPoint3 pos;               // 00
    TESForm* cellOrWorldSpace;  // 10
};
static_assert(sizeof(BGSWorldLocation) == 0x18, "BGSWorldLocation size");

// Partial views: the classes between these two are left out.
class CombatPathingRequestAdapter : public BSPathingRequest
{
};

class PathingRequestFlyLand;

// A request that wraps one of the flying requests; only the wrapped type's name is used here.
template <class Adapted>
class CombatPathRequestAdapter : public CombatPathRequest<CombatPathingRequestAdapter>
{
};

// Searches for a way down.
class CombatPathRequestLanding : public CombatPathRequestAdapter<PathingRequestFlyLand>
{
public:
    CombatPathRequestLanding(TESObjectREFR* apLandingRef, float afHeading, LANDING_TYPE aeLandingType, float afSearchRadius);  // callee at 0x8db080

    ObjectRefHandle                hLandingRef;    // 08
    float                          fHeading;       // 0C
    LANDING_TYPE                   eLandingType;   // 10
    float                          fSearchRadius;  // 14
};
static_assert(sizeof(CombatPathRequestLanding) == 0x18, "CombatPathRequestLanding size");

class CombatPathDestinationLocation : public CombatPathDestination
{
public:
    // Leads to one place.
    explicit CombatPathDestinationLocation(const BGSWorldLocation& a_location) : location(a_location), radius(g_defaultRadius19675c0) {}

    BGSWorldLocation location;  // 00
    float            radius;    // 18
};
static_assert(sizeof(CombatPathDestinationLocation) == 0x20, "CombatPathDestinationLocation size");
