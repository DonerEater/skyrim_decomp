// Source exposure: mixed (the pinned image listing; BSSpinLock from the included bscore/BSSpinLock.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing, reusing bscore/BSSpinLock.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1521790 Function1521790
// Adapted bodies: BSSpinLock::Unlock comes from the shared header bscore/BSSpinLock.h (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT).
// BSSpinLock, BSSpinLock::Unlock, owningThread, lockCount, GetCurrentThreadId: from bscore/BSSpinLock.h, labelled there
#include "FreeFunction_1521790.h"

// Binds the current render target, acquires the render-pass lock, builds and renders pass 0x122D, then clears the pass and resets batch state.
void Function1521790(void* a_self)
{
    (void)a_self;
    SetTarget_1521790(&g_rtMgr_1521790, GetTarget_1521790(&g_rtMgr_1521790), 2u, 0u, false);
    LockGuard_1521790 guard(*GetLock_1521790());
    void* const geom = GetState_1521790()->geom48;
    Pass_1521790* const pass = MakePass_1521790(g_shader_1521790, nullptr, geom, 0x122Du, false, nullptr);
    RenderPass_1521790(pass, pass->passEnum18, false, false);
    ClearPass_1521790(pass);
    ResetBatch_1521790(nullptr);
}
