// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x13aa770 Function13aa770
#include "FreeFunction_13aa770.h"

#include <utility>

// Prepares the session subobject, forwards inline response text on success, finishes, and records the reply status.
void Function13aa770(Obj_13aa770* a_obj, ReplyParams13a7e90&& a_params)
{
    a_obj->sub08->Handle(std::move(a_params));
}
