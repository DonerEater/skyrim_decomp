// Source exposure: mixed (community declarations; the executable's RTTI; sibling game-code declarations; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: written from the pinned image listing; the list type extends the merged header bscore/BSSimpleList_2409f0.h, itself adapted from the sibling cited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: BSSimpleList::AddHead and ~BSSimpleList, listed in the header.
// 0x183f20 ExtraWaterLightRefs::Function183f20
// 0x184030 ExtraWaterLightRefs::Function184030
// 0x184780 ExtraLitWaterRefs::Function184780
// 0x184890 ExtraLitWaterRefs::Function184890
#include "ExtraWaterLightRefs_183f20.h"
#include "../../bscore/AutoMemContext.h"

// The allocation context the extra-data code works under.
constexpr std::uint32_t kExtraDataContext = 0x61;

// Takes a reference out of the list, if it is there.
void ExtraWaterLightRefs::Function183f20(TESObjectREFR* a_ref)
{
    AutoMemContext context(kExtraDataContext);
    refs.Remove(a_ref, nullptr, nullptr);
}

// Puts a reference at the front of the list, unless the list already holds it.
void ExtraWaterLightRefs::Function184030(TESObjectREFR* a_ref)
{
    AutoMemContext context(kExtraDataContext);
    if (!refs.IsInList(a_ref)) {
        refs.AddHead(a_ref, nullptr, nullptr);
    }
}

// Takes a reference out of the list, if it is there.
void ExtraLitWaterRefs::Function184780(TESObjectREFR* a_ref)
{
    AutoMemContext context(kExtraDataContext);
    refs.Remove(a_ref, nullptr, nullptr);
}

// Puts a reference at the front of the list, unless the list already holds it.
void ExtraLitWaterRefs::Function184890(TESObjectREFR* a_ref)
{
    AutoMemContext context(kExtraDataContext);
    if (!refs.IsInList(a_ref)) {
        refs.AddHead(a_ref, nullptr, nullptr);
    }
}
