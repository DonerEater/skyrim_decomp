// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x90bb40 Function90bb40
// Adapted bodies: none
#include "FreeFunction_90bb40.h"

// Flushes pending console log text to the log file if open, pushes it to the movie view, and clears the log buffer.
void Function90bb40(ConsoleMenu_90bb40* a_menu)
{
    if (g_consoleLog_90bb40->buffer.size != 0) {
        const char* const raw = g_consoleLog_90bb40->buffer.data;
        if (g_logFile_90bb40 != nullptr) {
            LogPrint_90bb40(g_logFile_90bb40, g_format_90bb40, raw != nullptr ? raw : g_emptyString_90bb40);
            fflush(g_logFile_90bb40);
        }

        const char* const text =
            g_consoleLog_90bb40->buffer.size == 0 ? nullptr : g_consoleLog_90bb40->buffer.c_str();
        ScriptValue_90bb40 arg(text);
        a_menu->view->Invoke(g_methodName_90bb40, nullptr, &arg, 1u);
        ClearLog_90bb40(g_consoleLog_90bb40);
    }
}
