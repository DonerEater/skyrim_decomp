// Source exposure: mixed (the pinned image listing; community headers; sibling sources; CrashLogger PDB names; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectREFR::Function2ff700 from the cited sibling file (CC0-1.0), where a free function with a helper does the same.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14047c410.cpp:100
// uiMarkerid, pReservedMarkers, pUsedMarkers, spother, functor, locker: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kNoMarker: GUESS(low); other names are labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2ff700 TESObjectREFR::Function2ff700
#include "TESObjectREFR_2ff700.h"

constexpr std::uint32_t kNoMarker = 0xFFFFFFFF;

// Returns the index of the first marker of the reference that the actor could take, or kNoMarker.
std::uint32_t TESObjectREFR::Function2ff700(const Actor* apActorC, bool abIgnoreReservations)
{
    const BSReadLockGuard locker(extraList._lock);
    std::uint32_t          uiMarkerid = kNoMarker;
    ExtraReservedMarkers* pReservedMarkers = extraList.GetByType<ExtraReservedMarkers>(ExtraDataType::kReservedMarkers);
    if (data.objectReference->formType == FormType::Furniture) {
        CalculateFirstFreeMarkerFunctor functor = { apActorC, this, uiMarkerid, !abIgnoreReservations ? pReservedMarkers : nullptr };
        static_cast<TESFurniture*>(data.objectReference)->ForEachEnabledMarkerIndex(functor);
        uiMarkerid = functor.uiMarkerid;
    } else {
        ExtraUsedMarkers* pUsedMarkers = static_cast<ExtraUsedMarkers*>(extraList.GetByType(ExtraDataType::kUsedMarkers));
        NiPointer<Actor>  spother;
        if (pUsedMarkers) {
            BSPointerHandleManagerInterface<Actor>::GetSmartPointer(pUsedMarkers->GetMarkerUser(0), spother);
        }
        if (!spother && !abIgnoreReservations && pReservedMarkers) {
            BSPointerHandleManagerInterface<Actor>::GetSmartPointer(pReservedMarkers->GetMarkerReserver(0), spother);
        }
        if (!spother || spother.get() == apActorC) {
            uiMarkerid = 0;
        }
    }
    return uiMarkerid;
}
