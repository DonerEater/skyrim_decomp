// Source exposure: mixed (community declarations; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: the queue hook is adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141340000_3_o2.cpp:361
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::Profiler::StackFramePopQueued: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slot of BSScript::IProfilePolicy
// RawProfileCallQuery: EXE_RTTI; in an anonymous namespace
// kText198c3c0, RawProfileCallQuery::self, RawProfileCallQuery::script, RawProfileCallQuery::state, RawProfileCallQuery::function, local and parameter names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "IProfileCallQuery_9c4030.h"
#include "Profiler_9c37c0.h"
#include "../bscore/PooledString_9c42c0.h"

extern const char kText198c3c0[];

// Holds copies of the names of a call.
class RawProfileCallQuery : public SkyrimScript::Internal::IProfileCallQuery
{
public:
    RawProfileCallQuery(const BSScript::Variable& a_self, const PooledString& a_script, const PooledString& a_state, const PooledString& a_function) :
        self(a_self),
        script(a_script),
        state(a_state),
        function(a_function)
    {}

    bool GetSelf(BSScript::Variable& a_self) const override;
    bool GetScriptName(PooledString& a_name) const override;
    bool GetStateName(PooledString& a_name) const override;
    bool GetFunctionName(PooledString& a_name) const override;

    BSScript::Variable self;      // 08
    PooledString script;    // 18
    PooledString state;     // 20
    PooledString function;  // 28
};
static_assert(sizeof(RawProfileCallQuery) == 0x30, "RawProfileCallQuery size");
