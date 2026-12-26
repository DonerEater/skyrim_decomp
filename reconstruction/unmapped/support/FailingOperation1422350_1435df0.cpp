// Source exposure: mixed (the pinned image listing; the included headers took function boundaries from CrashLogger's PDB).
// Code origin: adapted from the twin 0x1422350, whose class template this unit instantiates for another part.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-reconstruction.json
// 0x1435df0 FailingOperation1422350<8, 17>::Fail
// CI hash: 0x1435df0 ?Fail@?$FailingOperation1422350@$07$0BB@@@QEAAX_KPEBD@Z
// Adapted bodies: none.
#include "FailingOperation1422350_1435df0.h"

template void FailingOperation1422350<8, 17>::Fail(std::uint64_t, const char*);
