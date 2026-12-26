// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing; through AutoMemContext.h, sibling sources and symbol-file names; through ConsoleLog_90f1b0.h, community declarations)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x343d00 Script::CompileAndRun_Impl
// CI hash: 0x343d00 ?CompileAndRun_Impl@Script@@QEAAXPEAVScriptCompiler@@W4COMPILER_NAME@@PEAVTESObjectREFR@@@Z
// Adapted bodies: none
#include "Script_343d00.h"

#include "../bscore/AutoMemContext.h"

namespace
{
    // The allocation context scripts are compiled and run under.
    constexpr std::uint32_t kCompileContext = 0x14;
}

// Compiles the script text and runs it on the target when it produced code.
void Script::CompileAndRun_Impl(ScriptCompiler* a_translator, COMPILER_NAME a_kind, TESObjectREFR* a_targetRef)
{
    AutoMemContext context(kCompileContext);
    if (a_translator->Compile(this, a_targetRef, a_kind, false) && header.dataSize != 0) {
        if (a_kind == COMPILER_NAME::kSystemWindowCompiler) {
            Script_tls_0x600 = true;
        }
        Run(a_targetRef, nullptr, nullptr, true);
        Script_tls_0x600 = false;
    }
}
