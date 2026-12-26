// Source exposure: mixed (the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x5fcc20 ConsoleEntry_5fcc20::`scalar deleting destructor'
// CI hash: 0x5fcc20 ??_GConsoleEntry_5fcc20@@QEAAPEAXI@Z
// Adapted bodies: none
#include "ConsoleEntry_5fcc20.h"

// The compared function is the deleting destructor; the deleter of a unique pointer makes the compiler write it.
// The call operator of the deleter, which comes with it, is not compared.
template struct std::default_delete<ConsoleEntry_5fcc20>;
