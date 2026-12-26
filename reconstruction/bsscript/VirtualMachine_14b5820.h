// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and names through bsscript/VirtualMachine_14b0e40.h and bsscript/VirtualMachine_14b2600.h, which state their own sources).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original code over the included headers; the form follows RemoveAllBoundObjects in VirtualMachine_14b2600.cpp.
// HasOtherUsers148f010, a_object: GUESS(low) STANDIN; declared as in bsscript/FreeFunction_148f010.h
// VirtualMachine, VirtualMachine::HandleCObjectDeletion, attachedScripts, attachedScriptsLock, handlePolicy, objectsAwaitingCleanup, EmptyHandle, SetHandle, Remove, Object, AttachedScriptArray, AutoMemContext, kScriptValueContext, BSSpinLockGuard: from the included headers, labelled there
// get: from bsscript/VirtualMachine_14b0e40.h, labelled there
// Adapted bodies: none.
#pragma once

#include "VirtualMachine_14b2600.h"
#include "VirtualMachine_14b0e40.h"

// Declared as in the header of the unit at 0x148f010; that header's own Object cannot be included beside the one used here.
bool HasOtherUsers148f010(const BSScript::Object* a_object);  // callee at 0x148f010
