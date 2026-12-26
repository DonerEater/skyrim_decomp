// Source exposure: mixed (community headers; 2013 map names; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the default values, the form type and the offsets follow the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x269bd0 TESCombatStyle::TESCombatStyle
// CI hash: 0x269bd0 ??0TESCombatStyle@@QEAA@XZ
// Adapted bodies: TESCombatStyle::TESCombatStyle from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_e_f4.cpp:379 (CC0-1.0)
// kDefaultCombatStyle, source, kCombatStyleFormType: GUESS(low)
#include "TESCombatStyle_269bd0.h"

inline TESCombatStyle* TESCombatStyle::GetDefaultCombatStyle()
{
    constexpr std::uint32_t kDefaultCombatStyle = 31;

    return static_cast<TESCombatStyle*>(BGSDefaultObjectManager::GetDefaultObject(kDefaultCombatStyle));
}

// Takes over the settings of the game's default combat style once that is loaded.
inline void TESCombatStyle::InitializeData()
{
    TESCombatStyle* source = GetDefaultCombatStyle();
    if (source) {
        generalData = source->generalData;
        meleeData = source->meleeData;
        closeRangeData = source->closeRangeData;
        flightData = source->flightData;
        flags = source->flags;
    }
}

// Starts with the built-in values, or with those of the default combat style if there is one.
TESCombatStyle::TESCombatStyle() : flags(1)
{
    constexpr std::uint8_t kCombatStyleFormType = 0x50;

    formType = kCombatStyleFormType;
    TESCombatStyle::InitializeData();
}
