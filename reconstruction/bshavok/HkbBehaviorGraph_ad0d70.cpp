// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xad0d70 HkbBehaviorGraph_ad0d70::copyVariablesToMembersRoot
// Adapted bodies: none
#include "HkbBehaviorGraph_ad0d70.h"

// Copies variable bindings to active generator members while preserving the context sub-pointer.
void HkbBehaviorGraph_ad0d70::copyVariablesToMembersRoot(Context_ad0d70* a_context, bool a_flag)
{
    RecordTimerEvent_ad0d70(gTimerStart_ad0d70);

    void* const saved = a_context->field08;
    if (fieldD8 != nullptr) {
        const std::int32_t count = activeNodes98->size08;
        for (std::int32_t i = 0; i < count; ++i) {
            ActiveNode_ad0d70& node = activeNodes98->data00[i];
            Generator_ad0d70* const gen = node.generator58;
            a_context->field08 = node.context60;
            gen->ActivateAndSync(a_context, a_flag);
        }
    }
    a_context->field08 = saved;

    RecordTimerEvent_ad0d70(gTimerEnd_ad0d70);
}
