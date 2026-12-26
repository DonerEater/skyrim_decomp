// Source exposure: mixed (community declarations; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: the queue hook is adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141340000_3_f4.cpp:711
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::Profiler::StackFramePushQueued: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slot of BSScript::IProfilePolicy
// ProfileCallQueryTranslator: EXE_RTTI; in an anonymous namespace
// g_emptyString3259068, kText198c3a8, GetEmptyString, ProfileCallQueryTranslator::query, ProfileCallQueryTranslator::resolved, ProfileCallQueryTranslator::self, ProfileCallQueryTranslator::script, ProfileCallQueryTranslator::state, ProfileCallQueryTranslator::function, local and parameter names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "IProfileCallQuery_9c4030.h"
#include "Profiler_9c37c0.h"
#include "../bscore/PooledString_9c42c0.h"

extern const PooledString g_emptyString3259068;
extern const char         kText198c3a8[];

inline PooledString GetEmptyString()
{
    return g_emptyString3259068;
}

// Reads the names out of the machine's own description of a call, when they are asked for.
class ProfileCallQueryTranslator : public SkyrimScript::Internal::IProfileCallQuery
{
public:
    explicit ProfileCallQueryTranslator(const BSTSmartPointer<BSScript::Internal::IFuncCallQuery>& a_query) :
        query(a_query),
        resolved(false),
        script(GetEmptyString()),
        state(GetEmptyString()),
        function(GetEmptyString())
    {}

    bool GetSelf(BSScript::Variable& a_self) const override;
    bool GetScriptName(PooledString& a_name) const override;
    bool GetStateName(PooledString& a_name) const override;
    bool GetFunctionName(PooledString& a_name) const override;

    BSTSmartPointer<BSScript::Internal::IFuncCallQuery> query;     // 08
    bool                                                resolved;  // 10
    BSScript::Variable                                  self;      // 18
    PooledString                                 script;    // 28
    PooledString                                 state;     // 30
    PooledString                                 function;  // 38
};
static_assert(sizeof(ProfileCallQueryTranslator) == 0x40, "ProfileCallQueryTranslator size");
