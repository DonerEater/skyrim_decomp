// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: ScriptCompiler_34b550::GetNextLine.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x34b550 ScriptCompiler_34b550::GetNextLine
// CI hash: 0x34b550 ?GetNextLine@ScriptCompiler_34b550@@SAHPEAUScriptCompileData_34b550@@PEAUSCRIPT_LINE_34b550@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404e0000_c_o2.cpp:9
// Adapted bodies: ScriptCompiler_34b550::GetNextLine.
#include "ScriptCompiler_34b550.h"

#include <cstring>

// Reads the next line that is not empty, without its comment, what stands before its first letter, digit or quote, and its trailing blanks, and returns the number of characters used, or 0 at the end.
int ScriptCompiler_34b550::GetNextLine(ScriptCompileData_34b550* compileData, SCRIPT_LINE_34b550* scriptLine)
{
    const char* inputText = compileData->input + compileData->inputOffset;
    int length = 0;
    bool empty = true;
    for (;;) {
        char c = inputText[length++];

        switch (c) {
        case 0:
        case '\n':
            break;
        case ';':
            while (c != 0 && c != '\n') {
                c = inputText[length++];
            }
            // The end of a comment ends the line as well.
            // BUG: an empty line right after a comment is skipped here without being counted.
        case '\r':
            if (c != 0 && inputText[length] == '\n') {
                ++length;
            }
            break;
        default:
            if (scriptLine->size + 1 >= SCRIPT_LINE_34b550::kLineSize) {
                ScriptError(compileData, g_lineTooLong183b330, SCRIPT_LINE_34b550::kLineSize);
                scriptLine->scriptError = kLineTooLong;
                return 0;
            }
            if (isalnum(static_cast<unsigned char>(c)) || c == '"') {
                empty = false;
            } else if (empty) {
                continue;
            }
            scriptLine->line[scriptLine->size++] = c;
            continue;
        }
        if (!empty) {
            while (scriptLine->size && (scriptLine->line[scriptLine->size - 1] == ' ' || scriptLine->line[scriptLine->size - 1] == '\t')) {
                scriptLine->line[--scriptLine->size] = 0;
            }
            if (scriptLine->size) {
                scriptLine->line[scriptLine->size] = 0;
                return length;
            }
        } else if (c == 0) {
            return 0;
        }
        ++scriptLine->lineNumber;
        scriptLine->size = 0;
        memset(scriptLine->line, 0, sizeof(scriptLine->line));
    }
}
