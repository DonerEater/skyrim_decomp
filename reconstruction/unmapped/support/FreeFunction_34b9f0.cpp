// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation momusdigital/f4_decomp@ac7151ed; adapted bodies: Function34b9f0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x34b9f0 Function34b9f0
// CI hash: 0x34b9f0 ?Function34b9f0@@YAIPEAUScriptCompiler_34b9f0@@PEAUScriptCompileData_34b9f0@@PEBUScriptLine_34b9f0@@PEBDPEAD@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404e0000_c_o2.cpp:445
// Adapted bodies: Function34b9f0, from src/f4staging/f4blk_1404e0000_c_o2.cpp (0x1404ecf00) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_34b9f0.h"

// Compiles one script line into the output buffer and returns the number of bytes written.
std::uint32_t Function34b9f0(ScriptCompiler_34b9f0*, ScriptCompileData_34b9f0* data, const ScriptLine_34b9f0* line, const char* input, char* output)
{
    std::size_t length = std::strlen(input);
    std::uint32_t written = 0;
    for (std::uint32_t offset = 0; offset < length; ++offset) {
        if (isalpha(static_cast<std::uint8_t>(input[offset])) || input[offset] == '"') {
            ScriptToken_34b9f0 token;
            if (!Function34bfd0(data, &token, input, &offset, true, true)) {
                return 0;
            }
            if (token.reference) {
                if (token.kind == 'G') {
                    output[written++] = token.kind;
                } else {
                    output[written++] = 'r';
                }
                *reinterpret_cast<std::uint16_t*>(output + written) = static_cast<std::uint16_t>(token.reference);
                written += 2;
            }
            if (token.variable > 0) {
                output[written++] = token.kind;
                *reinterpret_cast<std::uint16_t*>(output + written) = static_cast<std::uint16_t>(token.variable);
                written += 2;
            } else if (token.kind == 'X') {
                output[written++] = token.kind;
                *reinterpret_cast<std::uint16_t*>(output + written) = static_cast<std::uint16_t>(token.opcode);
                written += 2;
                ScriptFunction_34b9f0* function = 0;
                if (token.opcode >= 0x100 && token.opcode < 0x2c1) {
                    function = &g_table_208d130[token.opcode - 0x100];
                } else if (token.opcode >= 0x1000 && token.opcode < 0x12e1) {
                    function = &g_table1_34b9f0[token.opcode - 0x1000];
                }
                if (!function) {
                    Function34a130(data, g_text1_34b9f0, token.text);
                    return 0;
                }
                if (function->referenceFunction && data->questScript && !token.reference) {
                    Function34a130(data, g_text2_34b9f0, token.text);
                    return 0;
                }
                if (function->parameters) {
                    const ScriptParameter_34b9f0* parameters = function->parameters;
                    CompileFunction_34b9f0 compile = function->compile;
                    std::uint16_t paramCount = function->paramCount;
                    ScriptLine_34b9f0 arguments;
                    strcpy_s(arguments.line, sizeof(arguments.line), input + offset);
                    arguments.outputSize = 0;
                    arguments.lineNumber = line->lineNumber;
                    if (!compile(paramCount, parameters, &arguments, data)) {
                        return 0;
                    }
                    std::uint32_t size = arguments.outputSize;
                    *reinterpret_cast<std::uint16_t*>(output + written) = static_cast<std::uint16_t>(size);
                    written += 2;
                    std::memcpy(output + written, arguments.output, size);
                    written += size;
                    offset += arguments.offset;
                } else {
                    *reinterpret_cast<std::uint16_t*>(output + written) = 0;
                    written += 2;
                }
            } else if (token.kind != 'G') {
                if (token.reference || !Function347400(data, &token, false, false)) {
                    Function34a130(data, g_text3_34b9f0, token.text);
                    return 0;
                }
                output[written++] = 'Z';
                *reinterpret_cast<std::uint16_t*>(output + written) = static_cast<std::uint16_t>(token.reference);
                written += 2;
            }
        }
        if (offset < length) {
            output[written++] = input[offset];
        }
    }
    // NOTE: original ends the compiled line with one unused byte and then a zero; the returned length counts neither.
    output[written + 1] = 0;
    return written;
}
