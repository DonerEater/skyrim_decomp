// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1369f40 Derived1369f40::Derived1369f40
// Adapted bodies: none
#include "FreeFunction_1369f40.h"

// Constructs the base request from a temporary formatted buffer, then runs two setup helpers.
Derived1369f40::Derived1369f40(std::uint32_t a_id, const Arg1369f40* a_arg, Callback1369f40&& a_callback) :
    WebRequestBase1369f40(10u, MakeBuf1369f40(a_arg).Get(), 0u, static_cast<Callback1369f40&&>(a_callback), false, false)
{
    InitDefault1369f40(this);
    InitById1369f40(this, a_id);
}
