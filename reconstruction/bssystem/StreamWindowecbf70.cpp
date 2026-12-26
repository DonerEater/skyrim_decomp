// Source exposure: mixed (community declarations; CrashLogger PDB names and run-time type information through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xecbf70 StreamWindowecbf70::Map
// CI hash: 0xecbf70 ?Map@?$StreamWindowecbf70@VArchiveOwnerecbf70@@@@QEAA?AW4ErrorCode@BSResource@@PEAPEAEPEAI_K@Z
// Adapted bodies: none.
// ArchiveOwnerecbf70: GUESS(low) STANDIN; names the instance that the callers at 0xec5cf0, 0xec7380 and 0xecc610 use, taken for the archive streams
#include "StreamWindowecbf70.h"

class ArchiveOwnerecbf70;

// Moves the window of the archive streams over a position.
template BSResource::ErrorCode StreamWindowecbf70<ArchiveOwnerecbf70>::Map(std::uint8_t**, std::uint32_t*, std::uint64_t);
