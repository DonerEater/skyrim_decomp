// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12351c0 Function12351c0
// Adapted bodies: none.
#include "FreeFunction_12351c0.h"

// Validates and applies a context operation through a_arg1 using the global parameter at +0x28.
bool Function12351c0(Context_12351c0* a_ctx, Arg1_12351c0* a_arg1)
{
    Global_12351c0* const globalObj = g_global_12351c0;
    Local1_12351c0        local1;
    Local2_12351c0        local2;
    bool                  ok = false;
    Local3_12351c0        local3;

    if (a_ctx->Check(&local3)) {
        if (a_arg1->Vfunc01(&local3, GetGlobal_1236cd0(), &local1)) {
            ok = a_ctx->Apply(&local1, &local2);
            if (!ok) {
                a_arg1->Vfunc04();
            } else {
                a_arg1->Vfunc03(&local1.unk58, &local2, &globalObj->unk28);
            }
        }
    }

    return ok;
}
