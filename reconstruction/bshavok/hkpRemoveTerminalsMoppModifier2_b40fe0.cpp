// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and CommonLibSSE-NG declarations, also through hkAabb.h, hkHeapArray_b96a60.h and hkbAnimationBindingWithTriggers_af9940.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb40fe0 hkpRemoveTerminalsMoppModifier2::hkpRemoveTerminalsMoppModifier2
// CI hash: 0xb40fe0 ??0hkpRemoveTerminalsMoppModifier2@@QEAA@PEBVhkpMoppCode@@PEBU?$hkArray@I@@@Z
// Adapted bodies: none
#include "hkpRemoveTerminalsMoppModifier2_b40fe0.h"

#include "unmapped/support/Objb8e3b0.h"

// Runs the modifier over the whole code; the keys are needed only during that run.
hkpRemoveTerminalsMoppModifier2::hkpRemoveTerminalsMoppModifier2(const hkpMoppCode* a_code, const hkArray<std::uint32_t>* a_keys)
{
    keys = a_keys;
    hkAabb everything;
    // The same distance in every direction.
    everything.max = _mm_set1_ps(kFarAway);
    everything.min = _mm_set1_ps(-kFarAway);  // the opposite corner of it
    // Objb8e3b0.h knows the code object only by the address of its function and takes the two pointers as numbers.
    auto* code = reinterpret_cast<Objb8e3b0*>(const_cast<hkpMoppCode*>(a_code));
    code->Functionb8e3b0(reinterpret_cast<std::uint64_t>(&everything), reinterpret_cast<std::uint64_t>(static_cast<hkpMoppModifier*>(this)));
    keys = nullptr;
}
