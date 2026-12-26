// Source exposure: mixed (names and declarations from the sibling decompilation; unmapped/support/Obj1b5300.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation momusdigital/f4_decomp@ac7151ed; adapted bodies: CExpression_32e240::InfixToPostfix.
// appInput, apToken, aeOperator, abEndian, apScriptData, start, input, ifptr, output, afterOperand, count, token, eNewOperator, current, popped, op, size: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// LogicalOr, LessEqual, Less, GreaterEqual, Greater, Equal, NotEqual, Add, Multiply, Divide, Modulo: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file named in the .cpp, in an enumeration named here
// CExpression_32e240::InfixToPostfix, pop, empty, full, push, clear, m_ExpressionError, m_Infix, m_Postfix, m_charStack, m_operandStack, items, top, precedence, spelling, apInfix, auiSize, value: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file named in the .cpp, in a class named here
// CExpression_32e240, ExpressionOperator_32e240, EXPRESSION_ERROR_32e240, EXPRESSION_OPERATORS_32e240, Subtract_32e240, OpenGroup_32e240, Negate_32e240, Operand_32e240, LogicalAnd_32e240, MismatchedGroups_32e240, Success_32e240, StackOverflow_32e240, CloseGroup_32e240: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the words of the file named in the .cpp, with an address added here
// OperatorStack_32e240, OperandStack_32e240, end: GUESS(low); own names, by their use
// Obj1b5300, Function1b5300: from unmapped/support/Obj1b5300.h, labelled there (included by the .cpp)
// g_table_2096120: GUESS(low); not yet defined in this repository
// Function32e580, g_format17f74c0, g_message207e470, g_message207e458, a_object, unk00, unk508: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

enum EXPRESSION_OPERATORS_32e240
{
    OpenGroup_32e240,
    CloseGroup_32e240,
    LogicalAnd_32e240,
    LogicalOr,
    LessEqual,
    Less,
    GreaterEqual,
    Greater,
    Equal,
    NotEqual,
    Subtract_32e240,
    Add,
    Multiply,
    Divide,
    Modulo,
    Negate_32e240,
    Operand_32e240
};

// What the code uses of ExpressionOperator: precedence and spelling; the unknown members only keep the places.
struct ExpressionOperator_32e240
{
    std::uint32_t unk00;        // 00
    std::int8_t   precedence;   // 04
    char          spelling[3];  // 05
};
static_assert(sizeof(ExpressionOperator_32e240) == 0x8, "ExpressionOperator_32e240 size");

// 2, 5: OBSERVED; the values of the two errors
enum EXPRESSION_ERROR_32e240
{
    Success_32e240 = 0,
    StackOverflow_32e240 = 2,
    MismatchedGroups_32e240 = 5
};

// The stack of operators that wait for their operands.
struct OperatorStack_32e240
{
    // Empties the stack.
    void clear()
    {
        top = -1;
    }
    // Tells whether the stack holds nothing.
    bool empty() const
    {
        return top == -1;
    }
    // Tells whether the stack holds 64 entries.
    bool full() const
    {
        return top + 1 == 64;
    }
    // Removes and returns the top entry.
    EXPRESSION_OPERATORS_32e240 pop()
    {
        return items[top--];
    }
    // Puts an entry on the stack.
    void push(EXPRESSION_OPERATORS_32e240 value)
    {
        items[++top] = value;
    }

    EXPRESSION_OPERATORS_32e240 items[64];  // 00
    int                         top;        // 100
};
static_assert(sizeof(OperatorStack_32e240) == 0x104, "OperatorStack_32e240 size");

// The stack of operands; only its top is used here.
struct OperandStack_32e240
{
    // Empties the stack.
    void clear()
    {
        top = -1;
    }

    std::uint32_t unk00[64];  // 00
    int           top;        // 100
};
static_assert(sizeof(OperandStack_32e240) == 0x104, "OperandStack_32e240 size");

// What the code uses of CExpression: m_ExpressionError, m_Infix, m_Postfix and others.
struct CExpression_32e240
{
    // Converts the infix text to postfix text in the object and returns it with its length, or reports an error and
    // returns null when the operator stack is full or the groups do not match.
    char *InfixToPostfix(char *apInfix, std::uint32_t &auiSize);

    EXPRESSION_ERROR_32e240 m_ExpressionError;  // 00
    char                    m_Infix[512];       // 04
    char                    m_Postfix[512];     // 204
    OperatorStack_32e240    m_charStack;        // 404
    std::uint64_t           unk508[32];         // 508
    OperandStack_32e240     m_operandStack;     // 608
};

extern ExpressionOperator_32e240 g_table_2096120[];  // address 0x2096120, not yet defined in this repository

extern const char  g_format17f74c0[];    // address 0x17f74c0, not yet defined in this repository
extern const char* g_message207e470;    // address 0x207e470, not yet defined in this repository
extern const char* g_message207e458;    // address 0x207e458, not yet defined in this repository

// Not reconstructed here; guess: reads the next token of the input.
std::uint32_t Function32e580(CExpression_32e240* a_object, char** appInput, char* apToken, EXPRESSION_OPERATORS_32e240& aeOperator, bool abEndian, char** apScriptData);  // callee at 0x32e580
