// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; through the included headers, labelled there, community declarations and CrashLogger PDB names, of which no text stands in this file).
// Code origin: adapted from this project's reconstruction of 0x14e2f40 (reconstruction/unmapped/support/Object_14e2f40.cpp).
// Adapted bodies: Owner14e2d20::Owner14e2d20, adapted from this project's reconstruction of 0x14e2f40 (reconstruction/unmapped/support/Object_14e2f40.cpp).
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x14e2d20 Owner14e2d20::Owner14e2d20
// CI hash: 0x14e2d20 ??0Owner14e2d20@@QEAA@XZ
#include "Owner14e2d20.h"

// Initialize a disabled object with no parent and clear its flags.
Owner14e2d20::Owner14e2d20() :
    enabled(false),
    parent{ nullptr },
    flags(0)
{}
