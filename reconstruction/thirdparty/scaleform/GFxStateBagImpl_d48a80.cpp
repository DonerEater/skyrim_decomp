// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through GFxStateBagImpl_d48a80.h; Fallout 4 sibling bodies named for their resemblance only, not opened; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142100000_1_f4.cpp:172 resembles GetStatesAddRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd48a80 GFxStateBagImpl::GetStateAddRef
// 0xd48bf0 GFxStateBagImpl::GetStatesAddRef
#include "GFxStateBagImpl_d48a80.h"

// Gives the state of this type with a reference for the caller, from this bag or from its delegate.
GFxState* GFxStateBagImpl::GetStateAddRef(GFxState::StateType a_stateType) const
{
    {
        GLock::Locker lock(&stateLock);
        GFxState** state = states.Get(a_stateType);
        if (state) {
            (*state)->AddRef();
            return *state;
        }
    }
    return delegate ? delegate->GetStateAddRef(a_stateType) : nullptr;
}

// Fills the empty places of a_stateList with referenced states; the delegate is asked once for those not held here.
void GFxStateBagImpl::GetStatesAddRef(GFxState** a_stateList, const GFxState::StateType* a_stateTypes, std::uint32_t a_count) const
{
    bool anyMissing = false;
    {
        GLock::Locker lock(&stateLock);
        for (std::uint32_t i = 0; i < a_count; ++i) {
            if (!a_stateList[i]) {
                GFxState** state = states.Get(a_stateTypes[i]);
                if (state) {
                    (*state)->AddRef();
                    a_stateList[i] = *state;
                } else {
                    anyMissing = true;
                }
            }
        }
    }
    if (anyMissing && delegate) {
        delegate->GetStatesAddRef(a_stateList, a_stateTypes, a_count);
    }
}
