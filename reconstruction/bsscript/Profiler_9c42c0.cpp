// Source exposure: mixed (community declarations; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9c42c0 SkyrimScript::Profiler::StackFramePopQueued
// CI hash: 0x9c42c0 ?StackFramePopQueued@Profiler@SkyrimScript@@UEAAXIIAEBVVariable@BSScript@@AEBVPooledString@@11@Z
// Adapted bodies: SkyrimScript::Profiler::StackFramePopQueued, from momusdigital/f4_decomp
// src/f4staging/f4blk_141340000_3_o2.cpp, revision ac7151ed, CC0-1.0.
#include "Profiler_9c42c0.h"

// Notes that the machine queued the return from a call.
void SkyrimScript::Profiler::StackFramePopQueued(std::uint32_t a_stackID, std::uint32_t a_depth, const BSScript::Variable& a_self, const PooledString& a_script, const PooledString& a_state, const PooledString& a_function)
{
    RawProfileCallQuery query(a_self, a_script, a_state, a_function);
    BSSpinLockGuard     guard(lock);
    WriteQuery9c4590(kText198c3c0, a_stackID, a_depth, &query);
}
