// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the stream stand-ins and the error report follow reconstruction/bshavok/FreeFunction_abb230 of open pull request 4239 (commit a95a2c4e37, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Recipe reason: Havok is built with the older compiler and without exceptions; the image has no cleanup data for the stream object.
// 0xaa7040 FreeFunction_aa7040
// CI hash: 0xaa7040 ?FreeFunction_aa7040@@YAXPEBD@Z
// Adapted bodies: the error report, from FreeFunction_abb230 of reconstruction/bshavok/FreeFunction_abb230.cpp in open pull request 4239 (commit a95a2c4e37, same contributor, MIT)
// kMessageError, kReportId, kReportLine, kBufferSize, buffer, stream: GUESS(low)
#include "FreeFunction_aa7040.h"

namespace
{
    constexpr std::int32_t kMessageError = 3;
    constexpr std::int32_t kReportId = 0x2636FE25;
    constexpr std::int32_t kReportLine = 40;
    constexpr std::int32_t kBufferSize = 512;
}

// Writes the text into a buffer and reports it as an error; stops in the debugger when the reporter asks for it.
void FreeFunction_aa7040(const char* a_text)
{
    char buffer[kBufferSize];
    hkErrStream stream(buffer, sizeof(buffer));
    stream << a_text;
    if (g_hkError->Message(kMessageError, kReportId, buffer, g_file19bb2b8, kReportLine)) {
        __debugbreak();  // the break the reporter asked for
    }
}
