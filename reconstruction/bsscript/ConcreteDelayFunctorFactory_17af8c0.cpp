// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and CrashLogger PDB names through DelayFunctorFactory_c51a0.h).
// Code origin: original, from the pinned image listing; the form follows the merged units of the factories, such as bsscript/ConcreteDelayFunctorFactory_c8d60.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::g_resetFunctorFactory: GUESS(low); the object at 0x20bcc90
// 0x17af8c0 SkyrimScript::g_resetFunctorFactory (teardown)
// CI hash: 0x17af8c0 ??__Fg_resetFunctorFactory@SkyrimScript@@YAXXZ
// Adapted bodies: the definition of the static object, from 0xc51a0 (bsscript/ConcreteDelayFunctorFactory_c51a0).
#include "ConcreteDelayFunctorFactory_17af8c0.h"

namespace SkyrimScript
{
    // Registers the factory under number 18 at start-up; the compared teardown removes it.
    static ConcreteDelayFunctorFactory<ResetFunctor, 18> g_resetFunctorFactory;
}
