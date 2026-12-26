// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// 0x8f1010 Function8f1010
// Adapted bodies: none
#include "FreeFunction_8f1010.h"

// Resolves a_arg->handle10 to an object reference and applies a_self->item00 to it if present.
bool Function8f1010(Self_8f1010* a_self, const Arg_8f1010* a_arg)
{
    // NOTE: original function does not check a_self or a_arg for null.
    const BSPointerHandle<Obj_8f1010> handle = a_arg->handle10;
    BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Obj_8f1010>> ref(handle);
    return ref && ApplyItem_8f1010(ref.get(), ItemPtr_8f1010(a_self->item00));
}
