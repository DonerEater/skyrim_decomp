// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; bscore/BSTSmallArray_cd27f0.h and skyrim_shared/pathfinding/Unlock11b6ae0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: MovementPlannerAgentNavmeshBounds_122de40::RequestObstacleSet.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x122de40 MovementPlannerAgentNavmeshBounds_122de40::RequestObstacleSet
// CI hash: 0x122de40 ?RequestObstacleSet@MovementPlannerAgentNavmeshBounds_122de40@@QEAADPEBUPath11b6ae0@@M@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_9_o2.cpp:509
// Adapted bodies: MovementPlannerAgentNavmeshBounds_122de40::RequestObstacleSet, from src/f4staging/f4blk_142540000_9_o2.cpp (0x142549890) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "MovementPlannerAgentNavmeshBounds_122de40.h"

// Fills in the pending obstacle operation (location, distance, offset from the movement width, no result yet, no
// polygons) and submits it; when that succeeds the state becomes building and the timer restarts. Returns the result.
char MovementPlannerAgentNavmeshBounds_122de40::RequestObstacleSet(const Path11b6ae0* arLocation, float afDistance)
{
    Unlock11b6ae0::Function11b6ae0(&spPendingObstacles.pPtr->Location, arLocation);
    spPendingObstacles.pPtr->fDistance = afDistance;
    spPendingObstacles.pPtr->fOffset = pMovementState->DoGetMovementWidth() * 0.5f * g_number20d4990;
    spPendingObstacles.pPtr->eResult = NavmeshBoundsBuildObstacleOperation_122de40::BOR_INVALID;
    BSTSmallArray<0x2A0>& polygons = spPendingObstacles.pPtr->Polygons;
    if (polygons.GetData() != nullptr) {
        std::uint32_t size = polygons.size;
        SmallArrayHolder1247d70* pPolygon = static_cast<SmallArrayHolder1247d70*>(polygons.GetData());
        if (size != 0) {
            std::uint64_t count = size;
            for (; count != 0; --count) {
                pPolygon->~SmallArrayHolder1247d70();
                ++pPolygon;
            }
        }
        polygons.Free();
        polygons.size = 0;
    }
    char result = Function1212790(g_pointer32309e8, &spPendingObstacles);
    if (result != 0) {
        eState = OS_BUILDING;
        fTimeSinceLastRequest = 0.0f;
    }
    return result;
}
