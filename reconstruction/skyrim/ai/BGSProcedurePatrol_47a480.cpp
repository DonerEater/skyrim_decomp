// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CommonLibSSE-NG declarations through the shared header skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x47a480 BGSProcedurePatrol_47a480::Function47a480
// Adapted bodies: none.
#include "BGSProcedurePatrol_47a480.h"

namespace {
const std::int32_t kPatrolStartMode = 3;
const std::uint8_t kTargetFormType = 0x2F;
}

// guess: restarts the patrol and resets the actor timer unless the current reference has the given base form type.
void BGSProcedurePatrol_47a480::Function47a480(const PatrolContext_47a480& context) const
{
    PatrolData_47a480* data = context.data;
    Actor_47a480* actor = *context.actor;
    ActorProcess_47a480* process = actor->process;
    if (!process) {
        return;
    }
    data->state->counter = 0;
    data->state->mode = kPatrolStartMode;
    actor->Helper_6a6c90();
    BSPointerHandle<Ref_47a480> handle;
    data->state->GetHandle_7bc520(&handle);
    const TargetPtr_47a480 target(handle);
    if (!target || target->baseObject->formType != kTargetFormType) {
        process->Helper_6f5500(0.0f);
    }
}
