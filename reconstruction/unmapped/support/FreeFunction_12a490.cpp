// Source exposure: binary-analysis (pinned image listing only; no community or sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12a490 Obj_12a490::Obj_12a490
// Adapted bodies: none
#include "FreeFunction_12a490.h"

// Constructs an object by forwarding its id, callback, and flag to the base registration constructor.
Obj_12a490::Obj_12a490(std::uint32_t a_id, std::function<void()> a_func, std::uint32_t a_flag)
    : Base_12a490(a_id, a_func, a_flag)
{
}
