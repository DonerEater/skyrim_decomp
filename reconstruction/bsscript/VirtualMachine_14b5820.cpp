// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and names through bsscript/VirtualMachine_14b0e40.h and bsscript/VirtualMachine_14b2600.h, which state their own sources).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original code over the included headers; the form follows RemoveAllBoundObjects in VirtualMachine_14b2600.cpp.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14b5820 BSScript::Internal::VirtualMachine::HandleCObjectDeletion
// CI hash: 0x14b5820 ?HandleCObjectDeletion@VirtualMachine@Internal@BSScript@@UEAAX_K@Z
// a_handle, scripts, emptyHandle, index, object: GUESS(low)
// Adapted bodies: none.
#include "VirtualMachine_14b5820.h"

namespace BSScript
{
namespace Internal
{
// Takes the scripts off a handle whose game object is being deleted; those still in use elsewhere get the empty handle and wait for cleanup.
void VirtualMachine::HandleCObjectDeletion(VMHandle a_handle)
{
    AutoMemContext context(kScriptValueContext);
    BSSpinLockGuard guard(attachedScriptsLock);
    AttachedScriptArray scripts;
    if (attachedScripts.Remove(a_handle, scripts)) {
        const VMHandle emptyHandle = handlePolicy->EmptyHandle();
        for (std::uint32_t index = 0; index < scripts.size(); ++index) {
            if (Object* object = scripts[index].get()) {
                if (HasOtherUsers148f010(object)) {
                    object->SetHandle(emptyHandle);
                    objectsAwaitingCleanup.push_back(object);
                }
            }
        }
        scripts.clear();
    }
}
}
}
