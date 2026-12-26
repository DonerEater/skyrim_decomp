// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9bc600 Function9bc600
// Adapted bodies: none
#include "FreeFunction_9bc600.h"

// Resolves an NPC handle's template chain for script inheritance and copies the template's bound scripts to a_handle.
void Function9bc600(VM_9bc600* a_vm, std::uint64_t a_handle)
{
    Policy_9bc600* const policy = a_vm->host08->GetPolicy_168();
    NPC_9bc600* const form = policy->ResolveForm_40(0x2Bu, a_handle);
    NPC_9bc600* base = nullptr;
    if (form) {
        base = form;
        NPC_9bc600* cur = form;
        while (cur) {
            if (!cur->actorBase30.GetTemplateUseFlag_1dcaf0(9u)) {
                break;
            }
            cur = cur->actorBase30.GetTemplate_1dcb20();
            if (!cur || cur->formType1A != 0x2Bu) {
                break;
            }
            base = cur;
        }
    }

    if (base && base != form) {
        const std::uint64_t baseHandle = policy->GetHandle_20(0x2Bu, base);
        ScrapArray_9bc600 scripts;
        a_vm->GetBoundScripts_1488420(baseHandle, &scripts);
        a_vm->AttachScripts_1488da0(a_handle, &scripts);
    }
}
