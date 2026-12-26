// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xdbde40 Functiondbde40
// Adapted bodies: none
// Functiondbde40, SubTarget_dbde40, ArgSub_dbde40, Arg_dbde40, Owner_dbde40, ptr_00, sub_f0, sub_20, f68, f70, f78, f80, f88, f90, Lookup_d27de0: GUESS(low) STANDIN
#include "FreeFunction_dbde40.h"

// Resets the owner's trailing fields, resolves id 0x14 from a_arg->sub_f0, and dispatches to sub_20.
void Functiondbde40(Owner_dbde40* a_owner, Arg_dbde40* a_arg)
{
    a_owner->f68 = 0u;
    a_owner->f70 = 0u;
    a_owner->f78 = 0u;
    a_owner->f80 = 0u;
    a_owner->f88 = 0u;
    a_owner->f90 = 0u;
    void* const res = Lookup_d27de0(a_arg->sub_f0.ptr_00, 0x14u);
    a_owner->sub_20.vfn_0d(&a_arg->sub_f0, res);
}
