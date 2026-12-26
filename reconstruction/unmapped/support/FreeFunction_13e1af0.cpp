// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x13e1af0 Function13e1af0
// Adapted bodies: none
#include "FreeFunction_13e1af0.h"

#include <cstring>

// Parses a 3-digit status code from an HTTP status line, notifies the parser, and returns the next line pointer.
const char* Function13e1af0(HttpParser_13e1af0* a_parser, const char* a_line)
{
    const char* codeStart = FindChar_13e1af0(a_line, ' ', 0);
    if (codeStart != nullptr) {
        ++codeStart;
        const char* nextSpace = FindChar_13e1af0(codeStart, ' ', 0);
        const char* lineEnd = nullptr;
        if (nextSpace != nullptr && nextSpace - codeStart == 3) {
            lineEnd = FindStr_13e1af0(nextSpace + 1, g_crlf_13e1af0);
        } else {
            lineEnd = FindStr_13e1af0(codeStart, g_crlf_13e1af0);
            if (lineEnd == nullptr || lineEnd - codeStart != 3) {
                a_parser->OnError(a_line);
                return nullptr;
            }
        }
        if (lineEnd != nullptr) {
            char codeBuf[4];
            memcpy_s(codeBuf, 3, codeStart, 3);
            codeBuf[3] = '\0';
            const std::int32_t code = ParseInt_13e1af0(codeBuf);
            a_parser->statusCode = code;
            a_parser->OnStatus(code);
            return lineEnd + 2;
        }
    }

    a_parser->OnError(a_line);
    return nullptr;
}
