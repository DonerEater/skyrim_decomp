// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// hkbCompiledExpressionSet_b21700::GetNextFunctionOperatorToken, hkbCompiledExpressionSet_b21700, GetNextFunctionOperatorToken, IsNextCharacterOperand: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// hkStringBuf_b21700, Token_b21700, FunctionOperator_b21700, g_functionOperators_b21700, FindText_b21700, StringLength_b21700, GetLength, kFunctionOperatorCount, kOperatorToken, data, size, type, operation, name, a_text, a_pattern, a_expression, a_token, a_index, a_position, i, found, next: GUESS(low); the token of an operator that is written like a function
#pragma once

const char* FindText_b21700(const char* a_text, const char* a_pattern);  // callee at 0xaa5af0
int StringLength_b21700(const char* a_text);                             // callee at 0xaa5a90

// Partial view of hkStringBuf: its text and length.
class hkStringBuf_b21700 {
public:
    int GetLength() const { return size - 1; }

    const char* data;  // 00
    int size;          // 08
};

// The name of an operator and its number.
struct FunctionOperator_b21700 {
    const char* name;       // 00
    signed char operation;  // 08
};

// One token of an expression.
struct Token_b21700 {
    float data;             // 00
    signed char type;       // 04
    signed char operation;  // 05
};

constexpr int kFunctionOperatorCount = 27;
extern FunctionOperator_b21700 g_functionOperators_b21700[kFunctionOperatorCount];  // data: 0x20c25c0

// Partial view of hkbCompiledExpressionSet: the reading of one operator. No data members: partial view of hkbCompiledExpressionSet.
class hkbCompiledExpressionSet_b21700 {
public:
    static constexpr signed char kOperatorToken = 1;

    bool GetNextFunctionOperatorToken(const hkStringBuf_b21700& a_expression, Token_b21700& a_token, int& a_index);  // compared: 0xb21700
    bool IsNextCharacterOperand(const hkStringBuf_b21700& a_expression, int a_position);                             // callee at 0xb21940
};
