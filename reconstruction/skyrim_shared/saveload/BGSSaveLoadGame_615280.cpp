// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; the Fallout 3 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened; run-time type names).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x615280 BGSSaveLoadGame::BGSSaveLoadGame
// CI hash: 0x615280 ??0BGSSaveLoadGame@@QEAA@XZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_b_f4.cpp:155
// Adapted bodies: the steps of the constructor, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_b_f4.cpp:155 (CC0-1.0)
#include "BGSSaveLoadGame_615280.h"

// The ends of the empty chains of the two tables.
extern ScatterTableEntry<std::uint32_t, std::uint32_t> g_queuedActorSentinel20b52dc;  // data at 0x20b52dc
extern ScatterTableEntry<std::uint32_t, std::uint32_t> g_changedFormSentinel207b65c;  // data at 0x207b65c

inline QueuedActorMap::QueuedActorMap()
{
    table.InitEmpty(&g_queuedActorSentinel20b52dc);
}

inline ChangedFormIDMap::ChangedFormIDMap()
{
    table.InitEmpty(&g_changedFormSentinel207b65c);
}

// Builds an empty saved game with a map for the changed forms.
BGSSaveLoadGame::BGSSaveLoadGame() : oldChangesMap(nullptr), globalFlags(0), currentMinorVersion(kNoMinorVersion), unk345(0)
{
    globalFlags |= kAllowChanges;
    saveLoadChanges = new BGSSaveLoadChangesMap;
}
