// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1234f40 Function1234f40
// Adapted bodies: none.
#include "FreeFunction_1234f40.h"

// Builds context and workspace objects, runs the two-stage lookup and visitor callbacks, and returns whether stage two succeeded.
bool Function1234f40(
    void* arg1,
    Visitor_1234f40* visitor,
    void* arg3,
    void* arg4,
    void* arg5,
    void* arg6)
{
    Ctx_1234f40 ctx(arg1, arg3, arg4, arg5, arg6);
    Mgr_1234f40* const mgr = g_mgr_1234f40;
    ObjA_1234f40 objA;
    ObjB_1234f40 objB;
    bool ok = false;
    Info_1234f40 info;
    if (ctx.Step1_1236380(&info)) {
        if (visitor->VFunc1(&info, GetVal_1236cd0(), &objA)) {
            ok = ctx.Step2_1236100(&objA, &objB);
            if (!ok) {
                visitor->VFunc4();
            } else {
                visitor->VFunc3(&objA.str58, &objB, &mgr->field28);
            }
        }
    }
    return ok;
}
