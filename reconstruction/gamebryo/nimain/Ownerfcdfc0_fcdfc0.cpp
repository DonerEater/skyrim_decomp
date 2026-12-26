// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through BSPortalGraph_fda2d0.h).
// Code origin: original reconstruction from the pinned image listing; the list functions stand in the included BSPortalGraph_fda2d0.h
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xfcdfc0 Ownerfcdfc0::Functionfcdfc0
// Adapted bodies: none.
#include "Ownerfcdfc0_fcdfc0.h"

// Takes an element out of the list; without one nothing happens.
void Ownerfcdfc0::Functionfcdfc0(Elementfcdfc0* a_element)
{
    if (a_element) {
        elements.Remove(a_element);
    }
}
