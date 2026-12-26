// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8e1d60 NavMeshSearch_8e1d60::NavMeshSearch_8e1d60
#include "FreeFunction_8e1d60.h"

// Constructs a navmesh A* search object with its context, target handle, and pre-reserved working arrays.
NavMeshSearch_8e1d60::NavMeshSearch_8e1d60(void* a_context, const SmartPtr_8e1d60& a_target)
    : AStarSearchBase_8e1d60()
    , context160(a_context)
    , target168(a_target)
    , reservedA170(0x20)
    , reservedB190(0x20)
    , scrap1B0()
    , unk1D0(0)
    , unk1D8(0)
    , unk1E0(0)
{
}
