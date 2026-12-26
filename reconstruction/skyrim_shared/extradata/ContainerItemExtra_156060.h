// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); CrashLogger PDB names; 2013 symbol map names; FO4 PDB names; the private FO4 sibling; the FNV sibling; the Fallout 3 sibling; the FO4 sibling).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// TESGlobal: EXE_RTTI STANDIN; partial views, other headers declare their own
// ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, other headers declare their own
// ContainerItemExtra, ContainerItemExtra::owner, ContainerItemExtra::healthMult: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::SetOwnerForm: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::SetGlobal, ExtraDataList::SetRank, ExtraDataList::SetHealth: SYMBOLS(tesv-2013-map)
// ContainerItemExtra::AddTo, ContainerItemExtra::kNoRank, ContainerItemExtra::IsFullHealth: GUESS(low)
// a_owner, a_global, a_rank, a_health, a_list, a_object, global, rank, context: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "ExtraDataListRefs.h"

class TESGlobal;

// The list with the setters this unit calls.
class ExtraDataList : public ExtraDataListRefs
{
public:
    void SetOwnerForm(TESForm* a_owner);  // callee at 0x15fda0
    void SetGlobal(TESGlobal* a_global);  // callee at 0x15fed0
    void SetRank(std::int32_t a_rank);    // callee at 0x15ffd0
    void SetHealth(float a_health);       // callee at 0x160630
};

// The owner and condition an entry of a container form gives its items.
class ContainerItemExtra
{
public:
    void AddTo(ExtraDataList* a_list, const TESForm* a_object) const;

    static constexpr std::int32_t kNoRank = -1;

    TESForm* owner;  // 00
    union
    {
        TESGlobal*   global;
        std::int32_t rank;
    } conditional;     // 08
    float healthMult;  // 10

private:
    bool IsFullHealth() const
    {
        if (healthMult > 1.0f) {
            return healthMult < 1.0001f;
        }
        return healthMult > 0.9999f;
    }
};
static_assert(sizeof(ContainerItemExtra) == 0x18, "ContainerItemExtra size");
