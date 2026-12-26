// Source exposure: mixed (community headers through bscore/BSSpinLockGuard_199fa0.h and bscore/BSTArray_3aa130.h; FO4 PDB names through bscore/AutoMemContext.h; pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: SYMBOLS(fo4-pdb); through bscore/AutoMemContext.h
// BSSpinLock, BSSpinLockGuard, BSTArray, BSTArrayHeapAllocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through included headers
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x43eb50 Function43eb50
#include "FreeFunction_43eb50.h"

// Registers a_node with a_self under allocation context 0x25, copying fade parameters and appending it under lock18.
void Function43eb50(FadeManager_43eb50* a_self, FadeNode_43eb50* a_node)
{
    if (!a_self->enabled01 || !a_node) {
        return;
    }

    AutoMemContext memCtx(0x25);
    if (FadeHolder_43eb50* const holder = a_node->holderF8) {
        FadeParams_43eb50* const params = holder->params40;
        a_node->SetMode14e6a10(4);
        a_node->SetVal15C(params->GetValB0());
        a_node->SetVal160(params->GetValB4());

        BSSpinLockGuard guard(a_self->lock18);
        a_self->nodes50.Add(a_node);
    }
}
