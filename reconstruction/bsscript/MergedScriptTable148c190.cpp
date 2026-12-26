// Source exposure: mixed (sibling decompilation code; community headers, CrashLogger PDB names and layouts through MergedScriptTable148c190.h; names from a sibling symbol file through BSTArray_ce0a20.h; the pinned image listing).
// Code origin: adapted in part from the sibling body cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x148c190 MergedScriptTable148c190::Collect
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426e0000_7_f4.cpp:12 (the function that collects the scripts of a table) (CC0-1.0)
// Adapted bodies: MergedScriptTable148c190::Collect, MergedScriptTable148c190::begin, MergedScriptIterator148c190::operator++
// kScriptContext, context: GUESS(low)
#include "MergedScriptTable148c190.h"

BSContainer::ForEachResult MergedScriptTable148c190::Collect(MergedScriptCollector148c190& a_collector)
{
    constexpr std::uint32_t kScriptContext = 0x18;

    MergedScriptIterator148c190       script = begin();
    const MergedScriptIterator148c190 last = end();
    for (; script != last; ++script) {
        const ScopedCtx_147420 context(kScriptContext);
        if ((*script).script.GetDiffType() != BSScript::BoundScript::kDiffRemoved || a_collector.keepRemoved) {
            a_collector.scripts->Add((*script).script);
        }
    }
    return BSContainer::ForEachResult::Continue;
}
