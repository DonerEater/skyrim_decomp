// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x133bf30 Function133bf30
// Adapted bodies: none
// Function133bf30, ChildVtable_133bf30, Child_133bf30, Inner_133bf30, Object_133bf30, Helper_585690_f30, Helper_1282420, Helper_eb1100_f30: GUESS(low) STANDIN
#include "FreeFunction_133bf30.h"

// Tears down the embedded members, releases the optional child handler, and runs base cleanup.
void Function133bf30(Object_133bf30* self)
{
    Inner_133bf30* inner = &self->inner;
    Helper_585690_f30(&inner->tail_6c8);
    Helper_1282420(inner->sub_48);
    struct FuncSlot
    {
        std::uint8_t storage[0x38];
        Child_133bf30* impl;
    };
    FuncSlot* fn = reinterpret_cast<FuncSlot*>(inner->inline_08);
    Child_133bf30* child = fn->impl;
    if (child != nullptr) {
        child->vtable->release(child, reinterpret_cast<void*>(child) != static_cast<void*>(fn));
        fn->impl = nullptr;
    }
    Helper_eb1100_f30(inner);
}
