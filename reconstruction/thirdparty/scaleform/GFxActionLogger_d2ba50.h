// Source exposure: mixed (class and function names from the 2013 map; the pinned image listing; CommonLibSSE-NG declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; no upstream source was opened; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxActionLogger, GFxLogBase, LogScriptError, LogScriptWarning, IsVerboseActionErrors: SYMBOLS(tesv-2013-map)
// LogScriptMessage: GUESS(low); the 2013 map has this name on GFxLogBase, and the type it passes is the third of the group
// LogScriptMessageVarg and the members: GUESS(low); offsets from the image. The format types, the message kinds and the callee come from the merged GASEnvironment_d2b910.h, whose ScriptLog_d2b910 is a partial view of this class.
#pragma once

#include <cstdarg>
#include <cstddef>
#include <cstdint>
#include <cstring>

#include "GASEnvironment_d2b910.h"

// Passes the messages of a running script to the movie's log.
class GFxActionLogger : public GFxLogBase<GFxActionLogger>
{
public:
    virtual bool IsVerboseActionErrors() const;  // 08

    void LogScriptError(const char* a_format, ...);    // compared: 0xd2ba50
    void LogScriptWarning(const char* a_format, ...);  // 0xd2bed0
    void LogScriptMessage(const char* a_format, ...);  // 0xd2bcb0

    GFxLog*       log;                  // 08; may be null
    std::uint8_t  verboseAction;        // 10; guess: also log each action
    std::uint8_t  verboseActionErrors;  // 11; what IsVerboseActionErrors returns
    std::uint8_t  addScriptName;        // 12; put the script name after the message
    const char*   scriptName;           // 18

private:
    void LogScriptMessageVarg(std::uint32_t a_type, const char* a_format, std::va_list a_arguments);
};
static_assert(offsetof(GFxActionLogger, log) == 0x08, "GFxActionLogger::log offset");
static_assert(offsetof(GFxActionLogger, addScriptName) == 0x12, "GFxActionLogger::addScriptName offset");
static_assert(offsetof(GFxActionLogger, scriptName) == 0x18, "GFxActionLogger::scriptName offset");
static_assert(sizeof(GFxActionLogger) == 0x20, "the size the deleting destructor passes to operator delete");

// Logs a message of the given type. With a script name to add, the line end is taken off the format first.
inline void GFxActionLogger::LogScriptMessageVarg(std::uint32_t a_type, const char* a_format, std::va_list a_arguments)
{
    if (log) {
        if (addScriptName) {
            char        withName[0x100];
            std::size_t length = std::strlen(a_format);
            if (a_format[length - 1] == 10) {
                --length;
            }
            const FormatTarget_d2b910 target(withName, sizeof(withName));
            const TextSpan_d2b910     message{ a_format, length };
            FormatText_d1ad40(target, g_messageWithSuffix_1a28e88, message, scriptName);
            log->LogMessageVarg(a_type, withName, a_arguments);
        } else {
            log->LogMessageVarg(a_type, a_format, a_arguments);
        }
    }
}
