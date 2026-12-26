// Source exposure: mixed (the executable's run-time type information; the pinned image listing; through BSTArray.h, community declarations)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IProcedureTreeExecState, BGSProcedureTreeOneChildExecState, BGSTypedItem, BGSProcedureTreeRandomExecState: EXE_RTTI; the template arguments are the ones the image names
// ReleaseExecState45ab50, state: GUESS(low); the callee keeps the name its other merged callers use
// child, BGSProcedureTreeRandomExecState::unk10, BGSProcedureTreeRandomExecState::unk18, Derived, Base: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

// Partly declared: only the destructor of its virtual functions.
class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState() {}  // 00
};

// Gives a child state up.
void ReleaseExecState45ab50(IProcedureTreeExecState* state);

class BGSProcedureTreeOneChildExecState : public IProcedureTreeExecState
{
public:
    ~BGSProcedureTreeOneChildExecState() override
    {
        ReleaseExecState45ab50(child);
        child = nullptr;
    }

    IProcedureTreeExecState* child;  // 08
};
static_assert(sizeof(BGSProcedureTreeOneChildExecState) == 0x10, "BGSProcedureTreeOneChildExecState size");

template <class Derived, class Base>
class BGSTypedItem : public Base
{
public:
    ~BGSTypedItem() override = default;
};

class BGSProcedureTreeRandomExecState : public BGSTypedItem<BGSProcedureTreeRandomExecState, BGSProcedureTreeOneChildExecState>
{
public:
    BGSProcedureTreeRandomExecState();
    ~BGSProcedureTreeRandomExecState() override = default;

    std::uint64_t unk10;    // 10
    BSTArray<void*> unk18;  // 18; the element type is not known
};
static_assert(offsetof(BGSProcedureTreeRandomExecState, unk18) == 0x18, "BGSProcedureTreeRandomExecState::unk18 offset");
static_assert(sizeof(BGSProcedureTreeRandomExecState) == 0x30, "BGSProcedureTreeRandomExecState size");
