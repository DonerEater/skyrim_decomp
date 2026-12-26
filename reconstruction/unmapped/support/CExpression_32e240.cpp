// Source exposure: mixed (names and declarations from the sibling decompilation; unmapped/support/Obj1b5300.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation momusdigital/f4_decomp@ac7151ed; adapted bodies: CExpression_32e240::InfixToPostfix.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x32e240 CExpression_32e240::InfixToPostfix
// CI hash: 0x32e240 ?InfixToPostfix@CExpression_32e240@@QEAAPEADPEADAEAI@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404c0000_4_o2.cpp:857
// Adapted bodies: CExpression_32e240::InfixToPostfix, from src/f4staging/f4blk_1404c0000_4_o2.cpp (0x1404c4a30) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "CExpression_32e240.h"
#include "Obj1b5300.h"

// Converts the infix text to postfix text in the object and returns it with its length, or reports an error and returns
// null when the operator stack is full or the groups do not match.
char* CExpression_32e240::InfixToPostfix(char* apInfix, std::uint32_t& auiSize)
{
    m_charStack.clear();
    m_operandStack.clear();
    m_ExpressionError = Success_32e240;
    char* start = m_Infix;
    *start = '(';
    char* input = start + 1;
    std::memcpy(input, apInfix, auiSize);
    char* end = input + auiSize;
    char* ifptr = m_Infix;
    *end++ = ')';
    *end = 0;
    char* output = m_Postfix;
    *output = 0;
    bool afterOperand = false;
    std::uint32_t count;
    do {
        char token[64];
        EXPRESSION_OPERATORS_32e240 eNewOperator = Operand_32e240;
        count = Function32e580(this, &ifptr, token, eNewOperator, false, 0);
        EXPRESSION_OPERATORS_32e240 current = eNewOperator;
        if (count) {
            if (current < Operand_32e240) {
                switch (current) {
                case OpenGroup_32e240:
                    if (m_charStack.full()) {
                        m_ExpressionError = StackOverflow_32e240;
                        Obj1b5300::Function1b5300(g_format17f74c0, g_message207e458);
                        return 0;
                    }
                    m_charStack.push(OpenGroup_32e240);
                    break;
                case CloseGroup_32e240: {
                    if (m_charStack.empty()) {
                        m_ExpressionError = MismatchedGroups_32e240;
                        Obj1b5300::Function1b5300(g_format17f74c0, g_message207e470);
                        return 0;
                    }
                    EXPRESSION_OPERATORS_32e240 popped = m_charStack.pop();
                    while (popped != OpenGroup_32e240) {
                        *output++ = ' ';
                        const char* op = g_table_2096120[popped].spelling;
                        std::size_t size = std::strlen(op);
                        std::memcpy(output, op, size);
                        output += size;
                        popped = m_charStack.pop();
                    }
                    break;
                }
                case Subtract_32e240:
                    if (!afterOperand) {
                        current = Negate_32e240;
                    }
                default:
                    if (!m_charStack.empty()) {
                        while (!m_charStack.empty()) {
                            EXPRESSION_OPERATORS_32e240 popped = m_charStack.pop();
                            if (g_table_2096120[popped].precedence < g_table_2096120[current].precedence) {
                                m_charStack.push(popped);
                                break;
                            }
                            *output++ = ' ';
                            const char* op = g_table_2096120[popped].spelling;
                            std::size_t size = std::strlen(op);
                            std::memcpy(output, op, size);
                            output += size;
                        }
                    }
                    if (m_charStack.full()) {
                        m_ExpressionError = StackOverflow_32e240;
                        Obj1b5300::Function1b5300(g_format17f74c0, g_message207e458);
                        return 0;
                    }
                    m_charStack.push(current);
                    break;
                }
            } else {
                *output++ = ' ';
                std::memcpy(output, token, count);
                output += count;
            }
        }
        if (current == Operand_32e240) {
            afterOperand = true;
        } else if (current >= LogicalAnd_32e240 && current <= Negate_32e240) {
            afterOperand = false;
        }
    } while (count);
    *output = 0;
    if (!m_charStack.empty()) {
        m_ExpressionError = MismatchedGroups_32e240;
        Obj1b5300::Function1b5300(g_format17f74c0, g_message207e470);
        return 0;
    }
    auiSize = static_cast<std::uint32_t>(output - m_Postfix);
    return m_Postfix;
}
