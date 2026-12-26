// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG bodies in the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CollectionInfo, CollectionInfo::Load, CollectionInfo::Function15be2f0, FindCollection15becb0, unk00, id, found, a_id, a_other: GUESS(low) STANDIN; the class and Load are named as in skyrim/interface/MarketplaceFile_589440.h
#pragma once
#include <cstddef>
#include <cstdint>

#include "../../skyrim/interface/CreationsString.h"

// Reads the attributes of a collection of the Creations menu.
class CollectionInfo
{
public:
    CollectionInfo& operator=(const CollectionInfo& a_other);  // callee at 0x15beec0

    bool            Load();                   // compared: 0x15be1d0
    CollectionInfo* Function15be2f0() const;  // compared: 0x15be2f0

    std::uint8_t    unk00[0x60];  // 00
    CreationsString id;           // 60
};
static_assert(offsetof(CollectionInfo, id) == 0x60, "CollectionInfo::id offset");

// The collection with this identifier among those that were read already, or null.
CollectionInfo* FindCollection15becb0(CreationsString a_id);  // callee at 0x15becb0
