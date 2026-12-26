// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x130c810 CompositeJob_130c810::CompositeJob_130c810
// Adapted bodies: none.
#include "CompositeJob_130c810.h"

// Constructs the composite async job, binds the callback target to the operation identifier, and initializes the job.
CompositeJob_130c810::CompositeJob_130c810(const Arg1_130c810* a_arg1, Arg2_130c810* a_arg2) :
    Composite_130c810(),
    Node_130c810(),
    callback(a_arg2->CreateCallback()),
    unk158(a_arg1->unk00),
    unk160(0),
    unk168(0)
{
    const std::uint64_t id = opId;
    callback.ptr->SetOpId(id);
    Init();
}
