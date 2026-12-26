// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing, on the shared combat headers of this folder; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141190000_6_f2.cpp declares CombatBehaviorSearch::checkTimer, CombatBehaviorSearch::path (read for names only; no code was adapted from it; CC0-1.0)
// Adapted bodies: none
// CombatBehaviorThread, g_currentThread_tls_0x6a0: from the merged header CombatBehaviorThread.h, labelled there
// BSNavmeshTriangle::vertices, BSNavmeshTriangle::triangles, BSNavmeshTriangle::triangleFlags, BSNavmeshTriangle::traversalFlags, BSNavmesh::triangles: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmeshTriangle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the members used here are declared
// BSNavmesh, BSNavmesh::~BSNavmesh, CombatBehaviorSearch: EXE_RTTI STANDIN; only the members used here are declared, the bases between them are left out
// BSNavmesh::unk10, IsNearDestination: GUESS(low); the offsets, sizes, order and constants are from the listing
// BSNavmesh::GetNeighborCount, GetNavMesh, CombatBehaviorSearch::Enter, CombatBehaviorSearch::Update, CombatBehaviorSearch::path, CombatBehaviorSearch::checkTimer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); members are spelled there with a type prefix (spPath, fReach)
#pragma once

#include "CombatPath.h"
#include "Setting.h"
#include "../../../bscore/BSTSmartPointer.h"

struct BSNavmeshTriangle
{
    std::uint16_t vertices[3];    // 00
    std::uint16_t triangles[3];   // 06
    std::uint16_t triangleFlags;  // 0C
    std::uint16_t traversalFlags;  // 0E
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");

class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();  // 00

    // How many sides of the triangle a place lies in lead on to another triangle.
    std::uint8_t GetNeighborCount(const BSPathingLocation& a_location) const
    {
        std::uint8_t                 count = 0;
        const BSNavmeshTriangle* const mesh = triangles;
        const std::uint16_t          triangle = a_location.triangle;
        for (std::uint8_t i = 0; i < 3; ++i) {
            if (mesh[triangle].triangles[i] != 0xFFFF) {
                ++count;
            }
        }
        return count;
    }

    void*            unk10[3];    // 10
    BSNavmeshTriangle* triangles;   // 28
};

bool GetNavMesh(const BSPathingLocation& a_location, BSTSmartPointer<BSNavmesh>& a_navmesh);  // callee at 0x11b6e50

// Whether a searcher at the given squared distance is near enough to stop. Dead ends and passages have a reach of their
// own; open ground has none.
// NOTE: tested the other way round, as in the original; a distance that is not a number counts as near.
inline bool IsNearDestination(std::uint8_t a_neighbours, float a_distance)
{
    float range;
    if (a_neighbours == 1) {
        range = fCombatSearchCheckDestinationDistanceMin.GetFloat();
    } else if (a_neighbours == 2) {
        range = fCombatSearchCheckDestinationDistanceMid.GetFloat();
    } else {
        return true;
    }
    return !(a_distance > range * range);
}

class CombatBehaviorSearch
{
public:
    void Enter();   // callee at 0x8c69a0
    void Update();  // compared: 0x8c7060

    NiPointer<CombatPath> path;   // 00
    AITimer               checkTimer;  // 08
};
