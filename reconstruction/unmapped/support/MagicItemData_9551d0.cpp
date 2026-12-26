// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's run-time type information).
// Code origin: adapted from this project's reconstruction of 0x903e60 (reconstruction/unmapped/support/StandardItemData_903e60.cpp).
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: adapted from this project's reconstruction of 0x903e60 (reconstruction/unmapped/support/StandardItemData_903e60.cpp).
// 0x9551d0 MagicItemData::MagicItemData
// CI hash: 0x9551d0 ??0MagicItemData@@QEAA@PEAPEAUStandardItemDataMovie@@PEAX@Z
#include "MagicItemData_9551d0.h"

// Populate the movie object with the magic entry's display and selection properties.
MagicItemData::MagicItemData(StandardItemDataMovie** movie, void* entry)
    : unk08(0), unk10(0), data18(entry)
{
    if (*movie) {
        StandardItemDataValue value;
        (*movie)->ops->create(*movie, &object, nullptr, nullptr, 0);
        WriteText(value);
        WriteNumbers(value);
        WriteFlags(value);
    }
}

// Copy the display name into the movie object.
inline void MagicItemData::WriteText(StandardItemDataValue& value)
{
    value.Set(Name());
    object.Store(g_StandardItemDataName, value);
}

// Convert integer properties to the numeric representation used by the movie.
inline void MagicItemData::WriteNumbers(StandardItemDataValue& value)
{
    value.Set(static_cast<double>(Count()));
    object.Store(g_StandardItemDataCount, value);
    value.Set(static_cast<double>(EquipState()));
    object.Store(g_StandardItemDataEquip, value);
    value.Set(static_cast<double>(Filter()));
    object.Store(g_StandardItemDataFilter, value);
}

// Store favorite status as a number and availability as a boolean.
inline void MagicItemData::WriteFlags(StandardItemDataValue& value)
{
    value.Set(static_cast<double>(Favorite()));
    object.Store(g_StandardItemDataFavorite, value);
    value.Set(Enabled());
    object.Store(g_StandardItemDataEnabled, value);
}
