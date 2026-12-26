// Source exposure: mixed (CrashLogger PDB names through the included header; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x95f780 Function95f780
// CI hash: 0x95f780 ?Function95f780@@YAXPEAX@Z
// Adapted bodies: Function95f780 follows MapCameraStates__Exit::Update (skyrim/camera/MapCameraStates__Exit_9988d0.cpp), with other sections.
#include "FreeFunction_95f780.h"

// The allocation context the sections are applied under.
static constexpr std::uint32_t kSectionContext95f780 = 0x46;

// Applies six sections of the shared host.
void Function95f780(void* a_unused)
{
    AllocContextGuard guard(kSectionContext95f780);
    g_mapMarkerTarget->Apply(g_mapMarkerHost->section150, 3, 0);
    g_mapMarkerTarget->Apply(g_mapMarkerHost->section88, 3, 0);
    g_mapMarkerTarget->Apply(g_mapMarkerHost->sectionC8, 3, 0);
    g_mapMarkerTarget->Apply(g_mapMarkerHost->section110, 3, 0);
    g_mapMarkerTarget->Apply(g_mapMarkerHost->section128, 3, 0);
    g_mapMarkerTarget->Apply(g_mapMarkerHost->sectionF0, 3, 0);
}
