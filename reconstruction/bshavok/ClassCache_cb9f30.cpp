// Source exposure: mixed (the pinned image listing; through the included shared headers, CommonLibSSE-NG declarations, CrashLogger PDB names, 2013 map names and sibling decompilation names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok was built with the older compiler and without exception handling; the functions match only that way.
// 0xcb9f30 ClassCache_cb9f30::Functioncb9f30
// Adapted bodies: none.
#include "ClassCache_cb9f30.h"

#include "bshavok/hkArrayOps.h"

// Tells the layout that the offsets are to be computed anew.
static constexpr std::uint32_t kComputed = 1;

// Gives the copy of a class, and makes it first if there is none yet.
const hkClass* ClassCache_cb9f30::Functioncb9f30(const hkClass* a_class, Objb2f460* a_layout)
{
    std::uint64_t known;
    if (converted.Functionaa6820(reinterpret_cast<std::uint64_t>(a_class), &known) == kSuccessaa6820) {
        return reinterpret_cast<const hkClass*>(known);
    } else {
        const hkClass* copy = CopyClass_b2da30(a_class, &g_class325b1b0, &converted, 0, 0, 0);
        hkArrayOps::PushBack(classes, copy);
        a_layout->Functionb2f460(reinterpret_cast<std::uint64_t>(copy), &offsetsDone, kComputed);
        return copy;
    }
}
