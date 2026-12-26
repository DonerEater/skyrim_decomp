// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x185180 ExtraFriendHits::AddHit
// CI hash: 0x185180 ?AddHit@ExtraFriendHits@@QEAAXXZ
// Adapted bodies: none
#include "ExtraFriendHits_185180.h"
#include "../../bscore/AutoMemContext.h"

// Allocation context while hits are added.
constexpr std::uint32_t kFriendHitsMemoryContext = 0x61;

// A hit that follows the last one too soon is not remembered.
void ExtraFriendHits::AddHit()
{
    AutoMemContext context(kFriendHitsMemoryContext);
    RemoveExpiredHits();
    const std::int32_t count = static_cast<std::int32_t>(hits.QSize());
    const float        now = g_currentTime324430c;
    if (count <= 0 || now - hits[count - 1].timeStamp >= g_hitDelay209f800) {
        hits.Add(AITimeStamp{ now });
    }
}
