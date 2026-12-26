// Source exposure: mixed (CrashLogger PDB names in FreeFunction_13052c0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1393c30 Function1393c30
// Adapted bodies: none
#include "FreeFunction_1393c30.h"

// Packages the argument with flag 1 and passes it to unk78 while holding the shared lock.
void Function1393c30(Struct1393c30* a_this, Param1393c30 a_arg)
{
    const Arg1393c30 arg{ &a_arg, 1 };
    const SharedLockGuard13052c0 guard(&a_this->lock80);
    if (a_this->unk78) {
        a_this->unk78->Call1421990(arg);
    }
}
