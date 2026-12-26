// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Targets: sse-steam-1-7-104:0x8cde80
// 0x8cde80 Function8cde80
#include "FreeFunction_8cde80.h"

// Allocates and initializes a derived instance with a temporary parameter bundle and applies its flag.
Derived_8cde80* Function8cde80(
    Owner_8cde80*        a_owner,
    const Sub_8cde80*    a_sub,
    const Bounds_8cde80* a_bounds,
    std::uint64_t        a_unused,
    std::uint32_t        a_flag)
{
    (void)a_unused;
    Derived_8cde80* const obj = new Derived_8cde80(a_owner, Param_8cde80(*a_sub, *a_bounds));
    obj->Init_8da190();
    obj->SetFlag_8d95e0(a_flag);
    return obj;
}
