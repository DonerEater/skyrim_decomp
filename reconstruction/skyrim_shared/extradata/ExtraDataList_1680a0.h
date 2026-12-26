// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); CrashLogger PDB names; 2013 symbol map names; FO4 PDB names; the private FO4 sibling; the FNV sibling; the Fallout 3 sibling; the FO4 sibling).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// ExtraActivateRef: EXE_RTTI STANDIN; partial views, other headers declare their own
// ExtraActivateRef::ExtraActivateRef: EXE_RTTI
// ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, other headers declare their own
// ExtraActivateRef::parents, ExtraActivateRef::activateFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::GetActivateData, ExtraDataList::RemoveActivateParent: SYMBOLS(tesv-2013-map); candidate names, matched to the functions by the extra-data type they handle
// REF_ACTIVATE_DATA: GUESS(low) STANDIN; partial views, other headers declare their own
// REF_ACTIVATE_DATA::REF_ACTIVATE_DATA, REF_ACTIVATE_DATA::ref, REF_ACTIVATE_DATA::delay, ExtraActivateRef::kType, ExtraActivateRef::Function182fb0: GUESS(low)
// a_ref, guard, parent, record, missing, refID, i, id, context: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "ExtraDataListRefs.h"

// Extra data for the references that activate this one. The original grouping is not known.

// One link between a reference and the reference that activates it.
struct REF_ACTIVATE_DATA
{
    REF_ACTIVATE_DATA()
    {
        ref = g_invalidRefHandle;
        delay = 0.0f;
    }

    ObjectRefHandle ref;  // 00
    float delay;          // 04
};

// The references that activate this one.
class ExtraActivateRef : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kActivateRef;

    ExtraActivateRef() : activateFlags(0) {}

    REF_ACTIVATE_DATA* Function182fb0(TESObjectREFR* a_ref);  // callee at 0x182fb0

    BSSimpleList<REF_ACTIVATE_DATA*> parents;  // 10
    std::uint8_t activateFlags;                // 20
};
static_assert(sizeof(ExtraActivateRef) == 0x28, "ExtraActivateRef size");

// The list with the methods of this unit; its fields are in ExtraDataListBase.h.
class ExtraDataList : public ExtraDataListRefs
{
public:
    REF_ACTIVATE_DATA* GetActivateData(TESObjectREFR* a_ref);
    void RemoveActivateParent(TESObjectREFR* a_ref);
};
