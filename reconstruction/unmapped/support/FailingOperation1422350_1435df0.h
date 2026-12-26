// Source exposure: mixed (the pinned image listing; the included headers took function boundaries from CrashLogger's PDB).
// Code origin: adapted from the twin 0x1422350, whose class template this unit instantiates for another part.
// SPDX-License-Identifier: CC0-1.0
// FailingOperation1422350: GUESS(low) STANDIN; the template of the twin 0x1422350, declared in the included header
#pragma once

#include "FailingOperation1422350.h"

extern template void FailingOperation1422350<8, 17>::Fail(std::uint64_t, const char*);  // compared: 0x1435df0
