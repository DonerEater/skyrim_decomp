// Source exposure: mixed (community headers, through TESDataHandler_1c3680.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the world space comes from TESWorldSpace_30e1b0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWorldSpace, TESRegion::worldSpace, TESRegionList: CRASHLOGGER_PDB(59818@2026.10.24)
// TESWorldSpace::Function311c40, TESRegion::Function24f920, TESRegion::Function24f980, TESRegion::Function24f9e0, TESRegion::Function24fa40: GUESS(low)
// TESRegion: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// TESRegion::formFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown00, unknown14, whole, TESRegionList::GetNext, CellOf311c40, TestBit311c40: GUESS(low)
// a_value, a_flags, a_bit, g_dataHandler219ded8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSimpleList_14c550.h"
#include "../../skyrim/controls/TESDataHandler_1c3680.h"
#include "TESWorldSpace_30e1b0.h"

// A partial view of a region. The four functions give its bounds; the units that match them declare one each.
class TESRegion
{
public:
    float Function24f920();
    float Function24f9e0();
    float Function24f980();
    float Function24fa40();

    std::uint8_t   unknown00[0x10];  // 00
    std::uint32_t  formFlags;        // 10
    std::uint8_t   unknown14[0x1C];  // 14
    TESWorldSpace* worldSpace;       // 30
};
static_assert(offsetof(TESRegion, worldSpace) == 0x30, "worldSpace offset");

// The data handler's list of regions. The CrashLogger layout gives it a function table and the simple list as its base.
struct TESRegionList : BSSimpleList<TESRegion*>
{
    virtual ~TESRegionList();

    // Returns the next entry as a region list, or null at the end.
    TESRegionList* GetNext() const { return static_cast<TESRegionList*>(m_pkNext); }
};

extern TESDataHandler* g_dataHandler219ded8;  // 0x219ded8

// Returns the cell coordinate that holds a world coordinate.
inline std::int32_t CellOf311c40(float a_value)
{
    const float whole = static_cast<float>(static_cast<std::int32_t>(a_value));
    return static_cast<std::int32_t>(a_value - whole >= 0.0f ? whole : whole - 1.0f) >> 12;
}

// Returns true when the bit of the flag word is set.
inline bool TestBit311c40(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}
