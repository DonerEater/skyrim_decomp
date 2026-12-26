// Source exposure: mixed (this project's unit for 0xdac1e0; the pinned image listing).
// Code origin: partly adapted from that unit, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: SizedObject_dad190::Init repeats the three calls of the merged unit 0xdac1e0 (reconstruction/unmapped/support/FreeFunction_dac1e0.cpp).
// 0xdad190 SizedObject_dad190::Init
#include "SizedObject_dad190.h"

#include <cstdint>

namespace
{
// guess: the number of the built-in prototype, and the type and flags of a member without a value; as the merged Derived_dac1e0 passes them.
constexpr int          kPrototype = 0x1E;
constexpr std::uint8_t kUnsetValue = 0xA;
constexpr std::uint8_t kMemberFlags = 4;
}

// Gives the object its prototype and its two size members.
void SizedObject_dad190::Init(Env_dac1e0* a_env)
{
    StrCtx_dac1e0* const context = &a_env->pscF0;
    AssignProto(context, GetBuiltinProto_dac1e0(context->gc00, kPrototype));
    SetConstMemberRaw(context, g_prop1_dac1e0, 5, Val_dac1e0(kUnsetValue), PropFlags_dac1e0(kMemberFlags));
    SetConstMemberRaw(context, g_prop2_dac1e0, 6, Val_dac1e0(kUnsetValue), PropFlags_dac1e0(kMemberFlags));
}
