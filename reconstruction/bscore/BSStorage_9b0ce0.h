// Source exposure: mixed (declarations of bscore/BSStorage.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSStorage: from the included header, labelled there
// WriteValue: GUESS(low)
#pragma once

#include "BSStorage.h"

// Two copies of the function that writes a value of four bytes.
extern template BSStorageDefs::ErrorCode BSStorage::WriteValue(std::uint32_t a_value);
extern template BSStorageDefs::ErrorCode BSStorage::WriteValue(std::int32_t a_value);
