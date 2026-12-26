// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included text header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1345580 Element1344a70::Element1344a70
// CI hash: 0x1345580 ??0Element1344a70@@QEAA@$$QEAU0@@Z
// Adapted bodies: none; the text's move is in Element1344a70.h.
#include "Element1344a70_1345580.h"

// Copies the two values and moves the text, which leaves the other text empty. In a unit of its own, as the functions of
// Element1344a70.cpp call it; the original grouping is not known.
// noexcept: guess, as in the class; the functions that move items keep no cleanup for the case that it fails
Element1344a70::Element1344a70(Element1344a70&& a_other) noexcept = default;
