// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources, 2013 linker map names and community headers through skyrim_shared/pathfinding/AStarSearch_4eb4a0.h, labelled there; member names of the CrashLogger PDB).
// Code origin: the types follow the pinned image listing; the search and its functions are those of AStarSearch_4eb4a0.h.
// SPDX-License-Identifier: CC0-1.0
// ParentSpaceNode, TeleportLink: EXE_RTTI STANDIN; the image names them as arguments of the search. The merged Pathing_4d98d0.h declares a search of its own, so it cannot stand beside AStarSearch_4eb4a0.h
// isWorldspace, worldspace, interiorCell, ref, teleportLocation: CRASHLOGGER_PDB(59818@2026.10.24); as in Pathing_4d98d0.h
// TESWorldSpace, TESObjectCELL, TESObjectREFR: EXE_RTTI; declared by name only
// swap: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name and form of the one in AStarSearch_4eb4a0.h, where the sources are cited
// a_left, a_right, temporary: GUESS(low)
// a_finalNode, a_links, a_path, AStarSearch, GetPathToNode, SwapItems: from skyrim_shared/pathfinding/AStarSearch_4eb4a0.h, labelled there
#pragma once

#include "AStarSearch_4eb4a0.h"

class TESWorldSpace;
class TESObjectCELL;
class TESObjectREFR;

// A cell or world space on the way.
struct ParentSpaceNode
{
    bool           isWorldspace;  // 00
    TESWorldSpace* worldspace;    // 08
    TESObjectCELL* interiorCell;  // 10
};
static_assert(sizeof(ParentSpaceNode) == 0x18, "ParentSpaceNode size");

// A door that leads from one of them to the next.
struct TeleportLink
{
    TESObjectREFR* ref;               // 00
    NiPoint3       teleportLocation;  // 08
};
static_assert(sizeof(TeleportLink) == 0x18, "TeleportLink size");

// Exchanges two spaces as whole blocks.
inline void swap(ParentSpaceNode& a_left, ParentSpaceNode& a_right)
{
    std::uint64_t temporary[sizeof(ParentSpaceNode) / sizeof(std::uint64_t)];
    SwapItems(&a_left, &a_right, temporary, sizeof(ParentSpaceNode));
}

// Exchanges two doors as whole blocks.
inline void swap(TeleportLink& a_left, TeleportLink& a_right)
{
    std::uint64_t temporary[sizeof(TeleportLink) / sizeof(std::uint64_t)];
    SwapItems(&a_left, &a_right, temporary, sizeof(TeleportLink));
}
