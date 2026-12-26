// Source exposure: mixed (the pinned image listing and its RTTI; sibling sources; community headers; CrashLogger PDB names and layouts; Fallout 4 PDB names through the included headers).
// Code origin: adapted from the cited sibling body; offsets, the parameters and the loop come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404c0000_3_f4.cpp:678
// kTextureMemoryContext: GUESS(low)
// 0x32dad0 BGSTextureSet::QueueTextureSet
// Adapted bodies: BGSTextureSet::QueueTextureSet follows the cited function (CC0-1.0).
#include "BGSTextureSet_32dad0.h"

#include "bscore/AutoMemContext.h"

namespace
{
constexpr std::uint32_t kTextureMemoryContext = 0x5F;
}

// Queues the load of every texture the set has a file for. The last parameter, which both sister games have, is not used.
void BGSTextureSet::QueueTextureSet(std::uint32_t aePriority, QueuedFile* apParent, bool) const
{
    AutoMemContext context(kTextureMemoryContext);
    BSAutoQueuedResourceCollection<BSTextureDB::QueuedHandles> queuedTextures(aePriority, apParent);

    for (std::uint32_t i = kDiffuse; i < kUsedTotal; ++i) {
        if (textureFileIDs[i].file) {
            const std::uint32_t level = g_tls_0x5d4;
            queuedTextures->AddRequest(textureFileIDs[i], false, i == kEnvironment, level, false);
        }
    }
}
