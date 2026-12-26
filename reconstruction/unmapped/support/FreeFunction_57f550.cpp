// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x57f550 Function57f550
// Adapted bodies: none
// Function57f550, Object_57f550, State_57f550, TargetVtable_57f550, Target_57f550, g_val0_57f550, g_val1_57f550, Helper_15bb5f0: GUESS(low) STANDIN
#include "FreeFunction_57f550.h"

struct State_57f550
{
    std::uint32_t unk_00;
    std::uint32_t unk_04;
    std::uint64_t unk_08;
    std::uint32_t unk_10;
    std::uint32_t unk_14;
    std::uint64_t unk_18;
    std::uint64_t unk_20;
    std::uint32_t unk_28;
    std::uint32_t unk_2c;
    std::uint32_t unk_30;
    std::uint32_t unk_34;
    std::uint64_t unk_38;
};

struct TargetVtable_57f550
{
    void* slots[26];
    void (*query_state)(void* target, State_57f550* state);
};

struct Target_57f550
{
    TargetVtable_57f550* vtable;
};

extern void Helper_15bb5f0(State_57f550* state);

// Queries the target object state, overrides its first two fields from globals, and submits it.
void Function57f550(Object_57f550* self)
{
    Target_57f550* target = static_cast<Target_57f550*>(self->unk_10);
    if (target == nullptr) {
        return;
    }
    State_57f550 state;
    state.unk_14 = 1;
    state.unk_00 = 0;
    state.unk_04 = 0;
    state.unk_08 = 0;
    state.unk_20 = 0;
    state.unk_18 = 0;
    state.unk_10 = 1;
    state.unk_2c = 0x3F800000u;
    state.unk_30 = 0;
    state.unk_28 = 0x3F800000u;
    target->vtable->query_state(target, &state);
    state.unk_00 = g_val0_57f550;
    state.unk_04 = g_val1_57f550;
    Helper_15bb5f0(&state);
}
