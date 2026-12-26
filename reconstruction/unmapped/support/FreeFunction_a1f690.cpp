// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a script VM object-type validation and logging helper.
// Functiona1f690, FormatStr_a1f690, BSFixedStringBase_a1f690, BSFixedString_a1f690, ObjectTypeInfo_a1f690, ObjectTypeInfoPtr_a1f690, SkyrimVM_a1f690, VMManager_a1f690, VirtualMachine_a1f690, g_vmManager_a1f690, g_fmtNotReady_a1f690, g_fmtNotFound_a1f690, g_errNoVM_a1f690: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
// 0xa1f690 Functiona1f690

#include "FreeFunction_a1f690.h"

// Looks up a named script type in the VM, registers it if linked, or logs an error trace.
void Functiona1f690(
    VirtualMachine_a1f690* a_vm,
    std::uint32_t a_stackID,
    void* a_unused,
    const char* a_scriptName) {
    (void)a_unused;
    SkyrimVM_a1f690* vm = g_vmManager_a1f690->GetVM();
    if (vm) {
        BSFixedString_a1f690 name(a_scriptName);
        ObjectTypeInfoPtr_a1f690 typeInfo;
        if (a_vm->GetScriptObjectType(name, typeInfo) && typeInfo.ptr) {
            if (typeInfo.ptr->state == 3u) {
                vm->RegisterType(&name);
            } else {
                char msgBuf[0x400];
                FormatStr_a1f690(msgBuf, sizeof(msgBuf), g_fmtNotReady_a1f690, name.data);
                a_vm->TraceStack(msgBuf, a_stackID, 2u);
            }
        } else {
            char msgBuf[0x400];
            FormatStr_a1f690(msgBuf, sizeof(msgBuf), g_fmtNotFound_a1f690, name.data);
            a_vm->TraceStack(msgBuf, a_stackID, 2u);
        }
    } else {
        a_vm->TraceStack(g_errNoVM_a1f690, a_stackID, 1u);
    }
}
