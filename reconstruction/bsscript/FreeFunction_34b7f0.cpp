// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: CountBlockStatements_34b7f0.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x34b7f0 CountBlockStatements_34b7f0
// CI hash: 0x34b7f0 ?CountBlockStatements_34b7f0@@YAHPEAUScriptBlock_34b7f0@@PEAUScriptCompiler_34b7f0@@AEBI@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404e0000_c_o2.cpp:298
// Adapted bodies: CountBlockStatements_34b7f0.
#include "FreeFunction_34b7f0.h"

// Variable declarations do not count; returns -1 after reporting a nested block, an unknown opcode or a missing end.
int CountBlockStatements_34b7f0(ScriptBlock_34b7f0* a_block, ScriptCompiler_34b7f0* a_compiler, const std::uint32_t& a_beginLine)
{
    int statementCount = 0;
    int foundEnd = 0;
    for (ScriptLineNode_34b7f0* node = &a_compiler->lines; node && (node->next || node->line); node = node->next) {
        if (foundEnd) {
            return statementCount;
        }
        ScriptLine_34b7f0* line = node->line;
        if (line->number > a_beginLine) {
            switch (line->opcode) {
            case kBegin:
                ReportError_34b7f0(a_compiler, g_nestedBlockText_34b7f0);
                return -1;
            case kEnd:
                foundEnd = 1;
                break;
            case kShort:
            case kLong:
            case kFloat:
                break;
            case kUnknownOpcode:
                ReportError_34b7f0(a_compiler, g_unknownOpcodeText_34b7f0, a_beginLine);
                return -1;
            default:
                ++statementCount;
                break;
            }
        }
    }
    if (foundEnd) {
        return statementCount;
    }
    ReportError_34b7f0(a_compiler, g_missingEndText_34b7f0, a_beginLine);
    return -1;
}
