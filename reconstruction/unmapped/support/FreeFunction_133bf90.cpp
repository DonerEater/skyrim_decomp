// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x133bf90 Function133bf90
// Adapted bodies: none
// Function133bf90, ChildVtable_133bf90, Child_133bf90, Inner_133bf90, Object_133bf90, Helper_585690_f90, Helper_1336f00, Helper_eb1100_f90: GUESS(low) STANDIN
#include "FreeFunction_133bf90.h"

// Tears down the embedded members, releases the optional child handler, and runs base cleanup.
void Function133bf90(Object_133bf90* self)
{
    Inner_133bf90* inner = &self->inner;
    Helper_585690_f90(&inner->tail_680);
    Helper_1336f00(inner->sub_48);
    struct FuncSlot
    {
        std::uint8_t storage[0x38];
        Child_133bf90* impl;
    };
    FuncSlot* fn = reinterpret_cast<FuncSlot*>(inner->inline_08);
    Child_133bf90* child = fn->impl;
    if (child != nullptr) {
        child->vtable->release(child, reinterpret_cast<void*>(child) != static_cast<void*>(fn));
        fn->impl = nullptr;
    }
    Helper_eb1100_f90(inner);
}
