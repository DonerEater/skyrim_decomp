// Source exposure: mixed (declarations of bscore/BSStorage.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9b0ce0 BSStorage::WriteValue<std::uint32_t>
// CI hash: 0x9b0ce0 ??$WriteValue@I@BSStorage@@QEAA?AW4ErrorCode@BSStorageDefs@@I@Z
// 0x9ebe60 BSStorage::WriteValue<std::int32_t>
// CI hash: 0x9ebe60 ??$WriteValue@H@BSStorage@@QEAA?AW4ErrorCode@BSStorageDefs@@H@Z
// Adapted bodies: none
#include "BSStorage_9b0ce0.h"

// Write a value of four bytes to the storage.
// guess: which of the two copies is for numbers with a sign.
template BSStorageDefs::ErrorCode BSStorage::WriteValue(std::uint32_t a_value);
template BSStorageDefs::ErrorCode BSStorage::WriteValue(std::int32_t a_value);
