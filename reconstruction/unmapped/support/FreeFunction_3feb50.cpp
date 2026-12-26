// Source exposure: binary-analysis (the pinned image listing; unmapped/support/BSCoreMessage_ce1760.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3feb50 Function3feb50
// Adapted bodies: none.
#include "FreeFunction_3feb50.h"

#include <cstring>

// Formats a message and normalizes the source file path before forwarding to BSCoreMessage.
void Function3feb50(const Context_3feb50* a_context, const char* a_prefix, const void* a_unused, const char* a_suffix, const char* a_file, std::uint32_t a_line)
{
    (void)a_unused;

    char pathBuf[0x104];
    char msgBuf[0x400];

    if (a_prefix) {
        strcpy_s(msgBuf, sizeof(msgBuf), a_prefix);
    } else {
        msgBuf[0] = 0;
    }

    if (a_suffix) {
        strcat_s(msgBuf, sizeof(msgBuf), g_separator_1866e40);
        strcat_s(msgBuf, sizeof(msgBuf), a_suffix);
    }

    const char* file = a_file;
    if (a_context->basePath[0] != 0) {
        const char* match = std::strstr(a_file, g_patternA_17f95a8);
        if (match || (match = std::strstr(a_file, g_patternB_1866e44)) != nullptr) {
            strcpy_s(pathBuf, sizeof(pathBuf), a_context->basePath);
            strcat_s(pathBuf, sizeof(pathBuf), match);
            file = pathBuf;
        } else if (a_file[0] == '.' && a_file[1] == '.') {
            strcpy_s(pathBuf, sizeof(pathBuf), a_context->basePath);
            strcat_s(pathBuf, sizeof(pathBuf), g_parentPrefix_1866e50);
            strcat_s(pathBuf, sizeof(pathBuf), a_file + 3);
            file = pathBuf;
        }
    }

    Functionce1a10(BSCoreMessage::GetCurrent(), file, a_line, msgBuf);
}
