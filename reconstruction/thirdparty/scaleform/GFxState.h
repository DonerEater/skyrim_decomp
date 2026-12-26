// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the state objects of a movie for the Scaleform units in this folder
// GFxState, StateType, kNone, kImageCreator, kIMEManager, stateType, GFxStateBag, GetStateBagImpl, SetState, GetStateAddRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxStateBag declares only the first part of its virtual table; of the state types only those that the units use are listed.
#pragma once

#include "GRefCountImplCore.h"

// An object that applications hand to a movie, such as a log or a font library.
class GFxState : public GRefCountImpl
{
public:
    enum class StateType
    {
        kNone = 0,
        kImageCreator = 12,
        kIMEManager = 27
    };

    explicit GFxState(StateType a_stateType) : stateType(a_stateType) {}

    StateType stateType;  // 10
};
static_assert(sizeof(GFxState) == 0x18, "GFxState size");

// Holds one state of every type. Partial virtual table.
class GFxStateBag
{
public:
    virtual GFxStateBag* GetStateBagImpl() const;                                    // 00
    virtual ~GFxStateBag();                                                          // 01
    virtual void      SetState(GFxState::StateType a_stateType, GFxState* a_state);  // 02
    virtual GFxState* GetStateAddRef(GFxState::StateType a_stateType) const;         // 03
};
