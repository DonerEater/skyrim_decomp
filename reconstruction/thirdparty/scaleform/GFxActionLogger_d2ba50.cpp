// Source exposure: mixed (class and function names from the 2013 map; the pinned image listing; CommonLibSSE-NG declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; no upstream source was opened; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xd2ba50 GFxActionLogger::LogScriptError
// CI hash: 0xd2ba50 ?LogScriptError@GFxActionLogger@@QEAAXPEBDZZ
// Adapted bodies: none
#include "GFxActionLogger_d2ba50.h"

// Logs a formatted message of type 0x20, a script error.
void GFxActionLogger::LogScriptError(const char* a_format, ...)
{
    std::va_list arguments;
    va_start(arguments, a_format);
    LogScriptMessageVarg(kScriptError, a_format, arguments);
    va_end(arguments);
}
