// Source exposure: mixed (the pinned image listing and its run-time type information; the included headers skyrim/ai/ProcessLists.h, bscore/BSScrapArray_9c5200.h, skyrim_shared/refs/BSPointerHandleLookup.h and skyrim_shared/extradata/ExtraDataList_162e90.h, which draw on sibling source and CommonLibSSE-NG declarations, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x787c50 ProcessLists_787c50::GetActors787c50
// CI hash: 0x787c50 ?GetActors787c50@ProcessLists_787c50@@QEAAXAEBUPosition787c50@@MAEAV?$BSScrapArray@V?$NiPointer@VTESObjectREFR@@@@@@AEAVGetActorsFilter@1@_N@Z
// Adapted bodies: none.
#include "ProcessLists_787c50.h"

// Empties a_actors, then calls VisitActors78ad20 with a request made of a_actors and a_filter and with the other
// arguments as they are.
void ProcessLists_787c50::GetActors787c50(const Position787c50& a_center, float a_radius, ReferenceArray787c50& a_actors, GetActorsFilter& a_filter, bool a_flag)
{
    ClearItems787c50(a_actors);
    const ActorRequest787c50 request = { &a_actors, &a_filter };
    VisitActors78ad20(a_center, a_radius, request, a_flag);
}
