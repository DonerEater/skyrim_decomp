// Source exposure: mixed (the public Fallout 4 sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_7_o2.cpp:1290
// 0x6ae010 Actor::ShouldEscortPlayerToRef
// Adapted bodies: Actor::ShouldEscortPlayerToRef follows the cited file of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "Character_6ae010.h"

// For an actor that escorts the player: true when the marker lies ahead on the path the actor walks and close enough to it.
bool Actor::ShouldEscortPlayerToRef(TESObjectREFR& arMarker)
{
    bool result = false;
    if (IsEscortingPlayer()) {
        IMovementPathInterface* pathInterface = movementController->QueryInterface(&g_movementInterfaceKey3350988);
        if (pathInterface) {
            BSTSmartPointer<BSPathingSolution> path;
            pathInterface->GetPathSolution(path);
            if (path) {
                const BSPathingLocation current = g_pathing31df208->MakePathingLocation(this);
                const BSPathingLocation marker = g_pathing31df208->MakePathingLocation(&arMarker);
                BSPathingLocation       currentOnPath;
                BSPathingLocation       markerOnPath;
                float                   currentPosition;
                float                   markerPosition;
                if (path->FindClosestPointOnVirtualPath(current, currentOnPath, currentPosition) &&
                    path->FindClosestPointOnVirtualPath(marker, markerOnPath, markerPosition)) {
                    result = markerPosition > currentPosition && markerOnPath.location.CloseEnoughXY(marker.location, g_escortPathLimit209fed0.data.f);
                }
            }
        }
    }
    return result;
}
