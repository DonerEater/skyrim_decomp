// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x6f45c0 Function6f45c0
// Adapted bodies: none
#include "FreeFunction_6f45c0.h"

// Creates a package under allocation context 0x75, records the target actor handle, and applies it to the actor.
bool Function6f45c0(
    Owner_6f45c0* a_self,
    Actor_6f45c0* a_actor,
    std::uint32_t a_arg3,
    std::uint32_t a_arg4,
    Ref_6f45c0*   a_target,
    void*         a_arg6,
    bool          a_arg7,
    bool          a_arg8,
    bool          a_arg9,
    bool          a_arg10)
{
    bool result = false;
    if (a_self->field10) {
        ContextScope_6f45c0 scope(0x75u);
        Package_6f45c0* const pkg = g_factory_6f45c0->Create(a_arg3, a_arg4, a_actor, a_target, nullptr, a_arg6);
        if (pkg) {
            if (a_target) {
                a_actor->handle100 = CreateRefHandle_6f45c0(a_target->AsActor());
            }
            result = a_self->Apply(a_actor, pkg->field20, pkg, a_arg7, a_arg8, a_arg9, a_arg10);
        }
    }
    return result;
}
