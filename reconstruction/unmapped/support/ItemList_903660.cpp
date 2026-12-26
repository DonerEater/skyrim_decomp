// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x903660 ItemList_903660::Rebuild<AmountOrder903660>
// CI hash: 0x903660 ??$Rebuild@VAmountOrder903660@@@ItemList_903660@@QEAAXAEAVAmountOrder903660@@@Z
// 0x903770 ItemList_903660::Rebuild<WeightOrder903660>
// CI hash: 0x903770 ??$Rebuild@VWeightOrder903660@@@ItemList_903660@@QEAAXAEAVWeightOrder903660@@@Z
// Adapted bodies: none
#include "ItemList_903660.h"

// One copy for each of the two orders.
template void ItemList_903660::Rebuild(AmountOrder903660& a_order);
template void ItemList_903660::Rebuild(WeightOrder903660& a_order);
