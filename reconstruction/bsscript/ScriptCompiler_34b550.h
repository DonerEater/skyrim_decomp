// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// ScriptCompiler_34b550::GetNextLine, SCRIPT_LINE_34b550, lineNumber, line, size, offset, output, outputSize, expression, refObjectIndex, scriptError, ScriptCompileData_34b550, input, inputOffset, ScriptError, compileData, format, scriptLine, inputText, length, empty, c: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// ScriptCompiler_34b550, kLineSize, kLineTooLong: GUESS(low); the class name with its address, and the limits of the code
// isalnum: LIBRARY(C runtime); the character test
// memset: declared in the included header cstring
// g_lineTooLong183b330: GUESS(low) STANDIN; text that is not recovered here
#pragma once

#include <cstddef>
#include <cstdint>

// One line of a script on its way through the compiler.
struct SCRIPT_LINE_34b550
{
    static constexpr std::uint32_t kLineSize = 512;

    std::uint32_t lineNumber;      // 000
    char line[kLineSize];          // 004
    std::uint32_t size;            // 204
    std::uint32_t offset;          // 208
    char output[kLineSize];        // 20C
    std::uint32_t outputSize;      // 40C
    int expression;                // 410
    std::uint32_t refObjectIndex;  // 414
    int scriptError;               // 418
};
static_assert(offsetof(SCRIPT_LINE_34b550, scriptError) == 0x418, "SCRIPT_LINE::scriptError offset");

// Partial view of ScriptCompileData_34b550: the text and how far it is read.
struct ScriptCompileData_34b550
{
    const char* input;          // 00
    std::uint32_t inputOffset;  // 08
};

// The compiler of the old script language.
// No data members: partial view of ScriptCompiler.
class ScriptCompiler_34b550
{
public:
    static constexpr int kLineTooLong = 16;

    static void ScriptError(ScriptCompileData_34b550* compileData, const char* format, ...);           // external: 0x34a130
    static int GetNextLine(ScriptCompileData_34b550* compileData, SCRIPT_LINE_34b550* scriptLine);  // compared: 0x34b550
};

extern const char g_lineTooLong183b330[];  // external: 0x183b330

extern "C" __declspec(dllimport) int __cdecl isalnum(int);
