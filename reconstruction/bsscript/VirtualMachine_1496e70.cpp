// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; CrashLogger PDB names; community headers and the public Fallout 3 sibling through the included headers).
// Code origin: adapted from the cited sibling body, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1496e70 BSScript::CreateVirtualMachine
// CI hash: 0x1496e70 ?CreateVirtualMachine@BSScript@@YA_NAEAV?$BSTSmartPointer1496e70@VIVirtualMachine@BSScript@@@@AEAPEAVIVMSaveLoadInterface@1@AEAPEAVIVMDebugInterface@1@AEAVErrorLogger@1@AEAUIMemoryPagePolicy@1@AEAVIObjectHandlePolicy@1@AEAVObjectBindPolicy@1@AEAVIClientVM@1@AEAVIStackCallbackSaveInterface@1@PEAVIProfilePolicy@1@AEAVISavePatcherInterface@1@@Z
// Adapted bodies: BSScript::CreateVirtualMachine, from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1426fd010.cpp:1 (CC0-1.0)
#include "VirtualMachine_1496e70.h"

namespace BSScript
{
// All results are cleared when there is no machine or it cannot be set up.
bool CreateVirtualMachine(BSTSmartPointer1496e70<IVirtualMachine>& a_machine, IVMSaveLoadInterface*& a_saveLoad, IVMDebugInterface*& a_debug,
                          ErrorLogger& a_errorLogger, IMemoryPagePolicy& a_pagePolicy, IObjectHandlePolicy& a_handlePolicy, ObjectBindPolicy& a_bindPolicy,
                          IClientVM& a_client, IStackCallbackSaveInterface& a_callbackSave, IProfilePolicy* a_profilePolicy, ISavePatcherInterface& a_savePatcher)
{
    AutoMemContext context(kScriptMemory);
    bool           success = true;

    Internal::VirtualMachine* machine =
        new Internal::VirtualMachine(a_errorLogger, a_pagePolicy, a_handlePolicy, a_bindPolicy, a_client, a_callbackSave, a_profilePolicy, a_savePatcher);
    if (machine && machine->Initialize()) {
        a_machine.reset(machine);
        a_saveLoad = machine;
        a_debug = machine;
    } else {
        success = false;
        a_machine.reset(nullptr);
        a_saveLoad = nullptr;
        a_debug = nullptr;
        delete machine;
    }
    return success;
}
}  // namespace BSScript
