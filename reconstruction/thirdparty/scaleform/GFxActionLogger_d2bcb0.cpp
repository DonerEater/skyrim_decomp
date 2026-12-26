// Source exposure: mixed (class and function names from the 2013 map; the pinned image listing; CommonLibSSE-NG declarations and CrashLogger PDB names through the included headers).
// Code origin: written from the pinned image listing as a twin of 0xd2ba50 (thirdparty/scaleform/GFxActionLogger_d2ba50), this author's own unit in the same change
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xd2bcb0 GFxActionLogger::LogScriptMessage
// CI hash: 0xd2bcb0 ?LogScriptMessage@GFxActionLogger@@QEAAXPEBDZZ
// Adapted bodies: the compared body, from its twin 0xd2ba50 (thirdparty/scaleform/GFxActionLogger_d2ba50)
#include "GFxActionLogger_d2bcb0.h"

// Logs a formatted message of type 0x22; guess: a plain script message.
void GFxActionLogger::LogScriptMessage(const char* a_format, ...)
{
    std::va_list arguments;
    va_start(arguments, a_format);
    LogScriptMessageVarg(kScriptMessage, a_format, arguments);
    va_end(arguments);
}
