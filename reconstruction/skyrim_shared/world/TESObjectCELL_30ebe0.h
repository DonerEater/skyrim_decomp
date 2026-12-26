// Source exposure: mixed (community declarations; names of the meh321 address library database; the pinned image listing; skyrim_shared/forms/TESForm_333dd0.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from pull requests 1844 and 3076 of this repository by TaylorTurnerIT and dragonhunter056 (commits 03081aba3e and c1e74067c4, closed unmerged; submitted under CC0-1.0) and finished here.
// TESObjectCELL, TESObjectCELL::GetOwner: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESWorldSpace, bhkWorld: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only declared here
// TESObjectCELL::cellFlags, TESObjectCELL::GetCoordinates: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Names labelled meh321/AddressLibraryDatabase are used with the author's permission as reported by the maintainer.
// TESObjectCELL::GetbhkWorld: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TESObjectCELL::SetExteriorWorldSpace, TESObjectCELL::kInterior, TESObjectCELL::unk20: GUESS(low)
// TESForm: from skyrim_shared/forms/TESForm_333dd0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESForm_333dd0.h"

class TESWorldSpace;
class bhkWorld;

// The part of a cell the units that include this header use.
class TESObjectCELL : public TESForm
{
public:
    static constexpr std::uint16_t kInterior = 1 << 0;

    void      GetCoordinates(std::int32_t& a_x, std::int32_t& a_y) const;  // callee at 0x2bc660
    void      SetExteriorWorldSpace(TESWorldSpace* a_world);               // callee at 0x2c39b0
    bhkWorld* GetbhkWorld() const;                                         // callee at 0x2be9b0
    TESForm*  GetOwner();                                                  // callee at 0x2be530

    std::uint8_t  unk20[0x20];  // 20
    std::uint16_t cellFlags;    // 40
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");
