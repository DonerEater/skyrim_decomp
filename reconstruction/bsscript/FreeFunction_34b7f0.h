// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// CountBlockStatements_34b7f0, ScriptCompiler_34b7f0, ScriptBlock_34b7f0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// ScriptLine_34b7f0, ScriptLineNode_34b7f0, Opcode_34b7f0, kBegin, kEnd, kShort, kLong, kFloat, kUnknownOpcode, ReportError_34b7f0, number, text, opcode, line, next, unknown00, lines, a_compiler, a_format, a_block, a_beginLine, statementCount, foundEnd, node: GUESS(low); the count of the statements between a begin line and its end line
// g_nestedBlockText_34b7f0, g_unknownOpcodeText_34b7f0, g_missingEndText_34b7f0: GUESS(low) STANDIN; text that is not recovered here
#pragma once

#include <cstdint>

// One line of a script source.
struct ScriptLine_34b7f0 {
    std::uint32_t number;  // 00
    char text[0x40C];      // 04
    int opcode;            // 410
};

struct ScriptLineNode_34b7f0 {
    ScriptLine_34b7f0* line;      // 00
    ScriptLineNode_34b7f0* next;  // 08
};

// The state of one compilation; only the list of lines is used here.
struct ScriptCompiler_34b7f0 {
    std::uint64_t unknown00[15];  // 00
    ScriptLineNode_34b7f0 lines;  // 78
};

struct ScriptBlock_34b7f0;

enum Opcode_34b7f0 {
    kBegin = 0x10,
    kEnd = 0x11,
    kShort = 0x12,
    kLong = 0x13,
    kFloat = 0x14,
    kUnknownOpcode = 0xFFFF,
};

extern const char g_nestedBlockText_34b7f0[];      // data: 0x183b8a0
extern const char g_unknownOpcodeText_34b7f0[];    // data: 0x183b928
extern const char g_missingEndText_34b7f0[];       // data: 0x183b958

void ReportError_34b7f0(ScriptCompiler_34b7f0* a_compiler, const char* a_format, ...);  // callee at 0x34a130

int CountBlockStatements_34b7f0(ScriptBlock_34b7f0* a_block, ScriptCompiler_34b7f0* a_compiler, const std::uint32_t& a_beginLine);  // compared: 0x34b7f0
