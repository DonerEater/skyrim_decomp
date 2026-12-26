// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; unmapped/support/StandardItemData_903e60.h labelled there; the executable's run-time type information).
// Code origin: adapted from this project's reconstruction of 0x903e60 (reconstruction/unmapped/support/StandardItemData_903e60.h); layout from the pinned image listing.
// MagicItemData: EXE_RTTI
// MagicItemData::MagicItemData, unk08, unk10, data18, object, Name, Count, EquipState, Filter, Favorite, Enabled, WriteText, WriteNumbers, WriteFlags: GUESS(low)
// entry, movie, value: GUESS(low) STANDIN; placeholder names
// Set, StandardItemDataBase, StandardItemDataMovie, StandardItemDataValue, Store, create, g_StandardItemDataCount, g_StandardItemDataEnabled, g_StandardItemDataEquip, g_StandardItemDataFavorite, g_StandardItemDataFilter, g_StandardItemDataName, ops: from unmapped/support/StandardItemData_903e60.h, labelled there
#pragma once
#include "StandardItemData_903e60.h"

#include <cstdint>

// The data of one magic item, published to the movie.
// Declared here because main's partial MagicItemData declarations lack the row base and the movie object filled here.
class MagicItemData : public StandardItemDataBase
{
public:
    MagicItemData(StandardItemDataMovie** movie, void* entry);  // compared: 0x9551d0
    const char* Name() override;
    int Count() override;
    int EquipState() override;
    int Filter() override;
    bool Favorite() override;
    bool Enabled() override;

    void WriteText(StandardItemDataValue& value);
    void WriteNumbers(StandardItemDataValue& value);
    void WriteFlags(StandardItemDataValue& value);

    std::uint64_t unk08;
    std::uint32_t unk10;
    void* data18;
    StandardItemDataValue object;
};
