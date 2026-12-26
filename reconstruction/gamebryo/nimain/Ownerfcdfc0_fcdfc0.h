// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through BSPortalGraph_fda2d0.h).
// Code origin: original reconstruction from the pinned image listing; the list functions stand in the included BSPortalGraph_fda2d0.h
// SPDX-License-Identifier: CC0-1.0
// Ownerfcdfc0, Functionfcdfc0, Elementfcdfc0, unk000, elements, a_element: GUESS(low); neither the class nor its elements are known
// PortalList: from BSPortalGraph_fda2d0.h, labelled there; a list of pointers, not of portals only
#pragma once

#include "BSPortalGraph_fda2d0.h"

struct Elementfcdfc0;

// An object with a list of pointers.
struct Ownerfcdfc0
{
    // Takes an element out of the list.
    void Functionfcdfc0(Elementfcdfc0* a_element);  // compared: 0xfcdfc0

    std::uint8_t               unk000[0x150];  // 000
    PortalList<Elementfcdfc0*> elements;       // 150
};
static_assert(offsetof(Ownerfcdfc0, elements) == 0x150, "Ownerfcdfc0::elements offset");
