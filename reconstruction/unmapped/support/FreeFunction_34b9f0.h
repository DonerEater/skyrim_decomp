// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation momusdigital/f4_decomp@ac7151ed; adapted bodies: Function34b9f0.
// data, input, length, written, token, function, arguments: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// questScript, lineNumber, line, size, offset, output, outputSize, scriptError, text, reference, kind, opcode, variable, form, referenceFunction, paramCount, parameters, compile: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file named in the .cpp, in a class named here
// Function34b9f0: GUESS(low); the name is our own, the body is adapted from the f4_decomp file
// ScriptLine_34b9f0, ScriptToken_34b9f0, CompileFunction_34b9f0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the words of the file named in the .cpp, with an address added here
// ScriptCompiler_34b9f0, ScriptCompileData_34b9f0, ScriptFunction_34b9f0, ScriptParameter_34b9f0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the words of the file named in the .cpp, with an address added here
// Function34bfd0, Function34a130, Function347400, g_table_208d130, g_table1_34b9f0, unk00, unk48, unk410, unk30, unk40, c, g_text1_34b9f0, g_text2_34b9f0, g_text3_34b9f0: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
// isalpha: OBSERVED; C runtime import
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

// Tells whether a character is a letter. The C runtime's function; the program imports it.
extern "C" __declspec(dllimport) int isalpha(int c);

struct ScriptCompiler_34b9f0;
struct ScriptParameter_34b9f0;

// What the code uses of ScriptCompileData: questScript; the unknown members only keep the places.
struct ScriptCompileData_34b9f0
{
    std::uint64_t unk00[9];     // 00
    std::uint32_t unk48;        // 48
    bool          questScript;  // 4C
};

// What the code uses of ScriptLine: lineNumber, line, size and others; the unknown members only keep the places.
struct ScriptLine_34b9f0
{
    // Clears the line, the output and the counts.
    ScriptLine_34b9f0() : lineNumber(0), size(0), offset(0), outputSize(0), scriptError(0)
    {
        std::memset(line, 0, sizeof(line));
        std::memset(output, 0, sizeof(output));
    }

    std::uint32_t lineNumber;   // 00
    char          line[512];    // 04
    std::uint32_t size;         // 204
    std::uint32_t offset;       // 208
    char          output[512];  // 20C
    std::uint32_t outputSize;   // 40C
    std::uint32_t unk410[2];    // 410
    int           scriptError;  // 418
};
static_assert(sizeof(ScriptLine_34b9f0) == 0x41C, "ScriptLine_34b9f0 size");

typedef bool (*CompileFunction_34b9f0)(std::uint16_t, const ScriptParameter_34b9f0*, ScriptLine_34b9f0*, ScriptCompileData_34b9f0*);

// What the code uses of ScriptFunction: referenceFunction, paramCount, parameters and compile; the unknown members only keep the places.
struct ScriptFunction_34b9f0
{
    std::uint64_t                 unk00[4];           // 00
    bool                          referenceFunction;  // 20
    std::uint16_t                 paramCount;         // 22
    const ScriptParameter_34b9f0* parameters;         // 28
    std::uint64_t                 unk30;              // 30
    CompileFunction_34b9f0        compile;            // 38
    std::uint64_t                 unk40;              // 40
    std::uint16_t                 unk48;              // 48
};
static_assert(sizeof(ScriptFunction_34b9f0) == 0x50, "ScriptFunction_34b9f0 size");

// What the code uses of ScriptToken: text, reference, kind and others.
struct ScriptToken_34b9f0
{
    // Clears the token and its text.
    ScriptToken_34b9f0()
    {
        reference = 0;
        opcode = 0;
        kind = 0;
        variable = 0;
        form = 0;
        std::memset(text, 0, sizeof(text));
    }

    char          text[512];  // 00
    std::uint32_t reference;  // 200
    char          kind;       // 204
    int           opcode;     // 208
    std::uint32_t variable;   // 20C
    void*         form;       // 210
};
static_assert(sizeof(ScriptToken_34b9f0) == 0x218, "ScriptToken_34b9f0 size");

extern ScriptFunction_34b9f0 g_table1_34b9f0[];  // address 0x207ea90
extern ScriptFunction_34b9f0 g_table_208d130[];  // address 0x208d130

int Function34bfd0(ScriptCompileData_34b9f0*, ScriptToken_34b9f0*, const char*, std::uint32_t*, bool, bool);  // callee at 0x34bfd0
bool Function347400(ScriptCompileData_34b9f0*, ScriptToken_34b9f0*, bool, bool);  // callee at 0x347400
void Function34a130(ScriptCompileData_34b9f0*, const char*, ...);  // callee at 0x34a130

extern const char g_text1_34b9f0[];  // address 0x183ba00
extern const char g_text2_34b9f0[];  // address 0x183ba30
extern const char g_text3_34b9f0[];  // address 0x183ba78

// Compiles one script line into the output buffer and returns the number of bytes written.
std::uint32_t Function34b9f0(ScriptCompiler_34b9f0*, ScriptCompileData_34b9f0* data, const ScriptLine_34b9f0* line, const char* input, char* output);
