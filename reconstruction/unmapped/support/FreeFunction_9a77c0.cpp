// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x9a77c0 Function9a77c0
// Adapted bodies: none
#include "FreeFunction_9a77c0.h"

// Registers and notifies target B under memory context 0x46, then dispatches a stack-allocated derived object.
void Function9a77c0()
{
    const MemCtxScope_9a77c0 memScope(0x46);
    g_targetA_9a77c0->Register(g_targetB_9a77c0->dataC0, 3, 0);
    g_targetB_9a77c0->sub178.Notify(3, true);
    DerivedObj_9a77c0     obj;
    SubMgr_9a77c0* const  sub = g_mgr_9a77c0->sub;
    sub->Dispatch(g_name_9a77c0, &obj);
}
