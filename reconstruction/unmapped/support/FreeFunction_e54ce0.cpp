// Source exposure: mixed (the pinned image listing; thirdparty/scaleform/GRefCountImplCore.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe54ce0 Functione54ce0
// Adapted bodies: none.
#include "FreeFunction_e54ce0.h"

// Native callback that validates its receiver, converts the first argument to a string, and queues a load request.
void Functione54ce0(const FnCall_e54ce0& a_fn)
{
    if (!a_fn.CheckThisPtr(0x1Fu)) {
        a_fn.LogScriptError(g_errorFmt_1a2d5a0);
        return;
    }

    TargetObj_e54ce0* const target = static_cast<TargetObj_e54ce0*>(a_fn.thisPtr);
    if (!target) {
        return;
    }

    if (a_fn.nArgs == 0) {
        a_fn.result->SetBool(false);
        return;
    }

    ASEnv_e54ce0* const env = a_fn.env;
    ASString_e54ce0 text = a_fn.Arg(0).ToString(env);
    GPtr<LoaderObj_e54ce0> loader = GPtr<LoaderObj_e54ce0>::Adopt(new LoaderObj_e54ce0());
    const char* const url = text.node->data;
    Functiond41870(a_fn.env->GetMovieRoot(), target, loader.get(), url, 0);
    a_fn.result->SetBool(true);
}
