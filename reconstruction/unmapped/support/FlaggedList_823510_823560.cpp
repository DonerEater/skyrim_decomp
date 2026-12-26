// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x823560 FlaggedList_823510::GetTypeOfFirst
// CI hash: 0x823560 ?GetTypeOfFirst@FlaggedList_823510@@QEBAII@Z
// Adapted bodies: none.
#include "FlaggedList_823510_823560.h"

// The type of the first item that has one of the given flags, or 0 without such an item.
std::uint32_t FlaggedList_823510::GetTypeOfFirst(std::uint32_t a_flags) const
{
    FlaggedItem_823510* item = FirstWithFlags823560(*this, a_flags);
    return item ? item->GetType() : 0;
}
