// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; CrashLogger PDB names; the New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14c50d0 BSStorage::ReadValue<std::uint32_t>
// CI hash: 0x14c50d0 ??$ReadValue@I@BSStorage@@QEAA?AW4ErrorCode@BSStorageDefs@@AEAI@Z
// Adapted bodies: none.
#include "BSStorage_14c50d0.h"

// The copy that the image keeps out of line; the body is in the template.
template BSStorageDefs::ErrorCode BSStorage::ReadValue<std::uint32_t>(std::uint32_t&);
