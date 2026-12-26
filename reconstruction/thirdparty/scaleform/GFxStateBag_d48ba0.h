// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxStateBag::GetStatesAddRef: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxFileConstants, GFxStateBag, GetStateBagImpl, SetState, GetStateAddRef, GFxState, StateType, a_stateList, a_stateTypes, a_count, a_stateType, a_state: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

#include "GFxState_e6d820.h"

class GFxFileConstants {};

class GFxStateBag : public GFxFileConstants
{
protected:
    virtual GFxStateBag* GetStateBagImpl() const;  // 00

public:
    virtual ~GFxStateBag();                                                                                                      // 01
    virtual void      SetState(GFxState::StateType a_stateType, GFxState* a_state);                                              // 02
    virtual GFxState* GetStateAddRef(GFxState::StateType a_stateType) const;                                                     // 03
    virtual void      GetStatesAddRef(GFxState** a_stateList, const GFxState::StateType* a_stateTypes, std::uint32_t a_count) const;  // 04
};
