// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1434a00 Derived_1434a00::Derived_1434a00
// Adapted bodies: none
#include "FreeFunction_1434a00.h"

/// Construct Derived_1434a00 from the shared argument object, populate its fields and locked subobject, and release the parameter reference.
Derived_1434a00::Derived_1434a00(std::shared_ptr<Arg_1434a00> arg, void* arg2)
    : Base_1434a00(g_str1_1434a00, 0u, arg2, 0x10u)
{
    InitFromA_1434a00(this, GetA_1434a00(arg.get()));
    LockSub_1434a00(&sub21FB8);
    Append_1434a00(&sub21FB8, g_str2_1434a00, FormatCode_1434a00(GetCode_1434a00(arg.get())));
    UnlockSub_1434a00(&sub21FB8);
}
